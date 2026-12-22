/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013cadd0 (14 insns) */
uint FUN_013cadd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8ce4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8cdcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cadf8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cadf8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8cecu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cadf8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cadf8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae00 (14 insns) */
uint FUN_013cae00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8d18u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8d10u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cae28;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cae28;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8d20u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cae28;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cae28: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae30 (14 insns) */
uint FUN_013cae30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8cb0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8ca8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cae58;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cae58;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8cb8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cae58;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cae58: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae60 (14 insns) */
uint FUN_013cae60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8ee4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8edcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cae88;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cae88;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8eecu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cae88;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cae88: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae90 (14 insns) */
uint FUN_013cae90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8f18u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8f10u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caeb8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caeb8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8f20u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caeb8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caeb8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caec0 (14 insns) */
uint FUN_013caec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8eb0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8ea8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caee8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caee8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8eb8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caee8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caee8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caef0 (14 insns) */
uint FUN_013caef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9040u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9038u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caf18;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caf18;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9048u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caf18;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caf18: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caf20 (14 insns) */
uint FUN_013caf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9074u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b906cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caf48;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caf48;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b907cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caf48;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caf48: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caf50 (14 insns) */
uint FUN_013caf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b900cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9004u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caf78;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caf78;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9014u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caf78;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caf78: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caf80 (14 insns) */
uint FUN_013caf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b919cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9194u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cafa8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cafa8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b91a4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cafa8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cafa8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cafb0 (14 insns) */
uint FUN_013cafb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b91d0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b91c8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cafd8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cafd8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b91d8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cafd8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cafd8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cafe0 (14 insns) */
uint FUN_013cafe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9168u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9160u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb008;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb008;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9170u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb008;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb008: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb010 (14 insns) */
uint FUN_013cb010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9488u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9480u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb038;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb038;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9490u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb038;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb038: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb040 (14 insns) */
uint FUN_013cb040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b94bcu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b94b4u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb068;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb068;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b94c4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb068;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb068: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb070 (14 insns) */
uint FUN_013cb070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9454u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b944cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb098;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb098;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b945cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb098;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb098: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb0a0 (14 insns) */
uint FUN_013cb0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b95c4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b95bcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb0c8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb0c8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b95ccu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb0c8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb0c8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb0d0 (14 insns) */
uint FUN_013cb0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b95f8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b95f0u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb0f8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb0f8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9600u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb0f8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb0f8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb100 (14 insns) */
uint FUN_013cb100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9590u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9588u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb128;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb128;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9598u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb128;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb128: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb130 (14 insns) */
uint FUN_013cb130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b96d0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b96c8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb158;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb158;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b96d8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb158;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb158: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb160 (14 insns) */
uint FUN_013cb160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9704u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b96fcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb188;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb188;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b970cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb188;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb188: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb190 (14 insns) */
uint FUN_013cb190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b969cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9694u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb1b8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb1b8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b96a4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb1b8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb1b8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb1c0 (14 insns) */
uint FUN_013cb1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b97bcu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b97b4u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb1e8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb1e8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b97c4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb1e8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb1e8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb1f0 (14 insns) */
uint FUN_013cb1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b97f0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b97e8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb218;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb218;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b97f8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb218;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb218: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb220 (14 insns) */
uint FUN_013cb220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9788u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9780u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb248;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb248;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9790u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb248;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb248: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb250 (4 insns) */
uint FUN_013cb250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16e4174u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(TlsFree(*(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb260 (16 insns) */
uint FUN_013cb260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)((uint)GIMG(0x13cc1a4u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(((uint)GIMG(0x16e42b4u)));
  edi = (uint)(0x5u);
L_13cb273: ;
  eax = (uint)((*(uint *)(esi - 0x4u)));
  fa = esi; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ebx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_13cb273;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb290 (4 insns) */
uint FUN_013cb290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16e42b8u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(TlsFree(*(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2a0 (2 insns) */
uint FUN_013cb2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e43e0u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2b0 (2 insns) */
uint FUN_013cb2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e4448u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2c0 (2 insns) */
uint FUN_013cb2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e44b0u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2d0 (2 insns) */
uint FUN_013cb2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e4518u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2e0 (2 insns) */
uint FUN_013cb2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15ba098u)) = (uint)(((uint)GIMG(0x13ef094u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2f0 (2 insns) */
uint FUN_013cb2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15ba30cu)) = (uint)(((uint)GIMG(0x13ef094u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb300 (6 insns) */
uint FUN_013cb300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f2974u))));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f2974u)) = (uint)(eax);
  if ((!(fr == 0u))) goto L_13cb312;
  FUN_011eaa80();
  ghidra_edx = edx; return eax;
L_13cb312: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb320 (6 insns) */
uint FUN_013cb320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f2978u))));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f2978u)) = (uint)(eax);
  if ((!(fr == 0u))) goto L_13cb332;
  FUN_011eaad0();
  ghidra_edx = edx; return eax;
