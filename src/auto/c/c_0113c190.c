/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113c190 @ 0x0113c190 (SporeApp(V2).c:2109133) [reloc_const]
#undef PTR_s_The_MapChannels_plug_in_provides_015bddac
#undef _DAT_015bdd90
#define PTR_s_The_MapChannels_plug_in_provides_015bddac (*(undefined4 *)GIMG(0x15bddac))
#define _DAT_015bdd90 (*(undefined4 *)GIMG(0x15bdd90))
undefined ** FUN_0113c190(void)
{
  _DAT_015bdd90 = &PTR_s_The_MapChannels_plug_in_provides_015bddac;
  FUN_0112dae0(((int)GIMG(0x15bdd70)),((int)GIMG(0x15bddb0)),0);
  return &PTR_s_The_MapChannels_plug_in_provides_015bddac;
}
#undef PTR_s_The_MapChannels_plug_in_provides_015bddac
#undef _DAT_015bdd90

// FUN_0113c1c0 @ 0x0113c1c0 (SporeApp(V2).c:2109143)
undefined ** FUN_0113c1c0(void)
{
  return &PTR_s_LowShelfIir2_015be9f8;
}

// FUN_0113c1d0 @ 0x0113c1d0 (SporeApp(V2).c:2109151)
undefined4 FUN_0113c1d0(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0113c620(param_1,0x28);
  iVar1 = param_1[2];
  param_1[10] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3f800000;
  param_1[0x26] = 0;
  *(float *)(iVar1 + 0x28) = (700.0 - (float)param_1[6]) + *(float *)(iVar1 + 0x28);
  param_1[6] = 0x442f0000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0113c240 @ 0x0113c240 (SporeApp(V2).c:2109172) [reloc_const]
#undef PTR_s_The_LowShelfIir2_plug_in_is_a_re_015bea34
#undef _DAT_015bea18
#define PTR_s_The_LowShelfIir2_plug_in_is_a_re_015bea34 (*(undefined4 *)GIMG(0x15bea34))
#define _DAT_015bea18 (*(undefined4 *)GIMG(0x15bea18))
undefined ** FUN_0113c240(void)
{
  _DAT_015bea18 = &PTR_s_The_LowShelfIir2_plug_in_is_a_re_015bea34;
  FUN_0112dae0(((int)GIMG(0x15be9f8)),((int)GIMG(0x15bea38)),0);
  return &PTR_s_The_LowShelfIir2_plug_in_is_a_re_015bea34;
}
#undef PTR_s_The_LowShelfIir2_plug_in_is_a_re_015bea34
#undef _DAT_015bea18

// FUN_0113c280 @ 0x0113c280 (SporeApp(V2).c:2109182)
undefined ** FUN_0113c280(void)
{
  return &PTR_s_LowPassIir2_015beac0;
}

// FUN_0113c290 @ 0x0113c290 (SporeApp(V2).c:2109190)
void FUN_0113c290(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014bc0ec;
    puVar1 = param_1 + 0xc;
    iVar2 = 5;
    do {
      FUN_0114f4f0(puVar1);
      puVar1 = puVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  if (param_2 != 0) {
    param_1[3] = param_2 + (int)param_1;
  }
  return;
}

// FUN_0113c2d0 @ 0x0113c2d0 (SporeApp(V2).c:2109214)
undefined4 FUN_0113c2d0(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0113c290(param_1,0x28);
  iVar1 = param_1[2];
  param_1[10] = 0x49742400;
  param_1[0x29] = 0x49742400;
  *(float *)(iVar1 + 0x28) = (450.0 - (float)param_1[6]) + *(float *)(iVar1 + 0x28);
  param_1[6] = 0x43e10000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0113c320 @ 0x0113c320 (SporeApp(V2).c:2109232) [reloc_const]
#undef PTR_s_The_LowPassIir2_plug_in_allows_f_015beafc
#undef _DAT_015beae0
#define PTR_s_The_LowPassIir2_plug_in_allows_f_015beafc (*(undefined4 *)GIMG(0x15beafc))
#define _DAT_015beae0 (*(undefined4 *)GIMG(0x15beae0))
undefined ** FUN_0113c320(void)
{
  _DAT_015beae0 = &PTR_s_The_LowPassIir2_plug_in_allows_f_015beafc;
  FUN_0112dae0(((int)GIMG(0x15beac0)),((int)GIMG(0x15beb00)),0);
  return &PTR_s_The_LowPassIir2_plug_in_allows_f_015beafc;
}
#undef PTR_s_The_LowPassIir2_plug_in_allows_f_015beafc
#undef _DAT_015beae0

// FUN_0113c350 @ 0x0113c350 (SporeApp(V2).c:2109242)
undefined ** FUN_0113c350(void)
{
  return &PTR_s_LowPassFir64_015beb58;
}

// FUN_0113c420 @ 0x0113c420 (SporeApp(V2).c:2109252) [reloc_const]
#undef PTR_s_The_LowPassFir64_plug_in_is_a_hi_015beb94
#undef _DAT_015beb78
#define PTR_s_The_LowPassFir64_plug_in_is_a_hi_015beb94 (*(undefined4 *)GIMG(0x15beb94))
#define _DAT_015beb78 (*(undefined4 *)GIMG(0x15beb78))
undefined ** FUN_0113c420(void)
{
  _DAT_015beb78 = &PTR_s_The_LowPassFir64_plug_in_is_a_hi_015beb94;
  FUN_0112dae0(((int)GIMG(0x15beb58)),((int)GIMG(0x15beb98)),0);
  return &PTR_s_The_LowPassFir64_plug_in_is_a_hi_015beb94;
}
#undef PTR_s_The_LowPassFir64_plug_in_is_a_hi_015beb94
#undef _DAT_015beb78

// FUN_0113c450 @ 0x0113c450 (SporeApp(V2).c:2109262)
undefined ** FUN_0113c450(void)
{
  return &PTR_s_LowPassButterworth_015bec10;
}

// FUN_0113c510 @ 0x0113c510 (SporeApp(V2).c:2109272) [reloc_const]
#undef PTR_s_The_LowPassButterworth_plug_in_p_015bec4c
#undef _DAT_015bec30
#define PTR_s_The_LowPassButterworth_plug_in_p_015bec4c (*(undefined4 *)GIMG(0x15bec4c))
#define _DAT_015bec30 (*(undefined4 *)GIMG(0x15bec30))
undefined ** FUN_0113c510(void)
{
  _DAT_015bec30 = &PTR_s_The_LowPassButterworth_plug_in_p_015bec4c;
  FUN_0112dae0(((int)GIMG(0x15bec10)),((int)GIMG(0x15bec50)),0);
  return &PTR_s_The_LowPassButterworth_plug_in_p_015bec4c;
}
#undef PTR_s_The_LowPassButterworth_plug_in_p_015bec4c
#undef _DAT_015bec30

// FUN_0113c540 @ 0x0113c540 (SporeApp(V2).c:2109282)
undefined ** FUN_0113c540(void)
{
  return &PTR_s_Limiter1_015bed18;
}

// FUN_0113c550 @ 0x0113c550 (SporeApp(V2).c:2109290)
undefined4 FUN_0113c550(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014bc0ec;
    FUN_01153b00(param_1 + 0x10);
  }
  puVar1 = param_1 + 10;
  param_1[3] = puVar1;
  *puVar1 = 0x42f00000;
  param_1[0xc] = 0x3dcccccd;
  param_1[0x24] = 0x42f00000;
  param_1[0xe] = 0x3f800000;
  param_1[0x25] = 0x3dcccccd;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_0113c5d0 @ 0x0113c5d0 (SporeApp(V2).c:2109316) [reloc_const]
#undef PTR_s_The_Limiter1_plug_in_provides_a_m_015bed84
#undef _DAT_015bed38
#define PTR_s_The_Limiter1_plug_in_provides_a_m_015bed84 (*(undefined4 *)GIMG(0x15bed84))
#define _DAT_015bed38 (*(undefined4 *)GIMG(0x15bed38))
undefined ** FUN_0113c5d0(void)
{
  _DAT_015bed38 = &PTR_s_The_Limiter1_plug_in_provides_a_m_015bed84;
  FUN_0112dae0(((int)GIMG(0x15bed18)),((int)GIMG(0x15bed88)),0);
  return &PTR_s_The_Limiter1_plug_in_provides_a_m_015bed84;
}
#undef PTR_s_The_Limiter1_plug_in_provides_a_m_015bed84
#undef _DAT_015bed38

// FUN_0113c610 @ 0x0113c610 (SporeApp(V2).c:2109326)
undefined ** FUN_0113c610(void)
{
  return &PTR_s_HighShelfIir2_015bee60;
}

// FUN_0113c620 @ 0x0113c620 (SporeApp(V2).c:2109334)
void FUN_0113c620(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014bc0ec;
    puVar1 = param_1 + 0xe;
    iVar2 = 5;
    do {
      FUN_0114f4f0(puVar1);
      puVar1 = puVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  if (param_2 != 0) {
    param_1[3] = param_2 + (int)param_1;
  }
  return;
}

// FUN_0113c660 @ 0x0113c660 (SporeApp(V2).c:2109358)
undefined4 FUN_0113c660(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0113c620(param_1,0x28);
  iVar1 = param_1[2];
  param_1[10] = 0x47bb8000;
  param_1[0xc] = 0x3f800000;
  param_1[0x2c] = 0x47bb8000;
  param_1[0x2d] = 0x3f800000;
  param_1[0x26] = 0;
  *(float *)(iVar1 + 0x28) = (700.0 - (float)param_1[6]) + *(float *)(iVar1 + 0x28);
  param_1[6] = 0x442f0000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0113c6d0 @ 0x0113c6d0 (SporeApp(V2).c:2109379) [reloc_const]
#undef PTR_s_The_HighShelfIir2_plug_in_is_a_r_015bee9c
#undef _DAT_015bee80
#define PTR_s_The_HighShelfIir2_plug_in_is_a_r_015bee9c (*(undefined4 *)GIMG(0x15bee9c))
#define _DAT_015bee80 (*(undefined4 *)GIMG(0x15bee80))
undefined ** FUN_0113c6d0(void)
{
  _DAT_015bee80 = &PTR_s_The_HighShelfIir2_plug_in_is_a_r_015bee9c;
  FUN_0112dae0(((int)GIMG(0x15bee60)),((int)GIMG(0x15beea0)),0);
  return &PTR_s_The_HighShelfIir2_plug_in_is_a_r_015bee9c;
}
#undef PTR_s_The_HighShelfIir2_plug_in_is_a_r_015bee9c
#undef _DAT_015bee80

// FUN_0113c700 @ 0x0113c700 (SporeApp(V2).c:2109389)
undefined ** FUN_0113c700(void)
{
  return &PTR_s_HighPassIir2_015bef28;
}

// FUN_0113c710 @ 0x0113c710 (SporeApp(V2).c:2109397)
undefined4 FUN_0113c710(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0113c290(param_1,0x28);
  iVar1 = param_1[2];
  param_1[10] = 0;
  param_1[0x29] = 0;
  *(float *)(iVar1 + 0x28) = (450.0 - (float)param_1[6]) + *(float *)(iVar1 + 0x28);
  param_1[6] = 0x43e10000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0113c760 @ 0x0113c760 (SporeApp(V2).c:2109415) [reloc_const]
#undef PTR_s_The_HighPassIir2_plug_in_allows_f_015bef64
#undef _DAT_015bef48
#define PTR_s_The_HighPassIir2_plug_in_allows_f_015bef64 (*(undefined4 *)GIMG(0x15bef64))
#define _DAT_015bef48 (*(undefined4 *)GIMG(0x15bef48))
undefined ** FUN_0113c760(void)
{
  _DAT_015bef48 = &PTR_s_The_HighPassIir2_plug_in_allows_f_015bef64;
  FUN_0112dae0(((int)GIMG(0x15bef28)),((int)GIMG(0x15bef68)),0);
  return &PTR_s_The_HighPassIir2_plug_in_allows_f_015bef64;
}
#undef PTR_s_The_HighPassIir2_plug_in_allows_f_015bef64
#undef _DAT_015bef48

// FUN_0113c790 @ 0x0113c790 (SporeApp(V2).c:2109425)
undefined ** FUN_0113c790(void)
{
  return &PTR_s_HighPassFir64_015befc0;
}

// FUN_0113c7a0 @ 0x0113c7a0 (SporeApp(V2).c:2109433)
undefined4 FUN_0113c7a0(undefined4 *param_1)
{
  short *psVar1;
  short *psVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014bc0ec;
  }
  param_1[10] = 0;
  param_1[0x2d] = 0;
  param_1[3] = param_1 + 10;
  param_1[5] = 0x42000000;
  *(float *)(param_1[2] + 0x28) = (64.0 - (float)param_1[6]) + *(float *)(param_1[2] + 0x28);
  param_1[6] = 0x42800000;
  GetSize_4d5ad6((uint)*(byte *)((int)param_1 + 0x21),0x40);
  psVar2 = (short *)((int)param_1 + 199U & 0xfffffff8);
  psVar1 = FUN_01153790(param_1[1],(uint)*(byte *)((int)param_1 + 0x21),0x40,psVar2);
  *(short *)(param_1 + 0x2e) = (short)psVar2 - (short)param_1;
  return CONCAT31((int3)((uint)psVar1 >> 8),1);
}

// FUN_0113c830 @ 0x0113c830 (SporeApp(V2).c:2109459) [reloc_const]
#undef PTR_s_The_HighPassFir64_plug_in_is_a_h_015beffc
#undef _DAT_015befe0
#define PTR_s_The_HighPassFir64_plug_in_is_a_h_015beffc (*(undefined4 *)GIMG(0x15beffc))
#define _DAT_015befe0 (*(undefined4 *)GIMG(0x15befe0))
undefined ** FUN_0113c830(void)
{
  _DAT_015befe0 = &PTR_s_The_HighPassFir64_plug_in_is_a_h_015beffc;
  FUN_0112dae0(((int)GIMG(0x15befc0)),((int)GIMG(0x15bf000)),0);
  return &PTR_s_The_HighPassFir64_plug_in_is_a_h_015beffc;
}
#undef PTR_s_The_HighPassFir64_plug_in_is_a_h_015beffc
#undef _DAT_015befe0

// FUN_0113c860 @ 0x0113c860 (SporeApp(V2).c:2109469)
undefined ** FUN_0113c860(void)
{
  return &PTR_s_HighPassButterworth_015bf078;
}

// FUN_0113c870 @ 0x0113c870 (SporeApp(V2).c:2109477)
undefined4 FUN_0113c870(undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014bc0ec;
  }
  param_1[10] = 0;
  param_1[3] = param_1 + 10;
  param_1[0xc] = 0x40800000;
  param_1[0xe] = 0x466a6000;
  GetSize_4d5bfa((uint)*(byte *)((int)param_1 + 0x21));
  uVar2 = (int)param_1 + 0x57U & 0xfffffff8;
  rw_audio_core_Butterworth_CreateInstance(param_1[1],(uint)*(byte *)((int)param_1 + 0x21),uVar2);
  iVar1 = param_1[2];
  *(short *)(param_1 + 0x12) = (short)uVar2 - (short)param_1;
  *(float *)(iVar1 + 0x28) = (450.0 - (float)param_1[6]) + *(float *)(iVar1 + 0x28);
  param_1[6] = 0x43e10000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0113c900 @ 0x0113c900 (SporeApp(V2).c:2109504) [reloc_const]
#undef PTR_s_The_HighPassButterworth_plug_in_p_015bf0b4
#undef _DAT_015bf098
#define PTR_s_The_HighPassButterworth_plug_in_p_015bf0b4 (*(undefined4 *)GIMG(0x15bf0b4))
#define _DAT_015bf098 (*(undefined4 *)GIMG(0x15bf098))
undefined ** FUN_0113c900(void)
{
  _DAT_015bf098 = &PTR_s_The_HighPassButterworth_plug_in_p_015bf0b4;
  FUN_0112dae0(((int)GIMG(0x15bf078)),((int)GIMG(0x15bf0b8)),0);
  return &PTR_s_The_HighPassButterworth_plug_in_p_015bf0b4;
}
#undef PTR_s_The_HighPassButterworth_plug_in_p_015bf0b4
#undef _DAT_015bf098

// FUN_0113c940 @ 0x0113c940 (SporeApp(V2).c:2109514)
undefined ** FUN_0113c940(void)
{
  return &PTR_s_GainFader_015bf1c8;
}

// FUN_0113ca60 @ 0x0113ca60 (SporeApp(V2).c:2109524) [reloc_const]
#undef PTR_s_The_GainFader_plug_in_provides_a_015bf244
#undef _DAT_015bf1e8
#define PTR_s_The_GainFader_plug_in_provides_a_015bf244 (*(undefined4 *)GIMG(0x15bf244))
#define _DAT_015bf1e8 (*(undefined4 *)GIMG(0x15bf1e8))
undefined ** FUN_0113ca60(void)
{
  _DAT_015bf1e8 = &PTR_s_The_GainFader_plug_in_provides_a_015bf244;
  FUN_0112dae0(((int)GIMG(0x15bf1c8)),((int)GIMG(0x15bf248)),((int)GIMG(0x15bf338)));
  return &PTR_s_The_GainFader_plug_in_provides_a_015bf244;
}
#undef PTR_s_The_GainFader_plug_in_provides_a_015bf244
#undef _DAT_015bf1e8

// FUN_0113caa0 @ 0x0113caa0 (SporeApp(V2).c:2109534)
undefined ** FUN_0113caa0(void)
{
  return &PTR_DAT_015bf370;
}

// FUN_0113cae0 @ 0x0113cae0 (SporeApp(V2).c:2109544) [reloc_const]
#undef PTR_s_The_gain_plug_in_allows_for_atte_015bf3ac
#undef _DAT_015bf390
#define PTR_s_The_gain_plug_in_allows_for_atte_015bf3ac (*(undefined4 *)GIMG(0x15bf3ac))
#define _DAT_015bf390 (*(undefined4 *)GIMG(0x15bf390))
undefined ** FUN_0113cae0(void)
{
  _DAT_015bf390 = &PTR_s_The_gain_plug_in_allows_for_atte_015bf3ac;
  FUN_0112dae0(((int)GIMG(0x15bf370)),((int)GIMG(0x15bf3b0)),0);
  return &PTR_s_The_gain_plug_in_allows_for_atte_015bf3ac;
}
#undef PTR_s_The_gain_plug_in_allows_for_atte_015bf3ac
#undef _DAT_015bf390

// FUN_0113cb10 @ 0x0113cb10 (SporeApp(V2).c:2109554)
undefined ** FUN_0113cb10(void)
{
  return &PTR_s_Delay_015bf448;
}

// FUN_0113cb20 @ 0x0113cb20 (SporeApp(V2).c:2109562)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0113cb20(int param_1)
{
  FUN_0114d770((int *)(param_1 + 0x5c));
  if (*(char *)(param_1 + 0xb0) != '\0') {
    FUN_0112dad0(DAT_016e61a8,(int *)(param_1 + 0x98));
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0113cbb0 @ 0x0113cbb0 (SporeApp(V2).c:2109574)
undefined4 * FUN_0113cbb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sys_gui();
  FUN_0114d770((int *)((int)this + 0x5c));
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0113cbf0 @ 0x0113cbf0 (SporeApp(V2).c:2109588) [code_label, reloc_const, reloc_const_lab]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
uint FUN_0113cbf0(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0113cb50();
  uint uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014c257c;
    FUN_011546f0(param_1 + 0x11);
    rw_audio_core_DelayLine_DelayLine(param_1 + 0x17);
    FUN_0112dbb0(param_1 + 0x26);
  }
  param_1[3] = param_1 + 10;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0xc] = 0;
  param_1[0xf] = *(undefined4 *)(DAT_016e61a8 + 0xc0);
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  if (param_2 != (undefined4 *)0x0) {
    param_1[0x10] = *param_2;
  }
  uVar1 = FUN_0114d7b0(param_1 + 0x17,(uint)*(byte *)(param_1 + 8),
                       (int)((float)param_1[0x10] * (float)param_1[0xf]),param_1[0x13]);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_0112d8e0((void *)(param_1[1] + 0x60),param_1 + 0x26,((int)LAB_0113cb50),(int)param_1,((int)GIMG(0x14c2570))
                         ,1,1);
    if ((char)uVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x2c) = 1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0113ccc0 @ 0x0113ccc0 (SporeApp(V2).c:2109626) [reloc_const]
#undef PTR_s_The_Delay_plug_in_allows_for_the_015bf484
#undef _DAT_015bf468
#define PTR_s_The_Delay_plug_in_allows_for_the_015bf484 (*(undefined4 *)GIMG(0x15bf484))
#define _DAT_015bf468 (*(undefined4 *)GIMG(0x15bf468))
undefined ** FUN_0113ccc0(void)
{
  _DAT_015bf468 = &PTR_s_The_Delay_plug_in_allows_for_the_015bf484;
  FUN_0112dae0(((int)GIMG(0x15bf448)),((int)GIMG(0x15bf488)),0);
  return &PTR_s_The_Delay_plug_in_allows_for_the_015bf484;
}
#undef PTR_s_The_Delay_plug_in_allows_for_the_015bf484
#undef _DAT_015bf468

// FUN_0113ccf0 @ 0x0113ccf0 (SporeApp(V2).c:2109636)
undefined8 FUN_0113ccf0(byte *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = CONCAT31(CONCAT21(CONCAT11(*param_1,param_1[1]),param_1[2]),param_1[3]) << 8;
  uVar2 = (uVar1 | param_1[4]) << 8;
  uVar3 = (uVar2 | param_1[5]) << 8;
  return CONCAT44((((uint)*param_1 << 8 | uVar1 >> 0x18) << 8 | uVar2 >> 0x18) << 8 | uVar3 >> 0x18,
                  (uVar3 | param_1[6]) << 8 | (uint)param_1[7]);
}

// FUN_0113cd80 @ 0x0113cd80 (SporeApp(V2).c:2109652)
undefined4 FUN_0113cd80(void *this, byte *param_1)
{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = int64_GetValue((longlong *)((int)this + 8));
  lVar2 = FUN_0113ccf0(param_1);
  if (lVar1 != lVar2) {
    return 0;
  }
  return 1;
}

// FUN_0113cdc0 @ 0x0113cdc0 (SporeApp(V2).c:2109668)
undefined ** FUN_0113cdc0(void)
{
  return &PTR_DAT_015bf690;
}

// FUN_0113cdd0 @ 0x0113cdd0 (SporeApp(V2).c:2109676)
undefined4 * FUN_0113cdd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_014c2f98;
  FUN_011547b0(*(int **)((int)this + 0x40));
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0113ce00 @ 0x0113ce00 (SporeApp(V2).c:2109692) [ci_lift, reloc_const, unknown_ret]
#undef DAT_016e61a8
#undef _DAT_016e7b80
#undef _DAT_016e7b88
#undef _DAT_016e7b8c
#undef _DAT_016e7b90
#undef _DAT_016e7ba8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define _DAT_016e7b80 (*(undefined4 *)GIMG(0x16e7b80))
#define _DAT_016e7b88 (*(undefined4 *)GIMG(0x16e7b88))
#define _DAT_016e7b8c (*(undefined4 *)GIMG(0x16e7b8c))
#define _DAT_016e7b90 (*(undefined4 *)GIMG(0x16e7b90))
#define _DAT_016e7ba8 (*(undefined4 *)GIMG(0x16e7ba8))
undefined4 FUN_0113ce00_ghidra(int param_1)
{
  int iVar1;
  
  FUN_01154ee0((int *)&DAT_016e7ba0);
  _DAT_016e7b80 = *(undefined8 *)(*(int *)(param_1 + 4) + 8);
  _DAT_016e7b88 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x58);
  _DAT_016e7b8c = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc0);
  _DAT_016e7b90 = *(undefined2 *)(*(int *)(param_1 + 4) + 0xf0);
  DAT_016e7b93 = *(char *)(DAT_016e61a8 + 0xf9) != '\0';
  FUN_01154ca0(*(void **)(param_1 + 0x24),((int)GIMG(0x16e7b80)));
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xcc) =
       *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x3001c);
  iVar1 = *(int *)(param_1 + 4);
  *(double *)(iVar1 + 8) = (double)(*(float *)(iVar1 + 0xbc) + (float)*(double *)(iVar1 + 8));
  _DAT_016e7ba8 = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e61a8
#undef _DAT_016e7b80
#undef _DAT_016e7b88
#undef _DAT_016e7b8c
#undef _DAT_016e7b90
#undef _DAT_016e7ba8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0113cea0 @ 0x0113cea0 (SporeApp(V2).c:2109716)
#undef DAT_016e6307
#undef _DAT_016e7ba4
#undef _DAT_016e7ba8
#define DAT_016e6307 (*(undefined1 *)GIMG(0x16e6307))
#define _DAT_016e7ba4 (*(undefined4 *)GIMG(0x16e7ba4))
#define _DAT_016e7ba8 (*(undefined4 *)GIMG(0x16e7ba8))
void FUN_0113cea0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_0112c560(iVar1);
  if (DAT_016e6307 != '\0') {
    FUN_01154fa0(DAT_016e6300);
    _DAT_016e7ba8 = 1;
    FUN_0112c6e0(iVar1);
    if (DAT_016e6307 != '\0') {
      if (DAT_016e7b9c != 0) {
        FUN_0113ce00(param_1);
        _DAT_016e7ba4 = _DAT_016e7ba4 + (1 - _DAT_016e7ba8);
      }
      FUN_01154fb0(DAT_016e6300);
    }
  }
  FUN_0112c570(iVar1);
  return;
}
#undef DAT_016e6307
#undef _DAT_016e7ba4
#undef _DAT_016e7ba8
#define DAT_016e6307 (*(char *)GIMG(0x16e6307))

// FUN_0113cf20 @ 0x0113cf20 (SporeApp(V2).c:2109741) [vcall_this_explicit]
void FUN_0113cf20(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}

// FUN_0113cf70 @ 0x0113cf70 (SporeApp(V2).c:2109766) [ci_lift, unknown_ret, vcall_this_explicit]
#undef DAT_016e6306
#undef DAT_016e633c
#define DAT_016e6306 (*(byte *)GIMG(0x16e6306))
#define DAT_016e633c (*(char *)GIMG(0x16e633c))
undefined4 FUN_0113cf70_ghidra(int param_1)
{
  int *piVar1;
  DWORD DVar2;
  
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  FUN_0068c1b0((void *)(*(int *)(param_1 + 0x40) + 8),0,0);
  FUN_011547e0(*(int **)(param_1 + 0x40));
  DAT_016e633c = 0;
  DAT_016e6306 = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x9c) = 1;
  DVar2 = timeGetTime();
  *(DWORD *)(param_1 + 0x98) = DVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e6306
#undef DAT_016e633c
#define DAT_016e6306 (*(undefined1 *)GIMG(0x16e6306))
#define DAT_016e633c (*(undefined1 *)GIMG(0x16e633c))

// FUN_0113cff0 @ 0x0113cff0 (SporeApp(V2).c:2109800) [frame]
#undef DAT_016e6304
#undef DAT_016e6305
#define DAT_016e6304 (*(undefined1 *)GIMG(0x16e6304))
#define DAT_016e6305 (*(undefined1 *)GIMG(0x16e6305))
void FUN_0113cff0(void *this, short *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  float fVar8;
#define local_30 GHIDRA_FARR(int, [6], 0x30)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  if (param_2 == 0) {
    memset(param_1,0,(uint)*(byte *)((int)this + 0x89) << 8);
    return;
  }
  if (DAT_016e6305 != 6) {
    iVar1 = *(int *)(*(int *)((int)this + 0x24) + 0x30010);
    iVar5 = *(int *)(*(int *)((int)this + 0x24) + 0x3000c);
    if (iVar1 == 0) {
      memset(param_1,0,(uint)*(byte *)((int)this + 0x89) << 8);
      return;
    }
    uVar4 = 0;
    do {
      local_30[uVar4] = *(int *)(iVar5 + 4) + *(ushort *)(iVar5 + 0xe) * uVar4 * 4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 6);
    uVar6 = (uint)DAT_016e6305;
    uVar4 = 0;
    if (uVar6 != 0) {
      do {
        local_18[uVar4] = *(int *)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * uVar4 * 4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar6);
    }
    FUN_0112d590(local_18,local_30,1.0,uVar6,6,0x100);
    iVar1 = *(int *)((int)this + 0x24);
    uVar2 = *(undefined4 *)(iVar1 + 0x30010);
    *(undefined4 *)(iVar1 + 0x30010) = *(undefined4 *)(iVar1 + 0x3000c);
    *(undefined4 *)(iVar1 + 0x3000c) = uVar2;
  }
  FUN_01155330(&DAT_016e6380,*(int *)(*(int *)((int)this + 0x24) + 0x3000c),
               (undefined4 *)(uint)DAT_016e6305,0x100);
  FUN_011552a0((undefined1 (*) [16])&DAT_016e6380,-1.0,1.0,(uint)DAT_016e6305 << 8);
  bVar7 = DAT_016e6305;
  if (DAT_016e6304 != '\0') {
    fVar8 = 0.0;
    uVar4 = (uint)DAT_016e6305;
    iVar1 = uVar4 * 0x80;
    for (puVar3 = &DAT_016e6380; puVar3 < &DAT_016e6380 + iVar1; puVar3 = puVar3 + uVar4) {
      iVar5 = 0;
      if (uVar4 != 0) {
        do {
          puVar3[iVar5] = fVar8 * 0.0078125 * (float)puVar3[iVar5];
          iVar5 = iVar5 + 1;
          bVar7 = DAT_016e6305;
        } while (iVar5 < (int)(uint)DAT_016e6305);
      }
      uVar4 = (uint)bVar7;
      fVar8 = fVar8 + 1.0;
    }
    DAT_016e6304 = '\0';
  }
  if (*(char *)((int)this + 0x44) != '\0') {
    FUN_011551d0((undefined8 *)param_1,(float *)&DAT_016e6380,(uint)bVar7 << 8);
    return;
  }
  FUN_01155110(param_1,(float *)&DAT_016e6380,(uint)bVar7 << 8);
  return;
}
#undef local_30
#undef local_18
#undef DAT_016e6304
#undef DAT_016e6305
#define DAT_016e6304 (*(char *)GIMG(0x16e6304))
#define DAT_016e6305 (*(byte *)GIMG(0x16e6305))

// FUN_0113d200 @ 0x0113d200 (SporeApp(V2).c:2109876) [ci_lift, frame, vcall_this]
void FUN_0113d200_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  double dVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined1 *puVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  if (*(char *)(param_1 + 0x9c) == '\0') {
    puVar5 = local_4;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                      ((void *)(*(int *)(param_1 + 0x50)), *(int **)(param_1 + 0x50),puVar5,&local_8);
    if (iVar2 < 0) {
      FUN_0113cf70(param_1);
      return;
    }
    uVar3 = (uint)puVar5 / (uint)*(byte *)(param_1 + 0x89);
    if (*(int *)(param_1 + 100) + local_8 <= (int)uVar3) {
      local_8 = *(int *)(param_1 + 0x60) + local_8;
    }
    if ((int)((int)ROUND(*(float *)(param_1 + 0x30) * 0.001 * 5.0) + uVar3) < local_8) {
      fVar4 = ((float)(int)(local_8 - uVar3) / *(float *)(param_1 + 0x30)) * 1000.0;
      if (fVar4 < *(float *)(param_1 + 0x58)) {
        *(float *)(param_1 + 0x58) = fVar4;
      }
      if (*(double *)(param_1 + 0x80) <= *(double *)(*(int *)(param_1 + 4) + 8)) {
        fVar4 = *(float *)(param_1 + 0x58);
        *(double *)(param_1 + 0x80) = *(double *)(*(int *)(param_1 + 4) + 8) + 10.0;
        if (fVar4 <= 10.0) {
          if (fVar4 < 5.0) {
            *(float *)(param_1 + 0x54) = (5.0 - fVar4) + *(float *)(param_1 + 0x54);
          }
        }
        else if ((fVar4 < 500.0) &&
                (fVar4 = *(float *)(param_1 + 0x54) - (fVar4 - 5.0) * 0.5,
                *(float *)(param_1 + 0x54) = fVar4, fVar4 < 25.0)) {
          *(undefined4 *)(param_1 + 0x54) = 0x41c80000;
        }
        *(undefined4 *)(param_1 + 0x58) = 0x447a0000;
      }
    }
    else {
      if (*(double *)(param_1 + 0x70) < *(double *)(*(int *)(param_1 + 4) + 8)) {
        *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * 1.1;
      }
      dVar1 = *(double *)(*(int *)(param_1 + 4) + 8);
      *(undefined4 *)(param_1 + 0x58) = 0x447a0000;
      *(double *)(param_1 + 0x80) = dVar1 + 10.0;
    }
    if (200.0 < *(float *)(param_1 + 0x54)) {
      *(undefined4 *)(param_1 + 0x54) = 0x43480000;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_0113d3a0 @ 0x0113d3a0 (SporeApp(V2).c:2109937) [ci_lift, frame, vcall_this, vcall_this_explicit]
uint FUN_0113d3a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined2, 0x28)
#define uStack_26 GHIDRA_FVAR(undefined2, 0x26)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uStack_58 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  piVar1 = (int *)(param_1 + 0x4c);
  local_4c = (undefined4 *)0x24;
  local_48 = 1;
  piStack_5c = piVar1;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x48) + 0xc))((void *)(*(int *)(param_1 + 0x48)), *(int **)(param_1 + 0x48),&local_4c);
  if (-1 < iVar5) {
    if (iStack_4 == 1) {
      sVar6 = 4;
      uStack_26 = 0x20;
    }
    else {
      sVar6 = 2;
      uStack_26 = 0x10;
    }
    uStack_1c = 0x100000;
    uStack_14 = 0x719b3800;
    sVar3 = (short)iStack_c;
    uVar7 = sVar6 * sVar3;
    uStack_20 = 1;
    uStack_18 = 0xaa000080;
    local_2c = CONCAT22(uStack_26,uVar7);
    uVar4 = local_2c;
    uStack_28 = 0x16;
    local_30 = (uint)uVar7 * iStack_8;
    local_38 = CONCAT22(sVar3,0xfffe);
    local_34 = iStack_8;
    if (sVar3 == 6) {
      uStack_24 = 0x3f;
    }
    else if (sVar3 == 4) {
      uStack_24 = 0x33;
    }
    else if (sVar3 == 2) {
      uStack_24 = 3;
    }
    else if (sVar3 == 1) {
      uStack_24 = 4;
    }
    if ((iStack_c < 3) && (iStack_4 == 0)) {
      local_38 = CONCAT22(sVar3,1);
      uStack_28 = 0;
    }
    GHIDRA_PART(uchar, local_2c, 0) = (undefined1)uVar7;
    *(undefined1 *)(param_1 + 0x89) = (undefined1)local_2c;
    local_2c = uVar4;
    iVar5 = (**(code **)(*(int *)*piVar1 + 0x38))((int *)*piVar1,&local_38);
    if (-1 < iVar5) {
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_4c = &local_38;
      uVar8 = (uint)(local_34 * 500) / 1000 + 0xff & 0xffffff00;
      *(int *)(param_1 + 100) = (int)uVar8 >> 1;
      piStack_5c = (int *)0x24;
      uStack_58 = 0x18000;
      *(uint *)(param_1 + 0x60) = uVar8;
      iVar5 = (**(code **)(**(int **)(param_1 + 0x48) + 0xc))
                        ((void *)(*(int *)(param_1 + 0x48)), *(int **)(param_1 + 0x48),&piStack_5c,param_1 + 0x50,0);
      if (-1 < iVar5) {
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
    }
  }
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  piVar2 = (int *)*piVar1;
  uVar8 = 0;
  if (piVar2 != (int *)0x0) {
    uVar8 = (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  return uVar8 & 0xffffff00;
}
#undef piStack_5c
#undef uStack_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef uStack_28
#undef uStack_26
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_0113d5d0 @ 0x0113d5d0 (SporeApp(V2).c:2110058) [ci_lift, frame, regvars, vcall_this]
ulonglong FUN_0113d5d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  uint in_EDX;
  undefined4 extraout_EDX;
  int iVar5;
  ulonglong uVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7b9c != 0) {
    if (*(char *)(param_1 + 0x9c) == '\0') {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x10))
                        ((void *)(*(int *)(param_1 + 0x50)), *(int **)(param_1 + 0x50),&local_8,&local_c);
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x60);
        uVar3 = (int)ROUND(*(float *)(param_1 + 0x54) * 0.001 * *(float *)(param_1 + 0x30)) + 0xff +
                local_c / *(byte *)(param_1 + 0x89) & 0xffffff00;
        if (iVar1 <= (int)uVar3) {
          uVar3 = uVar3 - iVar1;
        }
        iVar5 = *(int *)(param_1 + 0x5c);
        iVar4 = uVar3 - iVar5;
        if (((iVar4 < 0) && (-*(int *)(param_1 + 100) < iVar4)) || (*(int *)(param_1 + 100) < iVar4)
           ) {
          iVar4 = 0;
        }
        else if (iVar4 < 0) {
          iVar4 = (iVar1 - iVar5) + uVar3;
        }
        iVar5 = iVar5 - local_8 / (int)(uint)*(byte *)(param_1 + 0x89);
        if (iVar5 < 0) {
          iVar5 = iVar5 + iVar1;
        }
        *(float *)(param_1 + 0x38) = (float)iVar5 / *(float *)(*(int *)(param_1 + 4) + 0xc0);
        return CONCAT44(local_8 % (int)(uint)*(byte *)(param_1 + 0x89),iVar4);
      }
      FUN_0113cf70(param_1);
    }
    DVar2 = timeGetTime();
    local_4 = DVar2 - *(int *)(param_1 + 0x98);
    uVar6 = ftol2(*(undefined4 *)(param_1 + 4),extraout_EDX);
    in_EDX = (uint)(uVar6 >> 0x20);
    if ((-1 < (int)(uint)uVar6) && (0xff < (uint)uVar6)) {
      return uVar6 & 0xffffffffffffff00;
    }
  }
  return (ulonglong)in_EDX << 0x20;
}
#undef local_c
#undef local_8
#undef local_4

