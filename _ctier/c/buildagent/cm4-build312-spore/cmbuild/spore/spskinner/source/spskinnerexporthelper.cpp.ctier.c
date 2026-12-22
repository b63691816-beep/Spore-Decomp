/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// nSPSkinner_cExportHelper_ExportDummyStaticSkeleton @ 0x005001c0 (SporeApp(V2).c:118797) [ci_lift, frame]
void nSPSkinner_cExportHelper_ExportDummyStaticSkeleton_ghidra(void)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(char *, [4], 0x18)
#define local_8 GHIDRA_FVAR(FILE *, 0x8)
  
  FUN_00472f50(local_18,0,"%ls.xsf");
  local_8 = fopen(local_18[0],"w");
  fprintf(local_8,"<SKELETON VERSION=\"1000\" NUMBONES=\"1\">\n");
  fprintf(local_8,"\t<BONE ID=\"0\" NAME=\"root\" NUMCHILDS=\"0\">\n");
  fprintf(local_8,"\t\t<TRANSLATION>0.000000 0.000000 0.000000</TRANSLATION>\n");
  fprintf(local_8,"\t\t<ROTATION>0.000000 0.000000 0.000000 1.000000</ROTATION>\n");
  fprintf(local_8,"\t\t<LOCALTRANSLATION>0.000000 0.000000 0.000000</LOCALTRANSLATION>\n");
  fprintf(local_8,"\t\t<LOCALROTATION>0.000000 0.000000 0.000000 1.000000</LOCALROTATION>\n");
  fprintf(local_8,"\t\t<PARENTID>-1</PARENTID>\n");
  fprintf(local_8,"\t</BONE>\n");
  fprintf(local_8,"</SKELETON>\n");
  fclose(local_8);
  FUN_00530670((int *)local_18);
  return;
}
#undef local_18
#undef local_8

// FUN_005002d0 @ 0x005002d0 (SporeApp(V2).c:118821) [ci_lift, dup_call_resolved, frame]
void FUN_005002d0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x1b8);
  float *pfVar1;
  int iVar2;
  float *pfVar3;
#define local_1b4 GHIDRA_FARR(float, [3], 0x1b4)
#define local_1a8 GHIDRA_FVAR(float *, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float *, 0x1a4)
#define local_1a0 GHIDRA_FARR(float, [4], 0x1a0)
#define local_190 GHIDRA_FVAR(int, 0x190)
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_188 GHIDRA_FVAR(undefined4 *, 0x188)
#define local_184 GHIDRA_FVAR(char *, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FARR(uint, [3], 0x17c)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FARR(undefined1, [36], 0x164)
#define local_140 GHIDRA_FARR(float, [9], 0x140)
#define local_119 GHIDRA_FVAR(undefined1, 0x119)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FARR(char, [200], 0x104)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(char *, [4], 0x18)
#define local_8 GHIDRA_FVAR(FILE *, 0x8)
  
  local_119 = 0;
  local_180 = *param_1;
  FUN_00472f50(local_18,0,"%ls.xsf");
  local_184 = local_18[0];
  local_8 = fopen(local_18[0],"w");
  local_188 = param_1 + 0x15;
  fprintf(local_8,"<SKELETON VERSION=\"1000\" NUMBONES=\"%d\">\n");
  for (local_1c = 0; local_18c = param_1 + 0x15,
      local_1c < (uint)((param_1[0x16] - *local_18c) / 0xd8); local_1c = local_1c + 1) {
    local_108 = local_1c * 0xd8 + param_1[0x15];
    switch(*(undefined4 *)(local_108 + 0xc)) {
    case 0: ;
      sprintf(local_104,"joint_rootnode_%d");
      break;
    case 1: ;
      if (*(char *)(param_1[9] + 0x44 + *(int *)(local_108 + 8) * 0x54) == '\0') {
        sprintf(local_104,"joint_bone_%d");
      }
      else {
        sprintf(local_104,"joint_connbone_%d");
      }
      break;
    case 2: ;
      sprintf(local_104,"joint_fakenode_%d");
      break;
    case 3: ;
      sprintf(local_104,"joint_eenode_%d");
      break;
    case 4: ;
      sprintf(local_104,"joint_rigblock_%d");
    }
    local_190 = local_108 + 0x10;
    fprintf(local_8,"\t<BONE ID=\"%d\" NAME=\"%s\" NUMCHILDS=\"%d\">\n");
    fprintf(local_8,"\t\t<TRANSLATION>%f %f %f</TRANSLATION>\n",(double)*(float *)(local_108 + 0x78)
            ,(double)*(float *)(local_108 + 0x7c),(double)*(float *)(local_108 + 0x80));
    local_1a4 = FUN_00472b80(local_1a0,(float *)(local_108 + 0x84),0.0);
    FUN_00501290(&local_3c,local_1a4);
    fprintf(local_8,"\t\t<ROTATION>%f %f %f %f</ROTATION>\n",(double)local_3c,(double)fStack_38,
            (double)fStack_34,(double)-fStack_30);
    local_1a8 = FUN_0041ded0(local_164,local_108 + 0x54);
    pfVar1 = local_1a8;
    pfVar3 = local_140;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    pfVar1 = _Unchecked_idl0_T(local_1b4,(float *)(local_108 + 0x48),local_140);
    local_170 = *pfVar1;
    local_16c = pfVar1[1];
    local_168 = pfVar1[2];
    pfVar1 = (float *)FUN_00422020(local_17c,(uint *)&local_170);
    local_114 = *pfVar1;
    local_110 = pfVar1[1];
    local_10c = pfVar1[2];
    fprintf(local_8,"\t\t<LOCALTRANSLATION>%f %f %f</LOCALTRANSLATION>\n",(double)local_114,
            (double)local_110,(double)local_10c);
    Matrix33ToQuaternion(&local_2c,(float *)(local_108 + 0x54));
    fprintf(local_8,"\t\t<LOCALROTATION>%f %f %f %f</LOCALROTATION>\n",(double)local_2c,
            (double)fStack_28,(double)fStack_24,(double)fStack_20);
    fprintf(local_8,"\t\t<PARENTID>%d</PARENTID>\n");
    for (local_118 = 0;
        local_118 < (uint)(*(int *)(local_108 + 0x14) - *(int *)(local_108 + 0x10) >> 2);
        local_118 = local_118 + 1) {
      fprintf(local_8,"\t\t<CHILDID>%d</CHILDID>\n");
    }
    fprintf(local_8,"\t</BONE>\n");
  }
  fprintf(local_8,"</SKELETON>\n");
  fclose(local_8);
  FUN_00530670((int *)local_18);
  return;
}
#undef local_1b4
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_140
#undef local_119
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef local_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_8