L_13cb332: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb340 (2 insns) */
uint FUN_013cb340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4ae0u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb350 (2 insns) */
uint FUN_013cb350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15d0348u)) = (uint)(((uint)GIMG(0x14f646cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb360 (2 insns) */
uint FUN_013cb360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15d034cu)) = (uint)(((uint)GIMG(0x14f6474u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb370 (27 insns) */
uint FUN_013cb370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f4998u))));
  edx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  if ((fa == fb)) goto L_13cb3aa;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)((esi + eax * 8u));
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  fa = esi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa >= fb)) goto L_13cb3a6;
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = 0x3ffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)((esi + 0x8u));
  *(uint *)(esi) = (uint)(eax);
  *(uint *)(esi + 0x4u) = (uint)(edx);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_13cb3a6: ;
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_13cb3aa: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_013cb370(void) { return FUN_013cb370(); }

/* lifted from 0x013cb3c0 (2 insns) */
uint FUN_013cb3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4ae1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb3d0 (2 insns) */
uint FUN_013cb3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4af0u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb3e0 (2 insns) */
uint FUN_013cb3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4af8u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb3f0 (2 insns) */
uint FUN_013cb3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4afcu)));
  FUN_011eb940(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_013cb3f0(void) { return FUN_013cb3f0(); }

/* lifted from 0x013cb400 (2 insns) */
uint FUN_013cb400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b79u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb410 (2 insns) */
uint FUN_013cb410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b7au)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb420 (2 insns) */
uint FUN_013cb420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b7bu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb430 (2 insns) */
uint FUN_013cb430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b80u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb440 (2 insns) */
uint FUN_013cb440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b81u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb450 (2 insns) */
uint FUN_013cb450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b82u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb460 (2 insns) */
uint FUN_013cb460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b83u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb470 (2 insns) */
uint FUN_013cb470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4bf0u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb480 (2 insns) */
uint FUN_013cb480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4cf4u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb490 (2 insns) */
uint FUN_013cb490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d1cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4a0 (2 insns) */
uint FUN_013cb4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c18u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4b0 (2 insns) */
uint FUN_013cb4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4cb8u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4c0 (2 insns) */
uint FUN_013cb4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c40u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4d0 (2 insns) */
uint FUN_013cb4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c7cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4e0 (2 insns) */
uint FUN_013cb4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c90u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4f0 (2 insns) */
uint FUN_013cb4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d80u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb500 (2 insns) */
uint FUN_013cb500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c68u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb510 (2 insns) */
uint FUN_013cb510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c04u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb520 (2 insns) */
uint FUN_013cb520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4ce0u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb530 (2 insns) */
uint FUN_013cb530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4dd0u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb540 (2 insns) */
uint FUN_013cb540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4da8u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb550 (2 insns) */
uint FUN_013cb550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d30u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb560 (2 insns) */
uint FUN_013cb560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c54u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb570 (2 insns) */
uint FUN_013cb570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d58u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb580 (2 insns) */
uint FUN_013cb580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4ca4u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb590 (2 insns) */
uint FUN_013cb590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d94u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5a0 (2 insns) */
uint FUN_013cb5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c2cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5b0 (2 insns) */
uint FUN_013cb5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d6cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5c0 (2 insns) */
uint FUN_013cb5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4dbcu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5d0 (2 insns) */
uint FUN_013cb5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d44u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5e0 (2 insns) */
uint FUN_013cb5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4cccu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5f0 (2 insns) */
uint FUN_013cb5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d08u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb600 (2 insns) */
uint FUN_013cb600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4de4u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb610 (2 insns) */
uint FUN_013cb610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4df8u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb640 (2 insns) */
uint FUN_013cb640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5bdcu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb650 (2 insns) */
uint FUN_013cb650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5be0u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb660 (2 insns) */
uint FUN_013cb660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5be1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb670 (2 insns) */
uint FUN_013cb670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5c11u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb680 (2 insns) */
uint FUN_013cb680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5c10u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb690 (2 insns) */
uint FUN_013cb690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f91b0u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6a0 (2 insns) */
uint FUN_013cb6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f91b1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6b0 (2 insns) */
uint FUN_013cb6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa4e4u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6c0 (2 insns) */
uint FUN_013cb6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa4e5u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6d0 (2 insns) */
uint FUN_013cb6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa561u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6e0 (2 insns) */
uint FUN_013cb6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa560u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6f0 (2 insns) */
uint FUN_013cb6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa58cu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb700 (2 insns) */
uint FUN_013cb700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa58du)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb710 (2 insns) */
uint FUN_013cb710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa5bcu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb720 (2 insns) */
uint FUN_013cb720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa5bdu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb730 (2 insns) */
uint FUN_013cb730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a5e9u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb740 (2 insns) */
uint FUN_013cb740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a5e8u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb750 (1 insns) */
uint FUN_013cb750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb760 (2 insns) */
uint FUN_013cb760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a65du)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb770 (2 insns) */
uint FUN_013cb770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a65cu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb780 (10 insns) */
uint FUN_013cb780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x15d07c0u)));
  ecx = (uint)(0x2u);
  edx = (uint)(0u);
  fr = 0u;