// rw_audio_core_Dac_PcDirectSoundCaps @ 0x0113d7b0 (SporeApp(V2).c:2110115) [ci_lift, frame, reloc_const, vcall_this, vcall_this_explicit]
#undef DAT_016e6306
#undef DAT_016e633c
#define DAT_016e6306 (*(byte *)GIMG(0x16e6306))
#define DAT_016e633c (*(char *)GIMG(0x16e633c))
uint FUN_0113d7b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  int *piVar7;
  float *pfVar8;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
  
  local_60 = (int *)0x60;
  uVar4 = (**(code **)(**(int **)(param_1 + 0x48) + 0x10))((void *)(*(int *)(param_1 + 0x48)), *(int **)(param_1 + 0x48),&local_60);
  DAT_016e633c = 0;
  if ((int)uVar4 < 0) {
    DAT_016e6306 = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    return uVar4 & 0xffffff00;
  }
  bVar6 = 0;
  piVar7 = &DAT_014c2f78;
  do {
    uVar5 = FUN_0113d3a0(param_1);
    if ((char)uVar5 != '\0') {
      if (bVar6 < (byte)(&DAT_014c2f90)[*piVar7]) {
        bVar6 = (&DAT_014c2f90)[*piVar7];
      }
      uVar4 = (uint)DAT_016e633c;
      DAT_016e633c = DAT_016e633c + 1;
      (&DAT_016e6308)[uVar4] = *piVar7;
      piVar1 = *(int **)(param_1 + 0x50);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      piVar1 = *(int **)(param_1 + 0x4c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
    }
    piVar7 = piVar7 + 1;
  } while ((int)piVar7 < ((int)GIMG(0x14c2f90)));
  fVar2 = (float)(int)local_60;
  if ((int)local_60 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)iStack_5c;
  if (iStack_5c < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  DAT_016e6306 = 0;
  pfVar8 = (float *)&DAT_014c2f5c;
  piVar7 = local_60;
  do {
    if ((fVar2 <= *pfVar8) && (*pfVar8 <= fVar3)) {
      piVar7 = (int *)FUN_0113d3a0(param_1);
      if ((char)piVar7 != '\0') {
        uVar4 = (uint)DAT_016e6306;
        DAT_016e6306 = DAT_016e6306 + 1;
        (&DAT_016e6320)[uVar4] = *pfVar8;
        piVar7 = *(int **)(param_1 + 0x50);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))(piVar7);
          *(undefined4 *)(param_1 + 0x50) = 0;
        }
        piVar7 = *(int **)(param_1 + 0x4c);
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7);
          *(undefined4 *)(param_1 + 0x4c) = 0;
        }
      }
    }
    pfVar8 = pfVar8 + 1;
  } while ((int)pfVar8 < ((int)GIMG(0x14c2f78)));
  *(undefined1 *)(param_1 + 0x44) = 0;
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}
#undef local_60
#undef iStack_5c
#undef DAT_016e6306
#undef DAT_016e633c
#define DAT_016e6306 (*(undefined1 *)GIMG(0x16e6306))
#define DAT_016e633c (*(undefined1 *)GIMG(0x16e633c))

// FUN_0113d930 @ 0x0113d930 (SporeApp(V2).c:2110199) [code_label, frame, vcall_this, vcall_this_explicit]
uint FUN_0113d930(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0113d9a3();
  undefined4 *puVar1;
  int iVar2;
  HWND pHVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define abStack_8 GHIDRA_FARR(byte, [8], 0x8)
  
  iVar2 = GetDeviceID(&DAT_014f8eb4,local_10);
  if (-1 < iVar2) {
    puVar1 = (undefined4 *)(param_1 + 0x48);
    iVar2 = DirectSoundCreate(local_10,puVar1,0);
    if (iVar2 < 0) {
      *puVar1 = 0;
    }
    else {
      pHVar3 = GetForegroundWindow();
      if (pHVar3 == (HWND)0x0) {
        pHVar3 = GetDesktopWindow();
      }
      iVar2 = (**(code **)(*(int *)*puVar1 + 0x18))((int *)*puVar1,pHVar3);
      if (-1 < iVar2) {
        uVar4 = FUN_0113cd80(*(void **)(param_1 + 0x40),abStack_8);
        if ((char)uVar4 == '\0') {
          uVar4 = rw_audio_core_Dac_PcDirectSoundCaps(param_1);
          if ((char)uVar4 == '\0') goto LAB_0113d9a3;
        }
        uVar6 = FUN_0113ccf0(abStack_8);
        FUN_0068c1b0((void *)(*(int *)(param_1 + 0x40) + 8),(int)uVar6,
                     (int)((ulonglong)uVar6 >> 0x20));
        uVar4 = FUN_011547e0(*(int **)(param_1 + 0x40));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
LAB_0113d9a3: ;
  uVar5 = 0;
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    uVar5 = (**(code **)(**(int **)(param_1 + 0x48) + 8))((void *)(*(int *)(param_1 + 0x48)));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return uVar5 & 0xffffff00;
}
#undef local_10
#undef abStack_8

// FUN_0113d9f0 @ 0x0113d9f0 (SporeApp(V2).c:2110249) [ci_lift, frame, vcall_this]
#undef DAT_016e633c
#define DAT_016e633c (*(char *)GIMG(0x16e633c))
void FUN_0113d9f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = FUN_0113d930(param_1);
  if (((char)uVar1 != '\0') && (DAT_016e633c != '\0')) {
    local_4 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = FUN_0113d3a0(param_1);
    if ((char)uVar1 != '\0') {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x2c))
                        ((void *)(*(int *)(param_1 + 0x50)), *(int **)(param_1 + 0x50),0,
                         (uint)*(byte *)(param_1 + 0x89) * *(int *)(param_1 + 0x60),&local_c,local_8
                         ,0,0,0);
      if (-1 < iVar2) {
        memset(local_c,0,(uint)*(byte *)(param_1 + 0x89) * *(int *)(param_1 + 0x60));
        iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x4c))
                          ((void *)(*(int *)(param_1 + 0x50)), *(int **)(param_1 + 0x50),local_c,
                           (uint)*(byte *)(param_1 + 0x89) * *(int *)(param_1 + 0x60),0,0);
        if (-1 < iVar2) {
          iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x30))((void *)(*(int *)(param_1 + 0x50)), *(int **)(param_1 + 0x50),0,0,1);
          if (-1 < iVar2) {
            *(undefined1 *)(param_1 + 0x9c) = 0;
            return;
          }
        }
      }
    }
  }
  FUN_0113cf70(param_1);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e633c
#define DAT_016e633c (*(undefined1 *)GIMG(0x16e633c))

// FUN_0113dae0 @ 0x0113dae0 (SporeApp(V2).c:2110288)
#undef DAT_016e6304
#define DAT_016e6304 (*(undefined1 *)GIMG(0x16e6304))
void FUN_0113dae0(void *this, int param_1)
{
  double dVar1;
  
  if ((DAT_016e7b9c != 2) && ((DAT_016e7b9c != 1 || (*(char *)((int)this + 0x9c) != '\0')))) {
    DAT_016e6304 = 1;
    *(undefined4 *)((int)this + 0x5c) = 0;
    dVar1 = *(double *)(*(int *)((int)this + 4) + 8);
    *(undefined4 *)((int)this + 0x58) = 0x447a0000;
    *(double *)((int)this + 0x80) = dVar1 + 10.0;
    dVar1 = *(double *)(*(int *)((int)this + 4) + 8);
    *(undefined4 *)((int)this + 0x68) = 5;
    *(double *)((int)this + 0x70) = dVar1 + 1.0;
    if (param_1 == 0) {
      FUN_0113d9f0((int)this);
      DAT_016e7b9c = 1;
      return;
    }
    if (param_1 == 1) {
      DAT_016e7b9c = 2;
    }
  }
  return;
}
#undef DAT_016e6304
#define DAT_016e6304 (*(char *)GIMG(0x16e6304))

// FUN_0113db70 @ 0x0113db70 (SporeApp(V2).c:2110316)
#undef DAT_016e6304
#define DAT_016e6304 (*(undefined1 *)GIMG(0x16e6304))
void FUN_0113db70(void *param_1)
{
  double dVar1;
  int iVar2;
  
  iVar2 = DAT_016e7b9c;
  DAT_016e7b9c = iVar2;
  if (DAT_016e7b9c != 0) {
    if (DAT_016e7b9c == 1) {
      FUN_0113cf20((int)param_1);
    }
    DAT_016e7b9c = 0;
    if (iVar2 == 1) {
      FUN_0113dae0(param_1,0);
      return;
    }
    if (iVar2 == 2) {
      DAT_016e6304 = 1;
      *(undefined4 *)((int)param_1 + 0x5c) = 0;
      dVar1 = *(double *)(*(int *)((int)param_1 + 4) + 8);
      *(undefined4 *)((int)param_1 + 0x58) = 0x447a0000;
      *(double *)((int)param_1 + 0x80) = dVar1 + 10.0;
      dVar1 = *(double *)(*(int *)((int)param_1 + 4) + 8);
      *(undefined4 *)((int)param_1 + 0x68) = 5;
      *(double *)((int)param_1 + 0x70) = dVar1 + 1.0;
      DAT_016e7b9c = iVar2;
    }
  }
  return;
}
#undef DAT_016e6304
#define DAT_016e6304 (*(char *)GIMG(0x16e6304))

// FUN_0113dc00 @ 0x0113dc00 (SporeApp(V2).c:2110352) [code_label, frame, vcall_this]
#undef DAT_016e6304
#undef DAT_016e6307
#undef _DAT_016e7ba4
#undef _DAT_016e7ba8
#define DAT_016e6304 (*(undefined1 *)GIMG(0x16e6304))
#define DAT_016e6307 (*(undefined1 *)GIMG(0x16e6307))
#define _DAT_016e7ba4 (*(undefined4 *)GIMG(0x16e7ba4))
#define _DAT_016e7ba8 (*(undefined4 *)GIMG(0x16e7ba8))
void FUN_0113dc00(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0113dded();
  extern uint LAB_0113ddfb();
  extern uint LAB_0113de34();
  extern uint LAB_0113dec5();
  uint uVar1;
  double dVar2;
  short *psVar3;
  uint *puVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  DWORD DVar9;
  ulonglong uVar10;
#define local_1c GHIDRA_FVAR(short *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(DWORD, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  timeBeginPeriod(1);
  local_14 = timeGetTime();
  *(DWORD *)((int)param_1 + 0x78) = local_14;
  DAT_016e7b98 = DAT_016e7b9c;
  iVar8 = *(int *)((int)param_1 + 4);
  local_18 = iVar8;
  FUN_0112c560(iVar8);
  while (DAT_016e6307 != '\0') {
    if (DAT_016e7b98 == 0) {
      FUN_0112c6e0(iVar8);
      if (DAT_016e6307 == '\0') break;
    }
    else if (DAT_016e7b98 == 1) {
      _DAT_016e7ba8 = 1;
      puVar4 = (uint *)(*(int *)((int)param_1 + 0x40) + 0x10);
      LOCK();
      uVar1 = *puVar4;
      *puVar4 = *puVar4;
      UNLOCK();
      if ((uVar1 & 1) != 0) {
        if (*(char *)((int)param_1 + 0x9c) == '\0') {
          FUN_0113cf70((int)param_1);
        }
        else if (DAT_016e7b9c != 2) {
          DAT_016e6304 = 1;
          *(undefined4 *)((int)param_1 + 0x5c) = 0;
          dVar2 = *(double *)(*(int *)((int)param_1 + 4) + 8);
          *(undefined4 *)((int)param_1 + 0x58) = 0x447a0000;
          *(double *)((int)param_1 + 0x80) = dVar2 + 10.0;
          dVar2 = *(double *)(*(int *)((int)param_1 + 4) + 8);
          *(undefined4 *)((int)param_1 + 0x68) = 5;
          *(double *)((int)param_1 + 0x70) = dVar2 + 1.0;
          FUN_0113d9f0((int)param_1);
          DAT_016e7b9c = 1;
        }
      }
      *(undefined4 *)((int)param_1 + 0x7c) = *(undefined4 *)((int)param_1 + 0x78);
      DVar6 = timeGetTime();
      *(DWORD *)((int)param_1 + 0x78) = DVar6;
      uVar10 = FUN_0113d5d0((int)param_1);
      local_10 = *(undefined4 *)((int)param_1 + 0x5c);
      for (iVar7 = (int)uVar10; 0 < iVar7; iVar7 = iVar7 + -0x100) {
        FUN_0112c6e0(iVar8);
        if (DAT_016e6307 == '\0') goto LAB_0113dec5;
        if (DAT_016e7b9c != 1) goto LAB_0113de34;
        if (*(int *)((int)param_1 + 0x68) < 1) {
          iVar8 = FUN_0113ce00((int)param_1);
        }
        else {
          iVar8 = 0;
        }
        if (*(char *)((int)param_1 + 0x9c) == '\0') {
          iVar5 = (**(code **)(**(int **)((int)param_1 + 0x50) + 0x2c))
                            ((void *)(*(int *)((int)param_1 + 0x50)), *(int **)((int)param_1 + 0x50),
                             *(int *)((int)param_1 + 0x5c) * (uint)*(byte *)((int)param_1 + 0x89),
                             (uint)*(byte *)((int)param_1 + 0x89) << 8,&local_1c,local_c,0,0,0);
          if (iVar5 < 0) {
            local_1c = (short *)0x0;
          }
          psVar3 = local_1c;
          if (local_1c == (short *)0x0) {
LAB_0113dded: ;
            FUN_0113cf70((int)param_1);
          }
          else {
            FUN_0113cff0(param_1,local_1c,iVar8);
            iVar8 = (**(code **)(**(int **)((int)param_1 + 0x50) + 0x4c))
                              ((void *)(*(int *)((int)param_1 + 0x50)), *(int **)((int)param_1 + 0x50),psVar3,
                               (uint)*(byte *)((int)param_1 + 0x89) << 8,0,0);
            if (iVar8 < 0) goto LAB_0113dded;
            *(int *)((int)param_1 + 0x5c) = *(int *)((int)param_1 + 0x5c) + 0x100;
            if (*(int *)((int)param_1 + 0x60) <= *(int *)((int)param_1 + 0x5c)) {
              *(int *)((int)param_1 + 0x5c) =
                   *(int *)((int)param_1 + 0x5c) - *(int *)((int)param_1 + 0x60);
            }
          }
          if (*(char *)((int)param_1 + 0x9c) != '\0') goto LAB_0113ddfb;
        }
        else {
LAB_0113ddfb: ;
          *(double *)((int)param_1 + 0x90) = *(double *)((int)param_1 + 0x90) + 256.0;
        }
        iVar8 = local_18;
      }
      if (DAT_016e7b9c == 1) {
        FUN_0113d200((int)param_1);
      }
LAB_0113de34: ;
      if (0 < *(int *)((int)param_1 + 0x68)) {
        *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + -1;
      }
    }
    DVar9 = local_14 + 0x14;
    local_14 = DVar9;
    DVar6 = timeGetTime();
    DVar9 = DVar9 - DVar6;
    if (((int)DVar9 < 0) || (200 < (int)DVar9)) {
      DVar9 = 1;
    }
    if ((DAT_016e7b9c != 0) && (DAT_016e7b98 != 2)) {
      _DAT_016e7ba4 = _DAT_016e7ba4 + (1 - _DAT_016e7ba8);
    }
    iVar7 = DAT_016e7b98;
    if (DAT_016e7b98 != DAT_016e7b9c) {
      if (DAT_016e7b98 == 2) {
        FUN_0112c560(iVar8);
      }
      iVar7 = DAT_016e7b9c;
      if (DAT_016e7b9c == 2) {
        FUN_0112c570(iVar8);
        iVar7 = DAT_016e7b9c;
      }
    }
    DAT_016e7b98 = iVar7;
    Sleep(DVar9);
  }
LAB_0113dec5: ;
  timeEndPeriod(1);
  if (DAT_016e7b98 != 2) {
    FUN_0112c570(iVar8);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016e6304
#undef DAT_016e6307
#undef _DAT_016e7ba4
#undef _DAT_016e7ba8
#define DAT_016e6304 (*(char *)GIMG(0x16e6304))
#define DAT_016e6307 (*(char *)GIMG(0x16e6307))

// rw_audio_core_Dac_CreateInstance @ 0x0113df10 (SporeApp(V2).c:2110499) [code_label, frame, vcall_this_explicit]
#undef DAT_016e6304
#undef DAT_016e6305
#undef DAT_016e6306
#undef DAT_016e6307
#undef DAT_016e633c
#undef _DAT_016e7bbc
#define DAT_016e6304 (*(undefined1 *)GIMG(0x16e6304))
#define DAT_016e6305 (*(undefined1 *)GIMG(0x16e6305))
#define DAT_016e6306 (*(byte *)GIMG(0x16e6306))
#define DAT_016e6307 (*(undefined1 *)GIMG(0x16e6307))
#define DAT_016e633c (*(char *)GIMG(0x16e633c))
#define _DAT_016e7bbc (*(undefined4 *)GIMG(0x16e7bbc))
undefined4 rw_audio_core_Dac_CreateInstance(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0113def0();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float fVar7;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define pcStack_4 GHIDRA_FVAR(char *, 0x4)
  
  puVar3 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_LAB_014c2f98;
  }
  puVar1 = param_1 + 10;
  puVar6 = (undefined4 *)((int)param_1 + 0xa7U & 0xfffffff8);
  param_1[3] = puVar1;
  param_1[0x10] = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    FUN_00743b50(puVar6);
  }
  puVar3[9] = 0;
  _DAT_016e7bbc = 0;
  FUN_01154f00(&DAT_016e7ba0,puVar3[1]);
  DAT_016e6300 = FUN_01155670(puVar3[1]);
  if (DAT_016e6300 != 0) {
    iVar4 = FUN_0112c820((void *)puVar3[1],0x30080,0,0x80,(int *)0x0);
    puVar3[9] = iVar4;
    if (iVar4 != 0) {
      uVar5 = FUN_01154e50(iVar4);
      puVar3[9] = uVar5;
    }
    if (puVar3[9] != 0) {
      *(undefined4 *)(puVar3[9] + 0x30008) = puVar3[1];
      DAT_016e6304 = 0;
      puVar3[0xe] = 0;
      DAT_016e6306 = 0;
      DAT_016e633c = 0;
      puVar3[0xc] = 0x473b8000;
      *puVar1 = 0x3f800000;
      DAT_016e6305 = 2;
      fVar7 = (float)puVar3[0xc];
      iVar4 = puVar3[1];
      *(float *)(iVar4 + 0xc0) = fVar7;
      fVar7 = 256.0 / fVar7;
      *(float *)(iVar4 + 0xbc) = fVar7;
      *(float *)(iVar4 + 0x98) = fVar7;
      puVar3[0x15] = 0x42340000;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = 0;
      puVar3[0x1e] = 0;
      puVar3[0x1f] = 0;
      DAT_016e6307 = 1;
      FUN_0068c1b0((void *)(puVar3[0x10] + 8),0,0);
      uVar5 = FUN_0113d930((int)puVar3);
      if (((char)uVar5 != '\0') && (piVar2 = (int *)puVar3[0x12], piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 8))(piVar2);
        puVar3[0x12] = 0;
      }
      *puVar1 = 0x3f800000;
      local_1c = 0x3f800000;
      DAT_016e6305 = 2;
      FUN_00743b50(&param_1);
      FUN_00922900(&uStack_18);
      iVar4 = puVar3[1];
      uStack_10 = *(undefined4 *)(iVar4 + 0xe8);
      uStack_14 = *(undefined4 *)(iVar4 + 0xec);
      uStack_c = (uint)*(byte *)(iVar4 + 0xf6);
      uStack_8 = 0;
      pcStack_4 = "RWAudioCore Dac";
      uVar5 = FUN_00922920();
      uStack_20 = FUN_00922f30(&param_1,&LAB_0113def0,puVar3,(int)&uStack_18,uVar5);
      rw_audio_core_System_SetRwAudioCoreThreadId((void *)puVar3[1],&uStack_20);
      FUN_011548d0((void *)puVar3[0x10]);
      uVar5 = FUN_00922e10(&param_1);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return 0;
}
#undef uStack_20
#undef local_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef pcStack_4
#undef DAT_016e6304
#undef DAT_016e6305
#undef DAT_016e6306
#undef DAT_016e6307
#undef DAT_016e633c
#undef _DAT_016e7bbc
#define DAT_016e6304 (*(char *)GIMG(0x16e6304))
#define DAT_016e6305 (*(byte *)GIMG(0x16e6305))
#define DAT_016e6306 (*(undefined1 *)GIMG(0x16e6306))
#define DAT_016e6307 (*(char *)GIMG(0x16e6307))
#define DAT_016e633c (*(undefined1 *)GIMG(0x16e633c))

// FUN_0113e4a0 @ 0x0113e4a0 (SporeApp(V2).c:2110594) [reloc_const]
#undef _DAT_015bf6b0
#define _DAT_015bf6b0 (*(undefined4 *)GIMG(0x15bf6b0))
undefined ** FUN_0113e4a0(void)
{
  _DAT_015bf6b0 = &PTR_s_The_Dac_plugin_is_responsible_fo_015bf6cc;
  FUN_0112dae0(((int)GIMG(0x15bf690)),((int)GIMG(0x15bf770)),((int)GIMG(0x15bf920)));
  return &PTR_s_The_Dac_plugin_is_responsible_fo_015bf6cc;
}
#undef _DAT_015bf6b0

// FUN_0113e4d0 @ 0x0113e4d0 (SporeApp(V2).c:2110604)
undefined ** FUN_0113e4d0(void)
{
  return &PTR_s_Compressor1_015bfa38;
}

// FUN_0113e4e0 @ 0x0113e4e0 (SporeApp(V2).c:2110612)
undefined4 FUN_0113e4e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_014bc0ec;
    FUN_01153b00(param_1 + 0x14);
  }
  puVar1 = param_1 + 10;
  param_1[3] = puVar1;
  param_1[0xc] = 0x3f800000;
  *puVar1 = 0x42f00000;
  param_1[0xe] = 0x3dcccccd;
  param_1[0x12] = 0x3f800000;
  param_1[0x29] = 0x3f800000;
  param_1[0x10] = 0x3f000000;
  param_1[0x28] = 0x42f00000;
  param_1[0x2a] = 0x3dcccccd;
  param_1[0x2c] = 0x3f800000;
  param_1[0x2b] = 0x3f000000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_0113e590 @ 0x0113e590 (SporeApp(V2).c:2110642) [reloc_const]