L_13cb790: ;
  fa = eax; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax) = (uint)(edx);
  *(uchar *)(eax + 0x4u) = (uchar)((edx & 0xffu));
  if ((!(fr == 0u))) goto L_13cb790;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7a0 (2 insns) */
uint FUN_013cb7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a689u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7b0 (2 insns) */
uint FUN_013cb7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a688u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7c0 (2 insns) */
uint FUN_013cb7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a6b8u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7d0 (2 insns) */
uint FUN_013cb7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a6b9u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7e0 (1 insns) */
uint FUN_013cb7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7f0 (1 insns) */
uint FUN_013cb7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb800 (1 insns) */
uint FUN_013cb800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb810 (2 insns) */
uint FUN_013cb810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a759u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb820 (2 insns) */
uint FUN_013cb820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a758u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb830 (1 insns) */
uint FUN_013cb830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb840 (2 insns) */
uint FUN_013cb840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a79du)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb850 (2 insns) */
uint FUN_013cb850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a79cu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb860 (1 insns) */
uint FUN_013cb860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb870 (1 insns) */
uint FUN_013cb870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb880 (1 insns) */
uint FUN_013cb880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb890 (2 insns) */
uint FUN_013cb890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a844u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb8a0 (2 insns) */
uint FUN_013cb8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a845u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb8b0 (1 insns) */
uint FUN_013cb8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb8c0 (2 insns) */
uint FUN_013cb8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170ee19u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb8d0 (2 insns) */
uint FUN_013cb8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170ee18u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb8e0 (2 insns) */
uint FUN_013cb8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1711fa4u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb8f0 (2 insns) */
uint FUN_013cb8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1711fa5u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb900 (2 insns) */
uint FUN_013cb900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1712440u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb910 (2 insns) */
uint FUN_013cb910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1712441u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb920 (2 insns) */
uint FUN_013cb920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x17185e5u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb930 (2 insns) */
uint FUN_013cb930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x17185e4u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb940 (2 insns) */
uint FUN_013cb940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171861cu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb950 (2 insns) */
uint FUN_013cb950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171861du)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb960 (1 insns) */
uint FUN_013cb960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb970 (2 insns) */
uint FUN_013cb970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718674u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb980 (2 insns) */
uint FUN_013cb980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718675u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb990 (2 insns) */
uint FUN_013cb990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x17186a1u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb9a0 (2 insns) */
uint FUN_013cb9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x17186a0u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb9b0 (2 insns) */
uint FUN_013cb9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718900u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb9c0 (2 insns) */
uint FUN_013cb9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718901u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb9d0 (2 insns) */
uint FUN_013cb9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718905u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb9e0 (2 insns) */
uint FUN_013cb9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718904u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb9f0 (2 insns) */
uint FUN_013cb9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718931u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba00 (2 insns) */
uint FUN_013cba00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718930u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba10 (2 insns) */
uint FUN_013cba10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171895du)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba20 (2 insns) */
uint FUN_013cba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171895cu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba30 (2 insns) */
uint FUN_013cba30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718988u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba40 (2 insns) */
uint FUN_013cba40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718989u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba50 (2 insns) */
uint FUN_013cba50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718a11u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba60 (2 insns) */
uint FUN_013cba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1718a10u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba70 (2 insns) */
uint FUN_013cba70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171a509u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba80 (2 insns) */
uint FUN_013cba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171a508u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cba90 (2 insns) */
uint FUN_013cba90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171c038u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbaa0 (2 insns) */
uint FUN_013cbaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171c039u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbab0 (2 insns) */
uint FUN_013cbab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171c065u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbac0 (2 insns) */
uint FUN_013cbac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171c064u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbad0 (2 insns) */
uint FUN_013cbad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171c091u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbae0 (2 insns) */
uint FUN_013cbae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171c090u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbaf0 (2 insns) */
uint FUN_013cbaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e0c0u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb00 (2 insns) */
uint FUN_013cbb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e0c1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb10 (2 insns) */
uint FUN_013cbb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e0edu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb20 (2 insns) */
uint FUN_013cbb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e0ecu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb30 (2 insns) */
uint FUN_013cbb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e128u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb40 (2 insns) */
uint FUN_013cbb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e129u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb50 (2 insns) */
uint FUN_013cbb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e158u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb60 (2 insns) */
uint FUN_013cbb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e159u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb70 (2 insns) */
uint FUN_013cbb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e188u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb80 (2 insns) */
uint FUN_013cbb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e189u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbb90 (2 insns) */
uint FUN_013cbb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e1b4u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbba0 (2 insns) */
uint FUN_013cbba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e1b5u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbbb0 (2 insns) */
uint FUN_013cbbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e1e1u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbbc0 (2 insns) */
uint FUN_013cbbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e1e0u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbbd0 (2 insns) */
uint FUN_013cbbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e20cu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbbe0 (2 insns) */
uint FUN_013cbbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e20du)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbbf0 (2 insns) */
uint FUN_013cbbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e260u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc00 (2 insns) */
uint FUN_013cbc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e261u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc10 (2 insns) */
uint FUN_013cbc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e2acu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc20 (2 insns) */
uint FUN_013cbc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e2adu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc30 (2 insns) */
uint FUN_013cbc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e2d8u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc40 (2 insns) */
uint FUN_013cbc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e2d9u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc50 (2 insns) */
uint FUN_013cbc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e304u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc60 (2 insns) */
uint FUN_013cbc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e305u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc70 (2 insns) */
uint FUN_013cbc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e331u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc80 (2 insns) */
uint FUN_013cbc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e330u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbc90 (2 insns) */
uint FUN_013cbc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e35cu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbca0 (2 insns) */
uint FUN_013cbca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e35du)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbcb0 (2 insns) */
uint FUN_013cbcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e389u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbcc0 (2 insns) */
uint FUN_013cbcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e388u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbcd0 (2 insns) */
uint FUN_013cbcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e3b4u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbce0 (2 insns) */
uint FUN_013cbce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e3b5u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbcf0 (2 insns) */
uint FUN_013cbcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e3e0u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd00 (2 insns) */
uint FUN_013cbd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e3e1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd10 (2 insns) */
uint FUN_013cbd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e40du)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd20 (2 insns) */
uint FUN_013cbd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e40cu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd30 (2 insns) */
uint FUN_013cbd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e439u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd40 (2 insns) */
uint FUN_013cbd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e438u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd50 (2 insns) */
uint FUN_013cbd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e465u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd60 (2 insns) */
uint FUN_013cbd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e464u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd70 (2 insns) */
uint FUN_013cbd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e490u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd80 (2 insns) */
uint FUN_013cbd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e491u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbd90 (2 insns) */
uint FUN_013cbd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e4bcu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbda0 (2 insns) */
uint FUN_013cbda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e4bdu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbdb0 (2 insns) */
uint FUN_013cbdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e4e8u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbdc0 (2 insns) */
uint FUN_013cbdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e4e9u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbdd0 (2 insns) */
uint FUN_013cbdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e53cu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbde0 (2 insns) */
uint FUN_013cbde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e53du)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbdf0 (2 insns) */
uint FUN_013cbdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e540u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe00 (2 insns) */
uint FUN_013cbe00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e541u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe10 (2 insns) */
uint FUN_013cbe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e56cu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe20 (2 insns) */
uint FUN_013cbe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e56du)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe30 (2 insns) */
uint FUN_013cbe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e5b1u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe40 (2 insns) */
uint FUN_013cbe40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e5b0u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe50 (2 insns) */
uint FUN_013cbe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e5ddu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe60 (2 insns) */
uint FUN_013cbe60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e5dcu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe70 (2 insns) */
uint FUN_013cbe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e609u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe80 (2 insns) */
uint FUN_013cbe80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e608u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbe90 (2 insns) */
uint FUN_013cbe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e635u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbea0 (2 insns) */
uint FUN_013cbea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e634u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbeb0 (2 insns) */
uint FUN_013cbeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e661u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbec0 (2 insns) */
uint FUN_013cbec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e660u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbed0 (2 insns) */
uint FUN_013cbed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e68du)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbee0 (2 insns) */
uint FUN_013cbee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e68cu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbef0 (2 insns) */
uint FUN_013cbef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6b9u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbf00 (2 insns) */
uint FUN_013cbf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6b8u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbf10 (2 insns) */
uint FUN_013cbf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6e4u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cbf20 (2 insns) */
uint FUN_013cbf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6e5u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}