#undef PTR_s_The_Compressor1_plug_in_provides_015bfaa4
#undef _DAT_015bfa58
#define PTR_s_The_Compressor1_plug_in_provides_015bfaa4 (*(undefined4 *)GIMG(0x15bfaa4))
#define _DAT_015bfa58 (*(undefined4 *)GIMG(0x15bfa58))
undefined ** FUN_0113e590(void)
{
  _DAT_015bfa58 = &PTR_s_The_Compressor1_plug_in_provides_015bfaa4;
  FUN_0112dae0(((int)GIMG(0x15bfa38)),((int)GIMG(0x15bfaa8)),0);
  return &PTR_s_The_Compressor1_plug_in_provides_015bfaa4;
}
#undef PTR_s_The_Compressor1_plug_in_provides_015bfaa4
#undef _DAT_015bfa58

// FUN_0113e5c0 @ 0x0113e5c0 (SporeApp(V2).c:2110652)
undefined ** FUN_0113e5c0(void)
{
  return &PTR_s_BandPassIir2_015bfbe0;
}

// FUN_0113e5d0 @ 0x0113e5d0 (SporeApp(V2).c:2110660)
undefined4 FUN_0113e5d0(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0113c620(param_1,0x28);
  iVar1 = param_1[2];
  param_1[10] = 0x49742400;
  param_1[0x2b] = 0x49742400;
  param_1[0xc] = 0x49742400;
  param_1[0x2c] = 0x49742400;
  *(float *)(iVar1 + 0x28) = (1000.0 - (float)param_1[6]) + *(float *)(iVar1 + 0x28);
  param_1[6] = 0x447a0000;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_0113e630 @ 0x0113e630 (SporeApp(V2).c:2110680) [reloc_const]
#undef PTR_s_The_BandPassIir2_plug_in_allows_f_015bfc1c
#undef _DAT_015bfc00
#define PTR_s_The_BandPassIir2_plug_in_allows_f_015bfc1c (*(undefined4 *)GIMG(0x15bfc1c))
#define _DAT_015bfc00 (*(undefined4 *)GIMG(0x15bfc00))
undefined ** FUN_0113e630(void)
{
  _DAT_015bfc00 = &PTR_s_The_BandPassIir2_plug_in_allows_f_015bfc1c;
  FUN_0112dae0(((int)GIMG(0x15bfbe0)),((int)GIMG(0x15bfc20)),0);
  return &PTR_s_The_BandPassIir2_plug_in_allows_f_015bfc1c;
}
#undef PTR_s_The_BandPassIir2_plug_in_allows_f_015bfc1c
#undef _DAT_015bfc00

// FUN_0113e660 @ 0x0113e660 (SporeApp(V2).c:2110690)
undefined ** FUN_0113e660(void)
{
  return &PTR_s_BandPassFir64_015bfcc8;
}

// FUN_0113e730 @ 0x0113e730 (SporeApp(V2).c:2110700) [reloc_const]
#undef PTR_s_The_BandPassFir64_plug_in_is_a_h_015bfd04
#undef _DAT_015bfce8
#define PTR_s_The_BandPassFir64_plug_in_is_a_h_015bfd04 (*(undefined4 *)GIMG(0x15bfd04))
#define _DAT_015bfce8 (*(undefined4 *)GIMG(0x15bfce8))
undefined ** FUN_0113e730(void)
{
  _DAT_015bfce8 = &PTR_s_The_BandPassFir64_plug_in_is_a_h_015bfd04;
  FUN_0112dae0(((int)GIMG(0x15bfcc8)),((int)GIMG(0x15bfd08)),0);
  return &PTR_s_The_BandPassFir64_plug_in_is_a_h_015bfd04;
}
#undef PTR_s_The_BandPassFir64_plug_in_is_a_h_015bfd04
#undef _DAT_015bfce8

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

// FUN_0113e7e0 @ 0x0113e7e0 (SporeApp(V2).c:2110738)
undefined ** FUN_0113e7e0(void)
{
  return &PTR_s_AiffWriter_015bfda0;
}

// FUN_0113e7f0 @ 0x0113e7f0 (SporeApp(V2).c:2110746)
void FUN_0113e7f0(int param_1)
{
  size_t _Size;
  
  _Size = (uint)*(byte *)(param_1 + 0x20) << 9;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    memset(*(void **)(param_1 + 0x40),0,_Size);
  }
  fwrite(*(void **)(param_1 + 0x40),1,_Size,*(FILE **)(param_1 + 0x3c));
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 0x100;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  return;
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

// FUN_0113ec60 @ 0x0113ec60 (SporeApp(V2).c:2110968) [reloc_const]
#undef _DAT_015bfdc0
#define _DAT_015bfdc0 (*(undefined4 *)GIMG(0x15bfdc0))
undefined ** FUN_0113ec60(void)
{
  _DAT_015bfdc0 = &PTR_s_The_AiffWriter_will_write_the_au_015bfddc;
  FUN_0112dae0(((int)GIMG(0x15bfda0)),((int)GIMG(0x15bfde0)),((int)GIMG(0x15bfe10)));
  return &PTR_s_The_AiffWriter_will_write_the_au_015bfddc;
}
#undef _DAT_015bfdc0

// FUN_0113ec90 @ 0x0113ec90 (SporeApp(V2).c:2110978) [ci_lift, regvars]
undefined8 FUN_0113ec90_ghidra(undefined4 param_1, undefined4 param_2, undefined8 *param_3, uint param_4)
{
  undefined4 in_EAX;
  
  if (((uint)param_3 & 7) != 0) {
    if ((((uint)param_3 & 1) != 0) && (0 < (int)param_4)) {
      *(undefined1 *)param_3 = 0;
      param_3 = (undefined8 *)((int)param_3 + 1);
      param_4 = param_4 - 1;
    }
    if ((((uint)param_3 & 2) != 0) && (1 < (int)param_4)) {
      *(undefined2 *)param_3 = 0;
      param_3 = (undefined8 *)((int)param_3 + 2);
      param_4 = param_4 - 2;
    }
    if ((((uint)param_3 & 4) != 0) && (3 < (int)param_4)) {
      *(undefined4 *)param_3 = 0;
      param_3 = (undefined8 *)((int)param_3 + 4);
      param_4 = param_4 - 4;
    }
  }
  if (-1 < (int)param_4) {
    while (-1 < (int)(param_4 - 0x20)) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      param_3 = param_3 + 4;
      param_4 = param_4 - 0x20;
    }
    while (-1 < (int)(param_4 - 8)) {
      *param_3 = 0;
      param_3 = param_3 + 1;
      param_4 = param_4 - 8;
    }
    if (param_4 != 0) {
      if ((param_4 & 4) != 0) {
        *(undefined4 *)param_3 = 0;
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      if ((param_4 & 2) != 0) {
        *(undefined2 *)param_3 = 0;
        param_3 = (undefined8 *)((int)param_3 + 2);
      }
      if ((param_4 & 1) != 0) {
        *(undefined1 *)param_3 = 0;
      }
      return CONCAT44(param_2,in_EAX);
    }
  }
  return CONCAT44(param_2,in_EAX);
}

// FUN_0113eda0 @ 0x0113eda0 (SporeApp(V2).c:2111037)
#undef DAT_016e7bf0
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bfc
#undef DAT_016e7c00
#undef DAT_016e7c10
#undef _DAT_016e7bfc
#define DAT_016e7bf0 (*(byte *)GIMG(0x16e7bf0))
#define DAT_016e7bf4 (*(int *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7bfc (*(char *)GIMG(0x16e7bfc))
#define DAT_016e7c00 (*(undefined4 *)GIMG(0x16e7c00))
#define DAT_016e7c10 (*(undefined4 *)GIMG(0x16e7c10))
#define _DAT_016e7bfc (*(undefined4 *)GIMG(0x16e7bfc))
undefined4 FUN_0113eda0(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_016e7bec == 0) {
    DAT_016e7bf0 = 0xff;
    DAT_016e7bf8 = FUN_01200010;
    _DAT_016e7bfc = CONCAT11(0x19,DAT_016e7bfc);
    _DAT_016e7bfc = CONCAT13(5,CONCAT12(0x10,_DAT_016e7bfc));
    DAT_016e7c00 = CONCAT31(GHIDRA_PART(uint3, DAT_016e7c00, 1),1);
    DAT_016e7be8 = FUN_01140760();
    DAT_016e7c0c = DAT_016e7bf4;
    DAT_016e7c10 = DAT_016e7bf8;
    DAT_016e7c14 = _DAT_016e7bfc;
    DAT_016e7c18 = DAT_016e7c00;
    DAT_016e7bec = 1;
  }
  uVar1 = DAT_016e7be8;
  puVar3 = (undefined4 *)&DAT_016e7bf0;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return uVar1;
}
#undef DAT_016e7bf0
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bfc
#undef DAT_016e7c00
#undef DAT_016e7c10
#undef _DAT_016e7bfc
#define DAT_016e7bf0 (*(undefined1 *)GIMG(0x16e7bf0))
#define DAT_016e7bf4 (*(undefined4 *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7bfc (*(undefined1 *)GIMG(0x16e7bfc))
#define DAT_016e7c00 (*(undefined *)GIMG(0x16e7c00))
#define DAT_016e7c10 (*(undefined * *)GIMG(0x16e7c10))

// FUN_0113ee40 @ 0x0113ee40 (SporeApp(V2).c:2111071)
#undef DAT_016e7bf0
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#undef DAT_016e7c10
#undef DAT_016e7c20
#undef _DAT_016e6264
#undef _DAT_016e7bfc
#undef _DAT_016e7c04
#undef _DAT_016e7c08
#define DAT_016e7bf0 (*(byte *)GIMG(0x16e7bf0))
#define DAT_016e7bf4 (*(int *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(byte *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined4 *)GIMG(0x16e7c00))
#define DAT_016e7c10 (*(undefined4 *)GIMG(0x16e7c10))
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define _DAT_016e6264 (*(undefined4 *)GIMG(0x16e6264))
#define _DAT_016e7bfc (*(undefined4 *)GIMG(0x16e7bfc))
#define _DAT_016e7c04 (*(undefined4 *)GIMG(0x16e7c04))
#define _DAT_016e7c08 (*(undefined4 *)GIMG(0x16e7c08))
undefined4 FUN_0113ee40(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  DAT_016e7bf4 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  DAT_016e7c00 = *(undefined4 *)(param_1 + 0x10);
  _DAT_016e7c04 = *(undefined4 *)(param_1 + 0x14);
  _DAT_016e7c08 = *(undefined4 *)(param_1 + 0x18);
  _DAT_016e7bfc = uVar2;
  if (0x20 < (byte)((uint)uVar2 >> 0x10)) {
    DAT_016e7bff = (undefined1)((uint)uVar2 >> 0x18);
    _DAT_016e7bfc = CONCAT12(0x20,(short)uVar2);
  }
  DAT_016e7bf8 = uVar1;
  if (DAT_016e7bf0 < (byte)((uint)uVar1 >> 0x10)) {
    GHIDRA_PART(uchar, DAT_016e7bf8, 3) = (undefined1)((uint)uVar1 >> 0x18);
    GHIDRA_PART(uint3, DAT_016e7bf8, 0) = CONCAT12(DAT_016e7bf0,(short)uVar1);
  }
  DAT_016e7c20 = (ushort)GHIDRA_PART(uchar, DAT_016e7bf8, 2);
  if (0xff < DAT_016e7c20) {
    DAT_016e7c20 = 0xff;
  }
  FUN_01140780();
  DAT_016e7c0c = DAT_016e7bf4;
  DAT_016e7c18 = DAT_016e7c00;
  _DAT_016e6264 = 0x41200000;
  DAT_016e7c10 = DAT_016e7bf8;
  DAT_016e7c14 = _DAT_016e7bfc;
  return 0;
}
#undef DAT_016e7bf0
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bff
#undef DAT_016e7c00
#undef DAT_016e7c10
#undef DAT_016e7c20
#undef _DAT_016e6264
#undef _DAT_016e7bfc
#undef _DAT_016e7c04
#undef _DAT_016e7c08
#define DAT_016e7bf0 (*(undefined1 *)GIMG(0x16e7bf0))
#define DAT_016e7bf4 (*(undefined4 *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7bff (*(char *)GIMG(0x16e7bff))
#define DAT_016e7c00 (*(undefined *)GIMG(0x16e7c00))
#define DAT_016e7c10 (*(undefined * *)GIMG(0x16e7c10))
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))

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

// FUN_0113f1c0 @ 0x0113f1c0 (SporeApp(V2).c:2111238)
int FUN_0113f1c0(int param_1)
{
  return param_1 * 0x20 + 0x98;
}

// FUN_0113f250 @ 0x0113f250 (SporeApp(V2).c:2111279) [frame]
#undef DAT_016e7bf8
#undef DAT_016e7c1c
#undef DAT_016e7c74
#undef DAT_016e7c78
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c74 (*(undefined * *)GIMG(0x16e7c74))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
int FUN_0113f250(int param_1, uint *param_2, undefined2 *param_3, char *param_4)
{
  GHIDRA_FRAME(0x20);
  short *psVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  short *psVar11;
  short sVar12;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return -10;
  }
  FUN_011564e0((int)param_4);
  uVar3 = (uint)*(byte *)((int)param_2 + 2);
  puVar2 = (uint *)(&DAT_016e7fcc)[param_1];
  if (puVar2 != (uint *)0x0) {
    puVar2[0x17] = *param_2;
    puVar2[1] = 0;
    puVar2[0x12] = 0;
    puVar2[0x13] = 0;
    puVar2[3] = 0;
    puVar2[2] = 0;
    *(undefined2 *)((int)puVar2 + 0x46) = 0;
    *(undefined2 *)(puVar2 + 0x11) = 0;
    local_1c = 0;
    if (*(char *)((int)puVar2 + 0x5e) != '\0') {
      local_14 = (uint *)(param_3 + 10);
      puVar9 = puVar2 + 0x18;
      puVar4 = puVar2 + 10;
      do {
        local_1c = local_1c + 1;
        puVar9[-0x14] = 0;
        *(undefined2 *)(puVar4 + 3) = 0;
        *(undefined2 *)puVar4 = 0;
        uVar7 = *local_14;
        local_14 = local_14 + 1;
        *puVar9 = uVar7;
        puVar4 = (uint *)((int)puVar4 + 2);
        puVar9 = puVar9 + 1;
      } while (local_1c < (int)(uint)*(byte *)((int)puVar2 + 0x5e));
    }
    while( true ) {
      iVar5 = FUN_01140cb0(uVar3,0x65,&local_8,0,(uint)GHIDRA_PART(uchar, DAT_016e7bf8, 2));
      if (iVar5 < 0) {
        *puVar2 = 0xfffffff7;
        return *puVar2;
      }
      *puVar2 = local_8;
      local_1c = -1;
      GHIDRA_PART(uchar, local_1c, 0) = 0xff;
      iVar6 = 0;
      if (*(char *)((int)param_2 + 2) != '\0') {
        local_14 = (uint *)(iVar5 * 0x84 + 4 + DAT_016e7c78);
        sVar12 = -1;
        do {
          if (sVar12 < (short)*local_14) {
            local_1c = iVar6;
            sVar12 = (short)*local_14;
          }
          local_14 = (uint *)((int)local_14 + 2);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(uint)*(byte *)((int)param_2 + 2));
      }
      *(undefined1 *)((int)puVar2 + 0x42) = (undefined1)local_1c;
      local_4 = iVar5 * 0x84;
      iVar6 = local_4 + DAT_016e7c78;
      *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x14) = 0;
      *(short *)(iVar6 + 0x20) = (short)*param_2;
      *(undefined1 *)(iVar6 + 0x22) = *(undefined1 *)((int)param_2 + 3);
      *(undefined1 *)(iVar6 + 0x23) = *(undefined1 *)((int)param_2 + 2);
      if (*(char *)((int)param_2 + 2) == '\x01') {
        *(undefined2 *)(iVar6 + 0x1c) = *(undefined2 *)(param_4 + 6);
      }
      else {
        FUN_0113fc50(iVar6);
      }
      *(undefined2 *)(iVar6 + 0x12) = 0xffff;
      *(undefined2 *)(iVar6 + 0x4c) = 0;
      *(undefined2 *)(iVar6 + 0x7c) = *param_3;
      *(undefined2 *)(iVar6 + 0x80) = *(undefined2 *)(param_4 + 8);
      *(char *)(iVar6 + 0x1e) = param_4[4];
      **(float **)(iVar6 + 100) = (float)(int)param_4[4] * 0.007874016;
      *(undefined1 *)(iVar6 + 0x24) = 0;
      *(undefined1 *)(iVar6 + 0x25) = 0;
      *(undefined4 *)(iVar6 + 0x78) = 0;
      *(float *)(iVar6 + 0x38) = (float)(int)*param_4 * 0.007874016;
      uVar7 = (uint)*(byte *)((int)param_2 + 2);
      iVar10 = 0;
      if (uVar7 != 0) {
        do {
          *(short *)(iVar6 + 0x54 + iVar10 * 2) =
               param_3[iVar10 + 4] - *(short *)((int)&DAT_016e7c74 + (iVar10 + uVar7 * 6) * 2);
          iVar8 = *(short *)(iVar6 + 4 + iVar10 * 2) * 0x84 + DAT_016e7c78;
          *(char *)(iVar8 + 99) = param_4[3];
          *(undefined1 *)(iVar8 + 0x2b) = *(undefined1 *)((int)param_3 + 3);
          *(undefined4 *)(iVar8 + 0x38) = *(undefined4 *)(iVar6 + 0x38);
          *(undefined4 *)(iVar8 + 0x70) = 0;
          *(undefined4 *)(iVar8 + 0x30) = 0;
          *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(iVar8 + 0x38);
          *(undefined1 *)(iVar8 + 0x60) = 1;
          *(undefined1 *)(iVar8 + 0x62) = 0;
          *(undefined1 *)(iVar8 + 0x61) = 0;
          *(undefined4 *)(iVar8 + 0x40) = 0x7f0000;
          *(undefined4 *)(iVar8 + 0x44) = 0x7fffffff;
          *(undefined4 *)(iVar8 + 0x3c) = 0;
          *(undefined4 *)(iVar8 + 0x6c) = 0;
          *(undefined4 *)(iVar8 + 0x74) = 0;
          *(bool *)(iVar8 + 0x1f) = iVar10 == 5;
          uVar7 = (uint)*(byte *)((int)param_2 + 2);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar7);
      }
      local_1c = 0;
      if (*(char *)((int)param_2 + 2) != '\0') {
        psVar11 = (short *)(iVar6 + 0x54);
        do {
          psVar1 = psVar11 + -0x28;
          sVar12 = *psVar11;
          psVar11 = psVar11 + 1;
          psVar1 = (short *)(*psVar1 * 0x84 + DAT_016e7c78 + 0x1c);
          *psVar1 = *psVar1 + sVar12;
          local_1c = local_1c + 1;
        } while (local_1c < (int)(uint)*(byte *)((int)param_2 + 2));
      }
      *(undefined2 *)(iVar6 + 0x7e) = 0;
      FUN_011433b0(iVar5);
      uVar7 = FUN_01140b70(iVar5,(uint)*(ushort *)(param_4 + 10),(uint)*(ushort *)(param_4 + 0xc),
                           (uint)*(ushort *)(param_4 + 0xe),(int)param_3);
      if (-1 < (int)uVar7) break;
      if (uVar3 != 0) {
        iVar5 = local_4 + 4;
        local_10 = uVar3;
        do {
          FUN_01141020((int)*(short *)(iVar5 + DAT_016e7c78));
          iVar5 = iVar5 + 2;
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      *puVar2 = uVar7;
    }
    return *puVar2;
  }
  return -1;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef DAT_016e7bf8
#undef DAT_016e7c1c
#undef DAT_016e7c74
#undef DAT_016e7c78
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c74 (*(undefined4 *)GIMG(0x16e7c74))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_0113f5c0 @ 0x0113f5c0 (SporeApp(V2).c:2111439)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_0113f5c0(int param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  iVar1 = (&DAT_016e7fcc)[param_1];
  if (iVar1 != 0) {
    iVar3 = 0;
    if (*(char *)(iVar1 + 0x5e) != '\0') {
      psVar5 = (short *)(iVar1 + 0x34);
      do {
        if (*(short *)(iVar1 + 0x40) + -1 <= (int)*psVar5) {
          return 0xfffffff3;
        }
        iVar3 = iVar3 + 1;
        psVar5 = psVar5 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(iVar1 + 0x5e));
    }
    iVar3 = *(short *)(iVar1 + 0x46) * 0x20;
    puVar6 = (undefined4 *)(iVar3 + 0x78 + iVar1);
    iVar7 = 0;
    puVar6[1] = puVar6[1] ^ (*(uint *)(iVar3 + 0x7c + iVar1) ^ *(uint *)(param_2 + 4)) & 0x7fffffff;
    puVar6[1] = *(uint *)(param_2 + 4) & 0x80000000 | puVar6[1] & 0x7fffffff;
    *puVar6 = *(undefined4 *)(iVar1 + 4);
    if (*(char *)(iVar1 + 0x5e) != '\0') {
      puVar6 = puVar6 + 2;
      psVar5 = (short *)(iVar1 + 0x34);
      puVar4 = (undefined4 *)(param_2 + 0xc);
      do {
        *puVar6 = *puVar4;
        *psVar5 = *psVar5 + 1;
        iVar7 = iVar7 + 1;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
        psVar5 = psVar5 + 1;
      } while (iVar7 < (int)(uint)*(byte *)(iVar1 + 0x5e));
    }
    *(uint *)(iVar1 + 0x48) = (*(uint *)(param_2 + 4) & 0x7fffffff) + *(int *)(iVar1 + 0x48);
    uVar2 = *(undefined4 *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    *(short *)(iVar1 + 0x46) = *(short *)(iVar1 + 0x46) + 1;
    if (*(short *)(iVar1 + 0x40) <= *(short *)(iVar1 + 0x46)) {
      *(undefined2 *)(iVar1 + 0x46) = 0;
    }
    return uVar2;
  }
  return 0xffffffff;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_0113f6c0 @ 0x0113f6c0 (SporeApp(V2).c:2111499)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
int FUN_0113f6c0(int param_1)
{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_016e7c1c == '\0') {
    return -10;
  }
  iVar1 = (&DAT_016e7fcc)[param_1];
  if (iVar1 != 0) {
    iVar3 = 0;
    if (*(char *)(iVar1 + 0x5e) != '\0') {
      psVar2 = (short *)(iVar1 + 0x34);
      do {
        if (iVar4 <= *psVar2) {
          iVar4 = (int)*psVar2;
        }
        iVar3 = iVar3 + 1;
        psVar2 = psVar2 + 1;
      } while (iVar3 < (int)(uint)*(byte *)(iVar1 + 0x5e));
    }
    return (*(short *)(iVar1 + 0x40) - iVar4) + -1;
  }
  return -1;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_0113f720 @ 0x0113f720 (SporeApp(V2).c:2111531)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
int FUN_0113f720(int param_1)
{
  int iVar1;
  
  if (DAT_016e7c1c == '\0') {
    return -10;
  }
  iVar1 = (&DAT_016e7fcc)[param_1];
  if (iVar1 == 0) {
    return -1;
  }
  return *(int *)(iVar1 + 0x4c) + *(int *)(iVar1 + 0x48);
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_0113f750 @ 0x0113f750 (SporeApp(V2).c:2111548)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_0113f750(int param_1)
{
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  FUN_01133450();
  (&DAT_016e7fcc)[param_1] = 0;
  FUN_01133460();
  return 0;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_0113f780 @ 0x0113f780 (SporeApp(V2).c:2111562) [code_label]
int FUN_0113f780(int param_1, int param_2, int *param_3, int *param_4)
{
  extern uint LAB_0113f821();
  extern uint LAB_0113f8b3();
  int iVar1;
  short *psVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint *puVar9;
  
  iVar1 = DAT_016e7cc8;
  iVar5 = (&DAT_016e7fcc)[param_1];
  bVar6 = true;
  bVar7 = true;
  if (iVar5 == 0) {
    return 0;
  }
  if (*(char *)(iVar5 + 0x5e) != '\0') {
    puVar9 = (uint *)(iVar5 + 0x10);
    iVar8 = 0;
    do {
      if (*puVar9 <= *(uint *)(iVar5 + 8)) {
        bVar6 = false;
      }
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < (int)(uint)*(byte *)(iVar5 + 0x5e));
    if (!bVar6) goto LAB_0113f821;
  }
  sVar4 = *(short *)(iVar5 + 0x44);
  if (*(int *)(iVar5 + 0x50) != 0) {
    (&DAT_016e7ccc)[DAT_016e7cc8 * 4] = 1;
    (&DAT_016e7cce)[iVar1 * 4] = (undefined2)param_1;
    (&DAT_016e7cd0)[iVar1 * 2] = *(undefined4 *)(sVar4 * 0x20 + iVar5 + 0x80);
    DAT_016e7cc8 = DAT_016e7cc8 + 1;
  }
  *(short *)(iVar5 + 0x44) = *(short *)(iVar5 + 0x44) + 1;
  *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
  if (*(short *)(iVar5 + 0x40) <= *(short *)(iVar5 + 0x44)) {
    *(undefined2 *)(iVar5 + 0x44) = 0;
  }
LAB_0113f821: ;
  if (*(short *)(iVar5 + 0x34 + param_2 * 2) == 0) {
    return 0;
  }
  iVar1 = *(short *)(iVar5 + 0x28 + param_2 * 2) * 0x20 + 0x78 + iVar5;
  *param_3 = *(int *)(iVar1 + 4) * 2 >> 1;
  *param_4 = *(int *)(iVar1 + 4) >> 0x1f;
  psVar2 = (short *)(iVar5 + 0x28 + param_2 * 2);
  *psVar2 = *psVar2 + 1;
  piVar3 = (int *)(iVar5 + 0x10 + param_2 * 4);
  *piVar3 = *piVar3 + 1;
  iVar8 = 0;
  puVar9 = (uint *)(iVar5 + 0x10);
  while( true ) {
    if (*puVar9 <= *(uint *)(iVar5 + 0xc)) {
      bVar7 = false;
    }
    iVar8 = iVar8 + 1;
    puVar9 = puVar9 + 1;
    if (!bVar7) break;
    if ((int)(uint)*(byte *)(iVar5 + 0x5e) <= iVar8) {
LAB_0113f89c: ;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
      *(int *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) - (*(int *)(iVar1 + 4) * 2 >> 1);
      *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + (*(int *)(iVar1 + 4) * 2 >> 1);
LAB_0113f8b3: ;
      if (*(short *)(iVar5 + 0x40) <= *(short *)(iVar5 + 0x28 + param_2 * 2)) {
        *(undefined2 *)(iVar5 + 0x28 + param_2 * 2) = 0;
      }
      psVar2 = (short *)(iVar5 + 0x34 + param_2 * 2);
      *psVar2 = *psVar2 + -1;
      iVar5 = *(int *)(iVar1 + 8 + param_2 * 4);
      if (iVar5 != 0) {
        return iVar5;
      }
      return -1;
    }
  }
  if (!bVar7) goto LAB_0113f8b3;
  goto LAB_0113f89c;
}

// FUN_0113f8f0 @ 0x0113f8f0 (SporeApp(V2).c:2111650)
void FUN_0113f8f0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (&DAT_016e7fcc)[param_1];
  if ((iVar1 != 0) && (param_2 == *(char *)(iVar1 + 0x42))) {
    *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) - param_3;
    iVar2 = DAT_016e7cc8;
    if (*(int *)(iVar1 + 0x54) != 0) {
      (&DAT_016e7ccc)[DAT_016e7cc8 * 4] = 0;
      (&DAT_016e7cce)[iVar2 * 4] = (short)param_1;
      (&DAT_016e7cd0)[iVar2 * 2] = param_3;
      DAT_016e7cc8 = DAT_016e7cc8 + 1;
    }
  }
  return;
}

// FUN_0113f940 @ 0x0113f940 (SporeApp(V2).c:2111672) [ci_lift, vcall_unknown_this]
void FUN_0113f940_ghidra(void)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_016e7cc8) {
    puVar2 = &DAT_016e7cd0;
    do {
      iVar1 = (&DAT_016e7fcc)[*(ushort *)((int)puVar2 + -2)];
      if (iVar1 != 0) {
        if (*(short *)(puVar2 + -1) == 0) {
          (**(code **)(iVar1 + 0x54))
                    ((uint)*(ushort *)((int)puVar2 + -2),*puVar2,*(undefined4 *)(iVar1 + 0x58));
        }
        else {
          (**(code **)(iVar1 + 0x50))(*puVar2,*(undefined4 *)(iVar1 + 0x58));
        }
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar3 < DAT_016e7cc8);
    DAT_016e7cc8 = 0;
    return;
  }
  DAT_016e7cc8 = 0;
  return;
}

// FUN_0113f9b0 @ 0x0113f9b0 (SporeApp(V2).c:2111705)
#undef DAT_016e61a8
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_0113f9b0(int param_1)
{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  puVar1 = (uint *)(&DAT_016e7fcc)[param_1];
  if (puVar1 != (uint *)0x0) {
    FUN_011432a0(*puVar1);
    FUN_0113f940();
    if (-1 < (int)*puVar1) {
      iVar2 = 0;
      *puVar1 = 0xffffffff;
      if (*(char *)((int)puVar1 + 0x5e) != '\0') {
        puVar3 = puVar1 + 0x18;
        do {
          if (*puVar3 != 0) {
            FUN_0112c850(DAT_016e61a8,*puVar3,(int *)0x0);
            *puVar3 = 0;
          }
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar2 < (int)(uint)*(byte *)((int)puVar1 + 0x5e));
      }
    }
    return 0;
  }
  return 0xffffffff;
}
#undef DAT_016e61a8
#undef DAT_016e7c1c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_0113fa50 @ 0x0113fa50 (SporeApp(V2).c:2111741) [ci_lift, unknown_ret]
undefined4 FUN_0113fa50_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_014cafa0;
  *(undefined2 *)(param_1 + 5) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0113fb00 @ 0x0113fb00 (SporeApp(V2).c:2111753) [ci_lift, unknown_ret]
undefined4 FUN_0113fb00_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_014cafb0;
  *(undefined2 *)(param_1 + 5) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0113fba0 @ 0x0113fba0 (SporeApp(V2).c:2111765) [frame]
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
uint FUN_0113fba0(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  uVar1 = SNDVOICEI_get(param_1);
  if (-1 < (int)uVar1) {
    local_4 = -1;
    iVar2 = FUN_01156660(uVar1,&local_4);
    while (iVar2 != 0) {
      iVar2 = local_4 * 0x84 + DAT_016e7c78;
      if (*(ushort *)(iVar2 + 0x80) == param_2) {
        return 0;
      }
      *(short *)(iVar2 + 0x80) = (short)param_2;
      FUN_011433b0(local_4);
      FUN_01140890(local_4);
      iVar2 = FUN_01156660(uVar1,&local_4);
    }
  }
  return uVar1;
}
#undef local_4
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_0113fc50 @ 0x0113fc50 (SporeApp(V2).c:2111795)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_0113fc50(int param_1)
{
  byte bVar1;
  int iVar2;
  short *psVar3;
  
  bVar1 = *(byte *)(param_1 + 0x23);
  iVar2 = 0;
  if (bVar1 != 0) {
    psVar3 = (short *)(param_1 + 4);
    do {
      *(ushort *)(*psVar3 * 0x84 + 0x1c + DAT_016e7c78) =
           (ushort)(byte)(&DAT_014cafc2)[iVar2 + (uint)bVar1 * 6] << 8;
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x23));
  }
  return;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_0113fca0 @ 0x0113fca0 (SporeApp(V2).c:2111818)
undefined4 FUN_0113fca0(undefined2 *param_1)
{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 3) = 0x7f;
  *(undefined1 *)(param_1 + 2) = 0x40;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar2 = (undefined4 *)(param_1 + 10);
  puVar1 = param_1 + 4;
  iVar3 = 6;
  do {
    *puVar1 = 0;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

// FUN_0113fd00 @ 0x0113fd00 (SporeApp(V2).c:2111854) [frame]
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
uint FUN_0113fd00(uint param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  short sVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  uVar2 = SNDVOICEI_get(param_1);
  if (-1 < (int)uVar2) {
    local_8 = -1;
    local_4 = uVar2;
    iVar3 = FUN_01156660(uVar2,&local_8);
    while (iVar3 != 0) {
      iVar3 = local_8 * 0x84 + DAT_016e7c78;
      iVar5 = 0;
      if (*(char *)(iVar3 + 0x23) != '\0') {
        psVar4 = (short *)(iVar3 + 4);
        do {
          sVar1 = *psVar4;
          *(undefined1 *)(sVar1 * 0x84 + 99 + DAT_016e7c78) = param_2;
          thunk_FUN_0113fec0((int)sVar1);
          iVar5 = iVar5 + 1;
          psVar4 = psVar4 + 1;
          uVar2 = local_4;
        } while (iVar5 < (int)(uint)*(byte *)(iVar3 + 0x23));
      }
      iVar3 = FUN_01156660(uVar2,&local_8);
    }
  }
  return uVar2;
}
#undef local_8
#undef local_4
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_0113fdd0 @ 0x0113fdd0 (SporeApp(V2).c:2111895) [frame]
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
uint FUN_0113fdd0(uint param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  uVar1 = SNDVOICEI_get(param_1);
  if (-1 < (int)uVar1) {
    local_c = -1;
    local_4 = uVar1;
    iVar2 = FUN_01156660(uVar1,&local_c);
    while (iVar2 != 0) {
      iVar4 = local_c * 0x84 + DAT_016e7c78;
      iVar2 = 0;
      if (*(char *)(iVar4 + 0x23) != '\0') {
        local_8 = (float)param_3 * 0.007874016;
        psVar3 = (short *)(iVar4 + 4);
        do {
          *(float *)(*(int *)(*psVar3 * 0x84 + 100 + DAT_016e7c78) + param_2 * 4) = local_8;
          FUN_01140a70((int)*psVar3,param_2);
          iVar2 = iVar2 + 1;
          psVar3 = psVar3 + 1;
          uVar1 = local_4;
        } while (iVar2 < (int)(uint)*(byte *)(iVar4 + 0x23));
      }
      iVar2 = FUN_01156660(uVar1,&local_c);
    }
  }
  return uVar1;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_0113fec0 @ 0x0113fec0 (SporeApp(V2).c:2111936)
void FUN_0113fec0(int param_1)
{
  int iVar1;
  
  FUN_01140650(param_1);
  iVar1 = 0;
  if (0 < DAT_015bfe38) {
    do {
      FUN_01140a70(param_1,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_015bfe38);
  }
  return;
}

// FUN_0113ff00 @ 0x0113ff00 (SporeApp(V2).c:2111954) [frame]
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
uint FUN_0113ff00(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  uVar1 = SNDVOICEI_get(param_1);
  if (-1 < (int)uVar1) {
    local_8 = (float)param_2 * 0.007874016;
    local_10 = -1;
    local_4 = uVar1;
    iVar2 = FUN_01156660(uVar1,&local_10);
    while (iVar2 != 0) {
      iVar2 = local_10 * 0x84 + DAT_016e7c78;
      local_c = 0;
      if (*(char *)(iVar2 + 0x23) != '\0') {
        psVar4 = (short *)(iVar2 + 4);
        do {
          iVar5 = (int)*psVar4;
          iVar3 = iVar5 * 0x84 + DAT_016e7c78;
          *(undefined4 *)(iVar3 + 0x30) = 0;
          if (*(float *)(iVar3 + 0x38) != local_8) {
            *(float *)(iVar3 + 0x38) = local_8;
            FUN_01143210(iVar5);
            FUN_01140650(iVar5);
            iVar3 = 0;
            if (0 < DAT_015bfe38) {
              do {
                FUN_01140a70(iVar5,iVar3);
                iVar3 = iVar3 + 1;
              } while (iVar3 < DAT_015bfe38);
            }
          }
          local_c = local_c + 1;
          psVar4 = psVar4 + 1;
          uVar1 = local_4;
        } while (local_c < (int)(uint)*(byte *)(iVar2 + 0x23));
      }
      iVar2 = FUN_01156660(uVar1,&local_10);
    }
  }
  return uVar1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e7c1c
#undef DAT_016e7c78
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01140030 @ 0x01140030 (SporeApp(V2).c:2112010) [frame]
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
uint FUN_01140030(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  uVar1 = SNDVOICEI_get(param_1);
  if (-1 < (int)uVar1) {
    local_4 = -1;
    iVar2 = FUN_01156660(uVar1,&local_4);
    while (iVar2 != 0) {
      FUN_01140930(local_4,param_2);
      iVar2 = FUN_01156660(uVar1,&local_4);
    }
  }
  return uVar1;
}
#undef local_4
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_011400a0 @ 0x011400a0 (SporeApp(V2).c:2112034) [frame]
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
uint FUN_011400a0(uint param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  uVar1 = SNDVOICEI_get(param_1);
  if (-1 < (int)uVar1) {
    local_4 = -1;
    iVar2 = FUN_01156660(uVar1,&local_4);
    while (iVar2 != 0) {
      FUN_011409b0(local_4,param_2);
      iVar2 = FUN_01156660(uVar1,&local_4);
    }
  }
  return uVar1;
}
#undef local_4
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01140110 @ 0x01140110 (SporeApp(V2).c:2112058)
char * FUN_01140110(char *param_1, undefined4 param_2, int param_3)
{
  char cVar1;
  char cVar2;
  char cVar3;
  
  cVar2 = (char)((uint)param_2 >> 0x10);
  cVar3 = (char)((uint)param_2 >> 8);
  do {
    if (param_3 < 1) {
      return (char *)0x0;
    }
    cVar1 = (char)((uint)param_2 >> 0x18);
    if ((((*param_1 == cVar1) && (param_1[1] == cVar2)) && (param_1[2] == cVar3)) &&
       (param_1[3] == (char)param_2)) {
      if (cVar1 != 'd') {
        return param_1;
      }
      if (cVar2 != 'a') {
        return param_1;
      }
      if (cVar3 != 't') {
        return param_1;
      }
      if ((char)param_2 != 'a') {
        return param_1;
      }
      if (*(int *)(param_1 + 4) != 0) {
        return param_1;
      }
    }
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
  } while( true );
}

// FUN_01140190 @ 0x01140190 (SporeApp(V2).c:2112099)
#undef _DAT_015bfe78
#define _DAT_015bfe78 (*(undefined4 *)GIMG(0x15bfe78))
float10 FUN_01140190(byte *param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  double dVar5;
  double dVar6;
  
  uVar2 = ((int)(char)*param_1 & 0x7fU) << 8 | (uint)param_1[1];
  iVar1 = CONCAT31(CONCAT21(CONCAT11(param_1[2],param_1[3]),param_1[4]),param_1[5]);
  iVar3 = CONCAT31(CONCAT21(CONCAT11(param_1[6],param_1[7]),param_1[8]),param_1[9]);
  if (uVar2 == 0) {
    if ((iVar1 == 0) && (iVar3 == 0)) {
      fVar4 = (float10)0;
      goto LAB_01140282;
    }
  }
  else if (uVar2 == 0x7fff) {
    fVar4 = (float10)_DAT_015bfe78;
    goto LAB_01140282;
  }
  dVar5 = ldexp((double)(iVar1 + -0x80000000) + 2147483648.0,uVar2 - 0x401e);
  dVar6 = ldexp((double)(iVar3 + -0x80000000) + 2147483648.0,uVar2 - 0x403e);
  fVar4 = (float10)dVar6 + (float10)dVar5;
LAB_01140282: ;
  if ((*param_1 & 0x80) != 0) {
    fVar4 = -fVar4;
  }
  return fVar4;
}
#undef _DAT_015bfe78

// FUN_01140290 @ 0x01140290 (SporeApp(V2).c:2112134) [ci_lift, frame, unknown_ret]
undefined4 FUN_01140290_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
  
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = *(undefined2 *)(param_1 + 2);
  FUN_01140190((byte *)&local_c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_011402d0 @ 0x011402d0 (SporeApp(V2).c:2112161) [ci_lift, unknown_ret]
undefined4 FUN_011402d0_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_014cb020;
  *(undefined2 *)(param_1 + 5) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01140390 @ 0x01140390 (SporeApp(V2).c:2112173) [ci_lift, unknown_ret]
undefined4 FUN_01140390_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_014cb030;
  *(undefined2 *)(param_1 + 5) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01140440 @ 0x01140440 (SporeApp(V2).c:2112185) [ci_lift, unknown_ret]
undefined4 FUN_01140440_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_014cb040;
  *(undefined2 *)(param_1 + 5) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01140510 @ 0x01140510 (SporeApp(V2).c:2112197) [ci_lift, unknown_ret]
undefined4 FUN_01140510_ghidra(undefined4 *param_1)
{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_014cb050;
  *(undefined2 *)(param_1 + 5) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011405e0 @ 0x011405e0 (SporeApp(V2).c:2112209) [frame]
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
uint FUN_011405e0(uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  uVar1 = SNDVOICEI_get(param_1);
  if (-1 < (int)uVar1) {
    local_4 = -1;
    iVar2 = FUN_01156660(uVar1,&local_4);
    while (iVar2 != 0) {
      FUN_01140b20(local_4,param_2);
      iVar2 = FUN_01156660(uVar1,&local_4);
    }
  }
  return uVar1;
}
#undef local_4
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01140650 @ 0x01140650 (SporeApp(V2).c:2112233)
#undef DAT_016e7be4
#undef DAT_016e7c78
#undef DAT_016e804c
#define DAT_016e7be4 (*(byte *)GIMG(0x16e7be4))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
#define DAT_016e804c (*(undefined4 *)GIMG(0x16e804c))
void FUN_01140650(int param_1)
{
  int iVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = param_1 * 0x84 + DAT_016e7c78;
  iVar1 = DAT_016e804c + param_1 * 0x18;
  cVar3 = *(char *)(iVar4 + 99);
  fVar2 = *(float *)(iVar4 + 0x48);
  iVar4 = 0;
  if (DAT_016e7be4 != 0) {
    do {
      SNDMIX_setdrygain(param_1,iVar4,
                   *(float *)(iVar1 + iVar4 * 4) * (float)(int)cVar3 * fVar2 * 0.007874016);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)DAT_016e7be4);
  }
  return;
}
#undef DAT_016e7be4
#undef DAT_016e7c78
#undef DAT_016e804c
#define DAT_016e7be4 (*(char *)GIMG(0x16e7be4))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
#define DAT_016e804c (*(int *)GIMG(0x16e804c))

// thunk_FUN_0113fec0 @ 0x011406d0 (SporeApp(V2).c:2112258)
void thunk_FUN_0113fec0(int param_1)
{
  int iVar1;
  
  FUN_01140650(param_1);
  iVar1 = 0;
  if (0 < DAT_015bfe38) {
    do {
      FUN_01140a70(param_1,iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_015bfe38);
  }
  return;
}

// FUN_011406e0 @ 0x011406e0 (SporeApp(V2).c:2112276)
#undef DAT_016e7be4
#undef DAT_016e7c78
#undef DAT_016e804c
#define DAT_016e7be4 (*(byte *)GIMG(0x16e7be4))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
#define DAT_016e804c (*(undefined4 *)GIMG(0x16e804c))
void FUN_011406e0(int param_1)
{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x84 + DAT_016e7c78;
  pfVar1 = (float *)(DAT_016e804c + param_1 * 0x18);
  if (*(char *)(iVar2 + 0x1f) == '\0') {
    FUN_01156310((uint)*(ushort *)(iVar2 + 0x1c),pfVar1);
    FUN_0113fec0(param_1);
    return;
  }
  iVar2 = 0;
  if (DAT_016e7be4 != 0) {
    do {
      pfVar1[iVar2] = 0.0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)DAT_016e7be4);
  }
  pfVar1[5] = 1.0;
  FUN_0113fec0(param_1);
  return;
}
#undef DAT_016e7be4
#undef DAT_016e7c78
#undef DAT_016e804c
#define DAT_016e7be4 (*(char *)GIMG(0x16e7be4))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
#define DAT_016e804c (*(int *)GIMG(0x16e804c))

// FUN_01140760 @ 0x01140760 (SporeApp(V2).c:2112303)
#undef DAT_016e7bfc
#undef DAT_016e7c23
#define DAT_016e7bfc (*(char *)GIMG(0x16e7bfc))
#define DAT_016e7c23 (*(byte *)GIMG(0x16e7c23))
undefined4 FUN_01140760(void)
{
  uint uVar1;
  
  DAT_016e7bfc = 1;
  uVar1 = FUN_01156800();
  DAT_016e7c23 = (char)uVar1;
  return 0;
}
#undef DAT_016e7bfc
#undef DAT_016e7c23
#define DAT_016e7bfc (*(undefined1 *)GIMG(0x16e7bfc))
#define DAT_016e7c23 (*(undefined1 *)GIMG(0x16e7c23))

// FUN_01140780 @ 0x01140780 (SporeApp(V2).c:2112318)
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bfc
#undef DAT_016e7c00
#undef DAT_016e7c10
#undef DAT_016e7c1c
#undef DAT_016e7c23
#undef _DAT_016e7bfc
#undef _DAT_016e7bfe
#define DAT_016e7bf4 (*(int *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7bfc (*(char *)GIMG(0x16e7bfc))
#define DAT_016e7c00 (*(undefined4 *)GIMG(0x16e7c00))
#define DAT_016e7c10 (*(undefined4 *)GIMG(0x16e7c10))
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c23 (*(byte *)GIMG(0x16e7c23))
#define _DAT_016e7bfc (*(undefined4 *)GIMG(0x16e7bfc))
#define _DAT_016e7bfe (*(undefined4 *)GIMG(0x16e7bfe))
undefined4 FUN_01140780(void)
{
  uint uVar1;
  
  FUN_01142730((char)(_DAT_016e7bfc >> 8));
  if (DAT_016e7c1c != '\0') {
    uVar1 = _DAT_016e7bfc >> 8;
    DAT_016e7bf4 = DAT_016e7c0c;
    DAT_016e7bf8 = DAT_016e7c10;
    _DAT_016e7bfe = (undefined2)((uint)DAT_016e7c14 >> 0x10);
    DAT_016e7bfc = (char)DAT_016e7c14;
    _DAT_016e7bfc = CONCAT22(_DAT_016e7bfe,CONCAT11((char)uVar1,DAT_016e7bfc));
    DAT_016e7c00 = DAT_016e7c18;
    return 0;
  }
  if (DAT_016e7bfc != '\0') {
    uVar1 = FUN_01156800();
    if ((uVar1 & 2) != 0) {
      DAT_016e7c23 = DAT_016e7c23 | 2;
      return 0;
    }
  }
  DAT_016e7c23 = DAT_016e7c23 & 0xfd;
  _DAT_016e7bfc = _DAT_016e7bfc & 0xffffff00;
  return 0;
}
#undef DAT_016e7bf4
#undef DAT_016e7bf8
#undef DAT_016e7bfc
#undef DAT_016e7c00
#undef DAT_016e7c10
#undef DAT_016e7c1c
#undef DAT_016e7c23
#undef _DAT_016e7bfc
#undef _DAT_016e7bfe
#define DAT_016e7bf4 (*(undefined4 *)GIMG(0x16e7bf4))
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7bfc (*(undefined1 *)GIMG(0x16e7bfc))
#define DAT_016e7c00 (*(undefined *)GIMG(0x16e7c00))
#define DAT_016e7c10 (*(undefined * *)GIMG(0x16e7c10))
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c23 (*(undefined1 *)GIMG(0x16e7c23))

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

// FUN_01140a00 @ 0x01140a00 (SporeApp(V2).c:2112451)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
int FUN_01140a00(int param_1)
{
  short sVar1;
  
  sVar1 = *(short *)(param_1 * 0x84 + DAT_016e7c78 + 0x28);
  if (sVar1 != -1) {
    param_1 = (int)sVar1;
  }
  return param_1;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// SNDDRV_getsamplechan @ 0x01140a20 (SporeApp(V2).c:2112465)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
int SNDDRV_getsamplechan(int param_1)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  sVar1 = *(short *)(param_1 * 0x84 + DAT_016e7c78 + 0x28);
  if (sVar1 != -1) {
    iVar2 = 1;
    psVar3 = (short *)(sVar1 * 0x84 + DAT_016e7c78 + 6);
    do {
      if (*psVar3 == param_1) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar2 < 6);
  }
  return 0;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01140a70 @ 0x01140a70 (SporeApp(V2).c:2112489)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 FUN_01140a70(int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = param_1 * 0x84 + DAT_016e7c78;
  SNDMIX_setwetgain(param_1,param_2,
               *(float *)(*(int *)(iVar1 + 100) + param_2 * 4) * *(float *)(iVar1 + 0x48));
  return 0;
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

// FUN_01140b70 @ 0x01140b70 (SporeApp(V2).c:2112555)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
undefined4 FUN_01140b70(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  byte *pbVar1;
  uint uVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = param_1 * 0x84;
  iVar6 = iVar5 + DAT_016e7c78;
  uVar2 = (uint)*(byte *)(iVar6 + 0x23);
  if (uVar2 != 0) {
    psVar3 = (short *)(iVar6 + 4);
    piVar4 = (int *)(param_5 + 0x14);
    iVar7 = 0;
    do {
      FUN_01142740((int)*psVar3,(uint)*(byte *)(iVar6 + 0x22),0,0,0,*piVar4,uVar2,
                   *(undefined4 *)(iVar6 + 0x14),0xffffffff,-1,(uint)*(byte *)(param_5 + 6),
                   (char)iVar7);
      FUN_011406e0((int)*psVar3);
      uVar2 = (uint)*(byte *)(iVar6 + 0x23);
      iVar7 = iVar7 + 1;
      piVar4 = piVar4 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar7 < (int)uVar2);
  }
  FUN_01140890(param_1);
  pbVar1 = (byte *)(iVar5 + 0x23 + DAT_016e7c78);
  iVar7 = 0;
  if (*pbVar1 != 0) {
    psVar3 = (short *)(iVar5 + 4 + DAT_016e7c78);
    do {
      FUN_01156940((int)*psVar3,param_2);
      iVar7 = iVar7 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar7 < (int)(uint)*pbVar1);
  }
  FUN_01140930(param_1,param_3);
  pbVar1 = (byte *)(iVar5 + 0x23 + DAT_016e7c78);
  iVar7 = 0;
  if (*pbVar1 != 0) {
    psVar3 = (short *)(iVar5 + 4 + DAT_016e7c78);
    do {
      MIX_sethighpass((int)*psVar3,param_4);
      iVar7 = iVar7 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar7 < (int)(uint)*pbVar1);
  }
  iVar5 = 0;
  if (*(char *)(iVar6 + 0x23) != '\0') {
    psVar3 = (short *)(iVar6 + 4);
    do {
      FUN_01142900((int)*psVar3);
      iVar5 = iVar5 + 1;
      psVar3 = psVar3 + 1;
    } while (iVar5 < (int)(uint)*(byte *)(iVar6 + 0x23));
  }
  return 0;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01140cb0 @ 0x01140cb0 (SporeApp(V2).c:2112622) [code_label, reloc_const]
#undef DAT_016e7bf8
#undef DAT_016e7c24
#undef DAT_016e7c78
#undef _DAT_016e805c
#define DAT_016e7bf8 (*(undefined4 *)GIMG(0x16e7bf8))
#define DAT_016e7c24 (*(undefined4 *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
#define _DAT_016e805c (*(undefined4 *)GIMG(0x16e805c))
int FUN_01140cb0(uint param_1, uint param_2, uint *param_3, int param_4, int param_5)
{
  extern uint LAB_01140d60();
  short *psVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  uint local_c;
  undefined2 *local_8;
  uint local_4;
  
  local_c = 0;
  if (0 < (int)param_1) {
    puVar12 = (undefined4 *)&DAT_016e8050;
    for (uVar6 = param_1 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar12 = 0xffffffff;
      puVar12 = puVar12 + 1;
    }
    for (uVar6 = (uint)((param_1 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined2 *)puVar12 = 0xffff;
      puVar12 = (undefined4 *)((int)puVar12 + 2);
    }
  }
  _DAT_016e805c = _DAT_016e805c + 0x100;
  if ((int)_DAT_016e805c < 0) {
    _DAT_016e805c = 0;
  }
  if (0 < (int)param_1) {
    local_8 = &DAT_016e8050;
    local_4 = param_1;
    do {
      iVar13 = -1;
      uVar6 = 0xffffffff;
      if (param_4 < param_5) {
        iVar8 = param_4 * 0x84 + DAT_016e7c78;
        iVar7 = param_4;
        do {
          if (*(char *)(iVar8 + 0x69) == '\0') {
            iVar4 = 0;
            if (((int)GIMG(0x16e8050)) < (int)local_8) {
              do {
                if ((&DAT_016e8050)[iVar4] == iVar7) goto LAB_01140d60;
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)local_c);
            }
            if (*(uint *)(iVar8 + 0x2c) < uVar6) {
              uVar6 = *(uint *)(iVar8 + 0x2c);
              iVar13 = iVar7;
            }
          }
LAB_01140d60: ;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x84;
        } while (iVar7 < param_5);
        if (-1 < iVar13) {
          local_c = local_c + 1;
          *local_8 = (short)iVar13;
          local_8 = local_8 + 1;
        }
      }
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  if ((int)local_c < (int)param_1) {
    local_8 = &DAT_016e8050 + local_c;
    local_4 = local_c;
    do {
      uVar6 = param_2;
      if (GHIDRA_PART(uchar, DAT_016e7bf8, 3) == '\0') {
        uVar6 = param_2 - 1;
      }
      iVar13 = -1;
      uVar10 = 0xffffffff;
      if (param_4 < param_5) {
        pbVar9 = (byte *)(param_4 * 0x84 + 0x2a + DAT_016e7c78);
        iVar7 = param_4;
        do {
          iVar8 = 0;
          if (((int)GIMG(0x16e8050)) < (int)local_8) {
            do {
              if ((&DAT_016e8050)[iVar8] == iVar7) goto LAB_01140e24;
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)local_c);
          }
          if (*pbVar9 < 0x65) {
            uVar5 = (uint)*pbVar9;
            if ((int)uVar5 < (int)uVar6) {
              uVar11 = *(uint *)(pbVar9 + 2);
              uVar6 = uVar5;
            }
            else if ((uVar5 != uVar6) || (uVar11 = *(uint *)(pbVar9 + 2), uVar10 <= uVar11))
            goto LAB_01140e24;
            uVar10 = uVar11;
            iVar13 = iVar7;
          }
LAB_01140e24: ;
          iVar7 = iVar7 + 1;
          pbVar9 = pbVar9 + 0x84;
        } while (iVar7 < param_5);
        if (-1 < iVar13) {
          local_c = local_c + 1;
          *local_8 = (short)iVar13;
          local_8 = local_8 + 1;
          if ((int)param_1 <= (int)local_c) break;
        }
      }
      local_4 = local_4 + 1;
    } while ((int)local_4 < (int)param_1);
  }
  if (local_c != param_1) {
    return -9;
  }
  do {
    iVar13 = 0;
    bVar3 = true;
    if ((int)(param_1 - 1) < 1) break;
    do {
      sVar2 = (&DAT_016e8050)[iVar13];
      if ((short)(&DAT_016e8052)[iVar13] < sVar2) {
        (&DAT_016e8050)[iVar13] = (&DAT_016e8052)[iVar13];
        (&DAT_016e8052)[iVar13] = sVar2;
        bVar3 = false;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)(param_1 - 1));
  } while (!bVar3);
  iVar7 = 0;
  *param_3 = (int)DAT_016e8050 | _DAT_016e805c;
  iVar13 = (int)DAT_016e8050;
  if (0 < (int)local_c) {
    do {
      uVar6 = *(uint *)((&DAT_016e8050)[iVar7] * 0x84 + DAT_016e7c78);
      iVar8 = (&DAT_016e8050)[iVar7] * 0x84 + DAT_016e7c78;
      if (*(char *)(iVar8 + 0x69) != '\0') {
        if ((int)uVar6 < 0) {
          uVar6 = *(uint *)(*(short *)(iVar8 + 0x28) * 0x84 + DAT_016e7c78);
        }
        FUN_011432a0(uVar6);
      }
      *(undefined1 *)(iVar8 + 0x69) = 1;
      iVar7 = iVar7 + 1;
      *(undefined4 *)(iVar8 + 0x2c) = DAT_016e7c24;
      *(undefined1 *)(iVar8 + 0x2a) = (undefined1)param_2;
    } while (iVar7 < (int)local_c);
  }
  *(uint *)(DAT_016e8050 * 0x84 + DAT_016e7c78) = *param_3;
  *(short *)(DAT_016e8050 * 0x84 + 4 + DAT_016e7c78) = DAT_016e8050;
  *(undefined2 *)(DAT_016e8050 * 0x84 + 0x28 + DAT_016e7c78) = 0xffff;
  iVar7 = 1;
  if (1 < (int)local_c) {
    do {
      *(short *)(DAT_016e7c78 + 4 + (iVar7 + DAT_016e8050 * 0x42) * 2) = (&DAT_016e8050)[iVar7];
      *(undefined4 *)(DAT_016e7c78 + (&DAT_016e8050)[iVar7] * 0x84) = 0xffffffff;
      psVar1 = &DAT_016e8050 + iVar7;
      iVar7 = iVar7 + 1;
      *(short *)(DAT_016e7c78 + 0x28 + *psVar1 * 0x84) = DAT_016e8050;
    } while (iVar7 < (int)local_c);
  }
  return iVar13;
}
#undef DAT_016e7bf8
#undef DAT_016e7c24
#undef DAT_016e7c78
#undef _DAT_016e805c
#define DAT_016e7bf8 (*(undefined *)GIMG(0x16e7bf8))
#define DAT_016e7c24 (*(int *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01141020 @ 0x01141020 (SporeApp(V2).c:2112794)
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(undefined4 *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_01141020(int param_1)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_016e7c78 + param_1 * 0x84;
  iVar6 = 0;
  iVar5 = -1;
  if (*(char *)(iVar3 + 0x24) == '\0') {
    *(undefined1 *)(iVar3 + 0x69) = 0;
    *(undefined1 *)(iVar3 + 0x24) = 0;
    *(undefined1 *)(iVar3 + 0x25) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = DAT_016e7c24;
    return;
  }
  iVar4 = 0;
  if (0 < DAT_016e7c20) {
    pcVar2 = (char *)(DAT_016e7c78 + 0x69);
    do {
      if ((((pcVar2[-0x45] == *(char *)(iVar3 + 0x24)) && (-1 < *(int *)(pcVar2 + -0x69))) &&
          (*pcVar2 != '\0')) && (iVar6 = iVar6 + 1, pcVar2[-0x44] != '\0')) {
        iVar5 = iVar4;
      }
      iVar4 = iVar4 + 1;
      pcVar2 = pcVar2 + 0x84;
    } while (iVar4 < DAT_016e7c20);
  }
  if (iVar6 != 1) {
    iVar4 = iVar5 * 0x84;
    cVar1 = *(char *)(iVar4 + 0x69 + DAT_016e7c78);
    if (((cVar1 == '\x02') && (param_1 != iVar5)) && (iVar6 == 2)) {
      *(undefined1 *)(iVar3 + 0x69) = 0;
      *(undefined1 *)(iVar3 + 0x24) = 0;
      *(undefined1 *)(iVar3 + 0x25) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = DAT_016e7c24;
      *(undefined1 *)(iVar4 + 0x69 + DAT_016e7c78) = 0;
      *(undefined1 *)(iVar4 + 0x24 + DAT_016e7c78) = 0;
      *(undefined1 *)(iVar4 + 0x25 + DAT_016e7c78) = 0;
      *(undefined4 *)(iVar4 + 0x2c + DAT_016e7c78) = DAT_016e7c24;
      return;
    }
    if ((cVar1 == '\x01') && (param_1 == iVar5)) {
      *(undefined1 *)(iVar4 + 0x69 + DAT_016e7c78) = 2;
      return;
    }
  }
  *(undefined1 *)(iVar3 + 0x69) = 0;
  *(undefined1 *)(iVar3 + 0x24) = 0;
  *(undefined1 *)(iVar3 + 0x25) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = DAT_016e7c24;
  return;
}
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(int *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// SNDVOICEI_get @ 0x01141150 (SporeApp(V2).c:2112854)
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
uint SNDVOICEI_get(uint param_1)
{
  uint uVar1;
  uint *puVar2;
  
  if (((((int)param_1 < 0) || (uVar1 = param_1 & 0xff, (int)DAT_016e7c20 <= (int)uVar1)) ||
      (puVar2 = (uint *)(uVar1 * 0x84 + DAT_016e7c78), *(char *)((int)puVar2 + 0x69) == '\0')) ||
     (*puVar2 != param_1)) {
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}
#undef DAT_016e7c20
#undef DAT_016e7c78
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01141190 @ 0x01141190 (SporeApp(V2).c:2112870)
void FUN_01141190(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

// FUN_011411a0 @ 0x011411a0 (SporeApp(V2).c:2112881)
void FUN_011411a0(int *param_1, int *param_2)
{
  *param_2 = *param_1;
  param_2[1] = 0;
  if (*param_1 != 0) {
    *(int **)(*param_1 + 4) = param_2;
    param_1[2] = param_1[2] + 1;
    *param_1 = (int)param_2;
    return;
  }
  param_1[2] = param_1[2] + 1;
  param_1[1] = (int)param_2;
  *param_1 = (int)param_2;
  return;
}

// FUN_011411d0 @ 0x011411d0 (SporeApp(V2).c:2112900)
void FUN_011411d0(undefined4 *param_1, undefined4 *param_2)
{
  *param_2 = 0;
  param_2[1] = param_1[1];
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[1] = param_2;
    param_1[2] = param_1[2] + 1;
    param_1[1] = param_2;
    return;
  }
  param_1[2] = param_1[2] + 1;
  *param_1 = param_2;
  param_1[1] = param_2;
  return;
}

// FUN_01141200 @ 0x01141200 (SporeApp(V2).c:2112919) [ci_lift, unknown_ret]
undefined4 FUN_01141200_ghidra(int *param_1)
{
  int iVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    iVar1 = *(int *)*param_1;
    *param_1 = iVar1;
    if (iVar1 == 0) {
      param_1[1] = 0;
      param_1[2] = param_1[2] + -1;
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    param_1[2] = param_1[2] + -1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01141230 @ 0x01141230 (SporeApp(V2).c:2112940)
void FUN_01141230(int *param_1, int *param_2)
{
  if (param_2 == (int *)*param_1) {
    *param_1 = *(int *)*param_1;
  }
  if (param_2 == (int *)param_1[1]) {
    param_1[1] = ((int *)param_1[1])[1];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  param_1[2] = param_1[2] + -1;
  return;
}

// SNDLINKI_remove @ 0x01141270 (SporeApp(V2).c:2112961)
undefined4 * SNDLINKI_remove(uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if ((-1 < (int)param_1) && (iVar2 = FUN_01132300(param_1 & 0xff), iVar2 != 0)) {
    for (puVar1 = *(undefined4 **)(iVar2 + 0x114);
        (puVar1 != (undefined4 *)0x0 && (puVar1[3] != param_1)); puVar1 = (undefined4 *)*puVar1) {
    }
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_01141690 @ 0x01141690 (SporeApp(V2).c:2113146)
#undef DAT_016e7c1e
#define DAT_016e7c1e (*(char *)GIMG(0x16e7c1e))
void FUN_01141690(undefined4 param_1)
{
  (&DAT_016e7c40)[DAT_016e7c1e] = param_1;
  DAT_016e7c1e = DAT_016e7c1e + '\x01';
  return;
}
#undef DAT_016e7c1e
#define DAT_016e7c1e (*(undefined1 *)GIMG(0x16e7c1e))

// FUN_011416b0 @ 0x011416b0 (SporeApp(V2).c:2113156)
#undef DAT_016e7c1e
#define DAT_016e7c1e (*(char *)GIMG(0x16e7c1e))
void FUN_011416b0(int param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_016e7c1e) {
    while ((&DAT_016e7c40)[iVar1] != param_1) {
      iVar1 = iVar1 + 1;
      if (DAT_016e7c1e <= iVar1) {
        return;
      }
    }
    DAT_016e7c1e = DAT_016e7c1e + -1;
    if (iVar1 < DAT_016e7c1e) {
      do {
        (&DAT_016e7c40)[iVar1] = (&DAT_016e7c44)[iVar1];
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_016e7c1e);
    }
  }
  return;
}
#undef DAT_016e7c1e
#define DAT_016e7c1e (*(undefined1 *)GIMG(0x16e7c1e))

// SNDSYS_service @ 0x01141710 (SporeApp(V2).c:2113182)
#undef DAT_016e7c1c
#undef DAT_016e7c1e
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
#define DAT_016e7c1e (*(char *)GIMG(0x16e7c1e))
void SNDSYS_service(void)
{
  int iVar1;
  
  if ((DAT_016e7c1c != '\0') && (iVar1 = 0, '\0' < DAT_016e7c1e)) {
    do {
      (*(code *)(&DAT_016e7c40)[iVar1])();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_016e7c1e);
  }
  return;
}
#undef DAT_016e7c1c
#undef DAT_016e7c1e
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))
#define DAT_016e7c1e (*(undefined1 *)GIMG(0x16e7c1e))

// FUN_01141740 @ 0x01141740 (SporeApp(V2).c:2113198)
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
undefined4 FUN_01141740(int param_1, int param_2)
{
  int iVar1;
  
  if (DAT_016e7c1c == '\0') {
    return 0xfffffff6;
  }
  iVar1 = FUN_01132300(param_1);
  if (iVar1 == 0) {
    return 0xfffffff8;
  }
  FUN_011e6cd0(*(void **)(iVar1 + 4),param_2);
  return 0;
}
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01141780 @ 0x01141780 (SporeApp(V2).c:2113216) [ci_lift, frame]
undefined4 FUN_01141780_ghidra(int param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = param_1;
  piVar3 = *(int **)(param_1 + 0x1c);
  iVar7 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0113f8f0(*(int *)(param_1 + 0x2c),(uint)*(byte *)(param_1 + 0x35),*(int *)(param_1 + 0x28));
    *(undefined4 *)(iVar4 + 0x28) = 0;
  }
  if (0 < param_2) {
    do {
      piVar1 = (int *)(iVar4 + 0x20);
      iVar8 = iVar7;
      if (*(int *)(iVar4 + 0x20) <= *(int *)(iVar4 + 0x24)) {
        iVar5 = FUN_0113f780(*(int *)(iVar4 + 0x2c),(uint)*(byte *)(iVar4 + 0x35),piVar1,&param_1);
        *(int *)(iVar4 + 0x30) = iVar5;
        if (iVar5 == 0) {
          iVar8 = param_2;
          if (*(int *)(iVar4 + 0x28) != 0) {
            iVar8 = (param_2 - iVar7) * 4;
            iVar7 = param_4 + iVar7 * 4;
            FUN_0113ec90(iVar7,iVar8,(undefined8 *)iVar7,iVar8);
            iVar8 = param_2;
          }
        }
        else {
          if ((*(char *)(iVar4 + 0x1a) == '\0') || (2 < *(byte *)(iVar4 + 0x34))) {
            if (param_1 == 0) {
              Reset_5e7e43(*piVar3);
            }
            FUN_01156d70((void *)*piVar3,*(undefined4 *)(iVar4 + 0x30),0x7fffffff,*piVar1);
          }
          *(undefined4 *)(iVar4 + 0x24) = 0;
        }
      }
      iVar7 = *piVar1 - *(int *)(iVar4 + 0x24);
      if (param_2 - iVar8 < iVar7) {
        iVar7 = param_2 - iVar8;
      }
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + iVar7;
      *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + iVar7;
      if (iVar7 != 0) {
        if (*(char *)(iVar4 + 0x1a) == '\0') {
          if (*(char *)(iVar4 + 0x34) == '\x02') {
            iVar5 = *(int *)(iVar4 + 0x1c);
            iVar6 = (uint)*(ushort *)(iVar5 + 0xc) + iVar7;
            if (*(int *)(iVar5 + 8) < iVar6) {
              FUN_01158b10((undefined4 *)(iVar5 + 4),(int *)(iVar5 + 8),iVar6,4);
            }
          }
        }
        else if (*(byte *)(iVar4 + 0x34) < 3) {
          memcpy((void *)(param_4 + iVar8 * 4),
                 (void *)(piVar3[1] + (uint)*(ushort *)((int)piVar3 + 0xe) * 4),iVar7 * 4);
          goto LAB_011418e0;
        }
        local_8 = param_4 + iVar8 * 4;
        if (*(char *)(iVar4 + 0x34) == '\x02') {
          local_4 = piVar3[1] + (uint)*(ushort *)(piVar3 + 3) * 4;
        }
        FUN_01156df0((void *)*piVar3,(int)&local_8,iVar7);
      }
LAB_011418e0: ;
      psVar2 = (short *)((int)piVar3 + (uint)*(byte *)(iVar4 + 0x1a) * 2 + 0xc);
      *psVar2 = *psVar2 + (short)iVar7;
      iVar7 = iVar8 + iVar7;
      if ((short)piVar3[3] == *(short *)((int)piVar3 + 0xe)) {
        *(undefined2 *)(piVar3 + 3) = 0;
        *(undefined2 *)((int)piVar3 + 0xe) = 0;
      }
    } while (iVar7 < param_2);
  }
  return *(undefined4 *)(iVar4 + 0x28);
}
#undef local_8
#undef local_4

// FUN_01141920 @ 0x01141920 (SporeApp(V2).c:2113305) [ci_lift]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01141920_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 0x18);
    *piVar1 = *piVar1 + -1;
    if ((*(undefined4 **)(param_1 + 0x1c))[6] == 0) {
      puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_01157430(puVar2);
        FUN_011741b0();
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
      if (iVar3 != 0) {
        FUN_0112c850(DAT_016e61a8,iVar3,(int *)0x0);
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = 0;
      }
      FUN_0112c850(DAT_016e61a8,*(undefined4 *)(param_1 + 0x1c),(int *)0x0);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01141a90 @ 0x01141a90 (SporeApp(V2).c:2113335) [code_label, frame]
int FUN_01141a90(int param_1, int param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01141b0d();
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = 0;
  do {
    if (param_2 < 1) {
      return local_c;
    }
    if (*(char *)(param_1 + 0x1a) == '\0') {
      if (*(int *)(param_1 + 0x24) == 2) {
        iVar4 = *(int *)(param_1 + 0x1c);
        iVar3 = (uint)*(ushort *)(iVar4 + 0xc) + param_2;
        if (*(int *)(iVar4 + 8) < iVar3) {
          FUN_01158b10((undefined4 *)(iVar4 + 4),(int *)(iVar4 + 8),iVar3,4);
        }
      }
LAB_01141b0d: ;
      if (*(int *)(param_1 + 0x24) == 2) {
        local_4 = *(int *)(*(int *)(param_1 + 0x1c) + 4) +
                  (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + 0xc) * 4;
      }
      local_8 = param_4;
      iVar4 = FUN_01156df0((void *)**(undefined4 **)(param_1 + 0x1c),(int)&local_8,param_2);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar4;
      local_c = local_c + iVar4;
      iVar3 = param_2;
    }
    else {
      if (2 < *(int *)(param_1 + 0x24)) goto LAB_01141b0d;
      memcpy(param_4,(void *)(*(int *)(*(int *)(param_1 + 0x1c) + 4) +
                             (uint)*(ushort *)(*(int *)(param_1 + 0x1c) + 0xe) * 4),param_2 * 4);
      iVar4 = param_2;
      iVar3 = 0;
      local_c = param_2;
    }
    param_4 = (void *)((int)param_4 + iVar4 * 4);
    if (*(int *)(param_1 + 0x24) < 3) {
      psVar1 = (short *)(*(int *)(param_1 + 0x1c) + 0xc + (uint)*(byte *)(param_1 + 0x1a) * 2);
      *psVar1 = *psVar1 + (short)iVar4;
      iVar2 = *(int *)(param_1 + 0x1c);
      if (*(short *)(iVar2 + 0xc) == *(short *)(iVar2 + 0xe)) {
        *(undefined2 *)(iVar2 + 0xc) = 0;
        *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0xe) = 0;
      }
    }
    if (iVar4 < iVar3) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x28);
      Reset_5e7e43(**(int **)(param_1 + 0x1c));
      FUN_01156d70((void *)**(undefined4 **)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
                   0x7fffffff,(*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) + 1);
    }
    param_2 = iVar3 - iVar4;
  } while( true );
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01141bc0 @ 0x01141bc0 (SporeApp(V2).c:2113400) [ci_lift]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01141bc0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 0x10);
    *piVar1 = *piVar1 + -1;
    if ((*(undefined4 **)(param_1 + 0x1c))[4] == 0) {
      puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_01157430(puVar2);
        FUN_011741b0();
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
      if (iVar3 != 0) {
        FUN_0112c850(DAT_016e61a8,iVar3,(int *)0x0);
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = 0;
      }
      FUN_0112c850(DAT_016e61a8,*(undefined4 *)(param_1 + 0x1c),(int *)0x0);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// SFILTER_unpackealayer3linit @ 0x01141c30 (SporeApp(V2).c:2113430) [code_label]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void SFILTER_unpackealayer3linit(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0116bda0();
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_016e8064;
  if (param_2[2] == 2) {
    if (*(char *)((int)param_1 + 0x1a) == '\0') {
      DAT_016e8064 = (undefined4 *)
                     FUN_0112c820(DAT_016e61a8,0x14,"StereoLoopedEALayer3Decode",0x10,(int *)0x0);
      param_1[7] = DAT_016e8064;
      puVar2 = (undefined4 *)deallocate_105160();
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_01157410(puVar2);
        Reset_5e7e43((int)puVar2);
      }
      *DAT_016e8064 = puVar2;
      Reset_5e7e43((int)puVar2);
      param_1[0xc] = param_2[1];
      uVar1 = param_2[4];
      param_1[10] = uVar1;
      param_1[0xb] = param_2[5];
      FUN_01156d70((void *)*DAT_016e8064,*param_2,0x7fffffff,uVar1);
      puVar2 = DAT_016e8064;
      *(undefined2 *)(DAT_016e8064 + 3) = 0;
      *(undefined2 *)((int)puVar2 + 0xe) = 0;
      puVar2[4] = 1;
      puVar2[1] = 0;
      puVar2[2] = 0;
    }
    else {
      param_1[7] = DAT_016e8064;
      puVar2[4] = 2;
    }
  }
  else {
    DAT_016e8064 = (undefined4 *)
                   FUN_0112c820(DAT_016e61a8,0x14,"LoopEALayer3Decode",0x10,(int *)0x0);
    param_1[7] = DAT_016e8064;
    puVar2 = (undefined4 *)deallocate_105160();
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_01157410(puVar2);
      Reset_5e7e43((int)puVar2);
    }
    *DAT_016e8064 = puVar2;
    Reset_5e7e43((int)puVar2);
    param_1[0xc] = param_2[1];
    uVar1 = param_2[4];
    param_1[10] = uVar1;
    param_1[0xb] = param_2[5];
    FUN_01156d70((void *)*DAT_016e8064,*param_2,0x7fffffff,uVar1);
    *(undefined2 *)(DAT_016e8064 + 3) = 0;
    *(undefined4 *)(param_1[7] + 0x10) = 1;
    *(undefined4 *)(param_1[7] + 4) = 0;
    *(undefined4 *)(param_1[7] + 8) = 0;
  }
  *param_1 = FUN_01141a90;
  param_1[1] = FUN_01141bc0;
  param_2[9] = &LAB_0116bda0;
  param_1[8] = 0;
  param_1[9] = param_2[2];
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01141dd0 @ 0x01141dd0 (SporeApp(V2).c:2113503) [ci_lift, frame, regvars]
undefined4 FUN_01141dd0_ghidra(int param_1, int param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *pvVar2;
  short *psVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar4 + 0x14) <= *(int *)(iVar4 + 0x10)) {
    return 0xffffffff;
  }
  if (*(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10) < param_2) {
    iVar7 = (*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0x14)) + param_2;
    param_2 = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0x10);
  }
  else {
    iVar7 = 0;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x1c);
  if (*(char *)(puVar5 + 6) == '\x02') {
    if (*(char *)(param_1 + 0x1a) == '\0') {
      if ((int)puVar5[2] < (int)((uint)*(ushort *)(puVar5 + 3) + param_2)) {
        FUN_01158b10(puVar5 + 1,puVar5 + 2,(uint)*(ushort *)(puVar5 + 3) + param_2,4);
      }
      puVar5 = *(undefined4 **)(param_1 + 0x1c);
      local_8 = param_4;
      local_4 = puVar5[1] + (uint)*(ushort *)(puVar5 + 3) * 4;
      FUN_01156df0((void *)*puVar5,(int)&local_8,param_2);
      uVar6 = extraout_EDX;
      goto LAB_01141eac;
    }
    memcpy(param_4,(void *)(puVar5[1] + (uint)*(ushort *)((int)puVar5 + 0xe) * 4),param_2 * 4);
    uVar6 = extraout_EDX_00;
  }
  else {
    local_8 = param_4;
    local_4 = 0;
    FUN_01156df0((void *)*puVar5,(int)&local_8,param_2);
    uVar6 = extraout_EDX_01;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 0x10);
  *piVar1 = *piVar1 + param_2;
LAB_01141eac: ;
  if (iVar7 != 0) {
    pvVar2 = (void *)((int)param_4 + param_2 * 4);
    FUN_0113ec90(pvVar2,uVar6,pvVar2,iVar7 * 4);
  }
  if (*(byte *)(*(int *)(param_1 + 0x1c) + 0x18) < 3) {
    psVar3 = (short *)(*(int *)(param_1 + 0x1c) + 0xc + (uint)*(byte *)(param_1 + 0x1a) * 2);
    *psVar3 = *psVar3 + (short)param_2;
    iVar4 = *(int *)(param_1 + 0x1c);
    if (*(short *)(iVar4 + 0xc) == *(short *)(iVar4 + 0xe)) {
      *(undefined2 *)(iVar4 + 0xc) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0xe) = 0;
    }
  }
  return 1;
}
#undef local_8
#undef local_4

// FUN_01141f20 @ 0x01141f20 (SporeApp(V2).c:2113573) [ci_lift]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01141f20_ghidra(int param_1)
{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    pcVar1 = (char *)(*(int *)(param_1 + 0x1c) + 0x19);
    *pcVar1 = *pcVar1 + -1;
    if (*(char *)((int)*(undefined4 **)(param_1 + 0x1c) + 0x19) == '\0') {
      puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_01157430(puVar2);
        FUN_011741b0();
      }
      iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 4);
      if (iVar3 != 0) {
        FUN_0112c850(DAT_016e61a8,iVar3,(int *)0x0);
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = 0;
      }
      FUN_0112c850(DAT_016e61a8,*(undefined4 *)(param_1 + 0x1c),(int *)0x0);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// SFILTER_unpackealayer3init @ 0x01141f90 (SporeApp(V2).c:2113603) [code_label]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void SFILTER_unpackealayer3init(undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01141f10();
  undefined4 *puVar1;
  
  puVar1 = DAT_016e8068;
  if (param_2[2] == 2) {
    if (*(char *)((int)param_1 + 0x1a) != '\0') {
      param_1[7] = DAT_016e8068;
      *(undefined1 *)((int)puVar1 + 0x19) = 2;
      goto LAB_011420cd;
    }
    DAT_016e8068 = (undefined4 *)
                   FUN_0112c820(DAT_016e61a8,0x1c,"StereoEaLayer3Decode",0x10,(int *)0x0);
    param_1[7] = DAT_016e8068;
    puVar1 = (undefined4 *)deallocate_105160();
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_01157410(puVar1);
      Reset_5e7e43((int)puVar1);
    }
    *DAT_016e8068 = puVar1;
    Reset_5e7e43((int)puVar1);
    FUN_01156d70((void *)*DAT_016e8068,*param_2,0x7fffffff,param_2[3]);
    *(undefined2 *)(param_1[7] + 0xc) = 0;
    *(undefined2 *)(param_1[7] + 0xe) = 0;
  }
  else {
    DAT_016e8068 = (undefined4 *)
                   FUN_0112c820(DAT_016e61a8,0x1c,"MonoEaLayer3Decode",0x10,(int *)0x0);
    param_1[7] = DAT_016e8068;
    puVar1 = (undefined4 *)deallocate_105160();
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_01157410(puVar1);
      Reset_5e7e43((int)puVar1);
    }
    *DAT_016e8068 = puVar1;
    Reset_5e7e43((int)puVar1);
    FUN_01156d70((void *)*DAT_016e8068,*param_2,0x7fffffff,param_2[3]);
    *(undefined2 *)(DAT_016e8068 + 3) = 0;
  }
  *(undefined1 *)(param_1[7] + 0x19) = 1;
  *(undefined4 *)(param_1[7] + 4) = 0;
  *(undefined4 *)(param_1[7] + 8) = 0;
LAB_011420cd: ;
  *param_1 = FUN_01141dd0;
  param_1[1] = FUN_01141f20;
  param_2[9] = &LAB_01141f10;
  *(undefined4 *)(param_1[7] + 0x14) = param_2[3];
  *(undefined4 *)(param_1[7] + 0x10) = 0;
  *(undefined1 *)(param_1[7] + 0x18) = *(undefined1 *)(param_2 + 2);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// MIXI_interpolateto0 @ 0x01142100 (SporeApp(V2).c:2113664)
void MIXI_interpolateto0(float *param_1, float *param_2)
{
  *param_2 = *param_1 * 0.9411765 + *param_2;
  param_2[1] = *param_1 * 0.88235295 + param_2[1];
  param_2[2] = *param_1 * 0.8235294 + param_2[2];
  param_2[3] = *param_1 * 0.7647059 + param_2[3];
  param_2[4] = *param_1 * 0.7058824 + param_2[4];
  param_2[5] = *param_1 * 0.64705884 + param_2[5];
  param_2[6] = *param_1 * 0.5882353 + param_2[6];
  param_2[7] = *param_1 * 0.5294118 + param_2[7];
  param_2[8] = *param_1 * 0.47058824 + param_2[8];
  param_2[9] = *param_1 * 0.4117647 + param_2[9];
  param_2[10] = *param_1 * 0.3529412 + param_2[10];
  param_2[0xb] = *param_1 * 0.29411766 + param_2[0xb];
  param_2[0xc] = *param_1 * 0.23529412 + param_2[0xc];
  param_2[0xd] = *param_1 * 0.1764706 + param_2[0xd];
  param_2[0xe] = *param_1 * 0.11764706 + param_2[0xe];
  param_2[0xf] = *param_1 * 0.05882353 + param_2[0xf];
  *param_1 = 0.0;
  return;
}

// FUN_01142270 @ 0x01142270 (SporeApp(V2).c:2113689)
void FUN_01142270(double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = (param_2 - param_1) * 0.05882353;
  *param_4 = (fVar1 + param_1) * *param_3 + *param_4;
  param_4[1] = (fVar1 * 2.0 + param_1) * param_3[1] + param_4[1];
  param_4[2] = (fVar1 * 3.0 + param_1) * param_3[2] + param_4[2];
  param_4[3] = (fVar1 * 4.0 + param_1) * param_3[3] + param_4[3];
  param_4[4] = (fVar1 * 5.0 + param_1) * param_3[4] + param_4[4];
  param_4[5] = (fVar1 * 6.0 + param_1) * param_3[5] + param_4[5];
  param_4[6] = (fVar1 * 7.0 + param_1) * param_3[6] + param_4[6];
  param_4[7] = (fVar1 * 8.0 + param_1) * param_3[7] + param_4[7];
  param_4[8] = (fVar1 * 9.0 + param_1) * param_3[8] + param_4[8];
  param_4[9] = (fVar1 * 10.0 + param_1) * param_3[9] + param_4[9];
  param_4[10] = (fVar1 * 11.0 + param_1) * param_3[10] + param_4[10];
  param_4[0xb] = (fVar1 * 12.0 + param_1) * param_3[0xb] + param_4[0xb];
  param_4[0xc] = (fVar1 * 13.0 + param_1) * param_3[0xc] + param_4[0xc];
  param_4[0xd] = (fVar1 * 14.0 + param_1) * param_3[0xd] + param_4[0xd];
  param_4[0xe] = (fVar1 * 15.0 + param_1) * param_3[0xe] + param_4[0xe];
  param_4[0xf] = (fVar1 * 16.0 + param_1) * param_3[0xf] + param_4[0xf];
  return;
}

// FUN_01142470 @ 0x01142470 (SporeApp(V2).c:2113716) [global_type_by_use, vcall_this]
#undef DAT_016e8079
#undef DAT_016e8124
#undef DAT_016e8178
#undef DAT_016f16fc
#define DAT_016e8079 (*(char *)GIMG(0x16e8079))
#define DAT_016e8124 (*(undefined4 * *)GIMG(0x16e8124))
#define DAT_016e8178 (*(code * *)GIMG(0x16e8178))
#define DAT_016f16fc (*(undefined4 *)GIMG(0x16f16fc))
undefined4 FUN_01142470(undefined4 *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = (**(code **)param_1[0x10])((void *)(param_1 + 0x10), (undefined4 *)param_1[0x10],0x10,DAT_016e8120,DAT_016e8124,0);
  if (0 < iVar3) {
    param_1[0xf] = DAT_016e8124[0xf];
    iVar3 = 0;
    if (0 < DAT_015bfe38) {
      do {
        if (*(int *)(DAT_016e8084 + iVar3 * 4) != 0) {
          fVar1 = *(float *)(param_1[0xe] + iVar3 * 4);
          fVar2 = *(float *)(param_1[0xd] + iVar3 * 4);
          if (fVar2 == fVar1) {
            if (fVar1 != 0.0) {
              (*DAT_016e8178)(0x10,fVar1,DAT_016e8124,*(undefined4 *)(DAT_016f16fc + iVar3 * 4));
            }
          }
          else {
            FUN_01142270(fVar2,fVar1,DAT_016e8124,*(float **)(DAT_016f16fc + iVar3 * 4));
            *(undefined4 *)(param_1[0xd] + iVar3 * 4) = *(undefined4 *)(param_1[0xe] + iVar3 * 4);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_015bfe38);
    }
    iVar3 = 0;
    if (DAT_016e8079 != 0) {
      pfVar4 = (float *)(param_1 + 7);
      do {
        fVar1 = *pfVar4;
        if (pfVar4[-6] == fVar1) {
          if (fVar1 != 0.0) {
            (*DAT_016e8178)(0x10,fVar1,DAT_016e8124,
                            *(undefined4 *)(((int)&DAT_016e8124 - (int)param_1) + (int)pfVar4));
          }
        }
        else {
          FUN_01142270(pfVar4[-6],fVar1,DAT_016e8124,
                       *(float **)(((int)&DAT_016e8124 - (int)param_1) + (int)pfVar4));
          pfVar4[-6] = *pfVar4;
        }
        iVar3 = iVar3 + 1;
        pfVar4 = pfVar4 + 1;
      } while (iVar3 < (int)(uint)DAT_016e8079);
    }
    return 0x10;
  }
  iVar3 = 0;
  if (0 < DAT_015bfe38) {
    do {
      *(undefined4 *)(param_1[0xd] + iVar3 * 4) = *(undefined4 *)(param_1[0xe] + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_015bfe38);
  }
  iVar3 = 0;
  if (DAT_016e8079 != 0) {
    do {
      iVar3 = iVar3 + 1;
      param_1[1] = param_1[7];
      param_1 = param_1 + 1;
    } while (iVar3 < (int)(uint)DAT_016e8079);
  }
  return 0;
}
#undef DAT_016e8079
#undef DAT_016e8124
#undef DAT_016e8178
#undef DAT_016f16fc
#define DAT_016e8079 (*(byte *)GIMG(0x16e8079))
#define DAT_016e8124 (*(undefined4 *)GIMG(0x16e8124))
#define DAT_016e8178 (*(undefined * *)GIMG(0x16e8178))
#define DAT_016f16fc (*(int *)GIMG(0x16f16fc))

// FUN_01142690 @ 0x01142690 (SporeApp(V2).c:2113788) [reloc_const]
#undef DAT_016e61a8
#undef DAT_016e8079
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8079 (*(char *)GIMG(0x16e8079))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void FUN_01142690(void)
{
  int *piVar1;
  int iVar2;
  
  FUN_01133450();
  FUN_01156780();
  if (DAT_016e8174 != 0) {
    FUN_0112c850(DAT_016e61a8,DAT_016e8174,(int *)0x0);
    DAT_016e8174 = 0;
  }
  piVar1 = &DAT_016e8118;
  do {
    if (*piVar1 != 0) {
      FUN_0112c850(DAT_016e61a8,*piVar1,(int *)0x0);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < ((int)GIMG(0x16e8120)));
  iVar2 = 0;
  if (DAT_016e8079 != 0) {
    do {
      if ((&DAT_016e8128)[iVar2] != 0) {
        FUN_0112c850(DAT_016e61a8,(&DAT_016e8128)[iVar2],(int *)0x0);
        (&DAT_016e8128)[iVar2] = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)DAT_016e8079);
  }
  FUN_01133460();
  return;
}
#undef DAT_016e61a8
#undef DAT_016e8079
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8079 (*(byte *)GIMG(0x16e8079))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// FUN_01142730 @ 0x01142730 (SporeApp(V2).c:2113824)
#undef DAT_016e807c
#define DAT_016e807c (*(byte *)GIMG(0x16e807c))
void FUN_01142730(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  DAT_016e807c = param_1;
  return;
}
#undef DAT_016e807c
#define DAT_016e807c (*(undefined1 *)GIMG(0x16e807c))
