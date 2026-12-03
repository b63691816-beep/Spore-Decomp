/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0137f810 (4 insns) */
uint FUN_0137f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7d90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f820 (19 insns) */
uint FUN_0137f820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(((uint)GIMG(0x16b3de8u)));
  edi = (uint)(0x5u);
L_137f830: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c2f340(ecx));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1485238u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1485224u)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x1485214u)));
  fa = esi; fb = 0x98u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_137f830;
  tmp = (uint)(((uint)FUN_013c7db0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f870 (4 insns) */
uint FUN_0137f870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7f40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f880 (4 insns) */
uint FUN_0137f880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7de0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f890 (4 insns) */
uint FUN_0137f890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7df0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8a0 (4 insns) */
uint FUN_0137f8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8b0 (4 insns) */
uint FUN_0137f8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8c0 (4 insns) */
uint FUN_0137f8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8d0 (10 insns) */
uint FUN_0137f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0x40u);
  edi = (uint)(((uint)GIMG(0x16b4178u)));
  tmp = (uint)(((uint)FUN_013c7e80)); esp -= 4u; *(uint *)esp = tmp;
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8f0 (6 insns) */
uint FUN_0137f8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b42b8u)));
  eax = FUNCI_007c3f70(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c7d80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f910 (4 insns) */
uint FUN_0137f910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f920 (4 insns) */
uint FUN_0137f920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f930 (4 insns) */
uint FUN_0137f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f940 (4 insns) */
uint FUN_0137f940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd30 (6 insns) */
uint FUN_0137fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b4510u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c7f80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd50 (6 insns) */
uint FUN_0137fd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b4511u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c7f90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd70 (3 insns) */
uint FUN_0137fd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8554u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b4544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd90 (7 insns) */
uint FUN_0137fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16b4548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fdb0 (7 insns) */
uint FUN_0137fdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16b454cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fdd0 (4 insns) */
uint FUN_0137fdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8000)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fde0 (4 insns) */
uint FUN_0137fde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7fa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fdf0 (4 insns) */
uint FUN_0137fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7fd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fe00 (6 insns) */
uint FUN_0137fe00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f60a8u)));
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  *(float *)((uint)GIMG(0x16b4550u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fe20 (4 insns) */
uint FUN_0137fe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8030)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fe90 (6 insns) */
uint FUN_0137fe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c45b4u)));
  FUN_00743b50(ecx);
  tmp = (uint)(((uint)FUN_013c8050)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137feb0 (3 insns) */
uint FUN_0137feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a87b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c4bc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ff30 (5 insns) */
uint FUN_0137ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c4bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ff50 (6 insns) */
uint FUN_0137ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c4b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ff80 (12 insns) */
uint FUN_0137ff80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c4b98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c4b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4ba8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c4bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ffe0 (5 insns) */
uint FUN_0137ffe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c45f0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c45f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c45f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380000 (5 insns) */
uint FUN_01380000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c45fcu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c4600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380020 (5 insns) */
uint FUN_01380020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4608u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c460cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380040 (5 insns) */
uint FUN_01380040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4614u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c4618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c461cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380060 (5 insns) */
uint FUN_01380060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4620u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c4624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380080 (5 insns) */
uint FUN_01380080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c462cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c4630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013800a0 (5 insns) */
uint FUN_013800a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4638u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c463cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013800c0 (5 insns) */
uint FUN_013800c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4644u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c4648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c464cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013800e0 (5 insns) */
uint FUN_013800e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4650u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c4654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380100 (5 insns) */
uint FUN_01380100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c465cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c4660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380120 (5 insns) */
uint FUN_01380120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4668u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c466cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380140 (5 insns) */
uint FUN_01380140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4674u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c4678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c467cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380160 (5 insns) */
uint FUN_01380160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4680u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c4684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380180 (5 insns) */
uint FUN_01380180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c468cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c4690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013801a0 (5 insns) */
uint FUN_013801a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4698u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c469cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013801c0 (5 insns) */
uint FUN_013801c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46a4u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c46a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013801e0 (5 insns) */
uint FUN_013801e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46b0u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c46b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380200 (5 insns) */
uint FUN_01380200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46bcu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c46c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380220 (5 insns) */
uint FUN_01380220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46c8u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c46ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380240 (5 insns) */
uint FUN_01380240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46d4u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c46d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380260 (5 insns) */
uint FUN_01380260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46e0u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c46e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380280 (5 insns) */
uint FUN_01380280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46ecu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c46f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013802a0 (5 insns) */
uint FUN_013802a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46f8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c46fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013802c0 (5 insns) */
uint FUN_013802c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4704u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c4708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c470cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013802e0 (5 insns) */
uint FUN_013802e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4710u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c4714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380300 (5 insns) */
uint FUN_01380300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c471cu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c4720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380320 (5 insns) */
uint FUN_01380320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4728u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c472cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380340 (5 insns) */
uint FUN_01380340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4734u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c4738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c473cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380360 (5 insns) */
uint FUN_01380360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4740u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c4744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380380 (5 insns) */
uint FUN_01380380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c474cu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c4750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013803a0 (5 insns) */
uint FUN_013803a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4758u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c475cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013803c0 (5 insns) */
uint FUN_013803c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4764u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c4768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c476cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013803e0 (5 insns) */
uint FUN_013803e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4770u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c4774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380400 (5 insns) */
uint FUN_01380400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c477cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c4780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380420 (5 insns) */
uint FUN_01380420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4788u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c478cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380440 (5 insns) */
uint FUN_01380440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4794u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c4798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c479cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380460 (5 insns) */
uint FUN_01380460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47a0u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c47a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380480 (5 insns) */
uint FUN_01380480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47acu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c47b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013804a0 (5 insns) */
uint FUN_013804a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47b8u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c47bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013804c0 (5 insns) */
uint FUN_013804c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47c4u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c47c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013804e0 (5 insns) */
uint FUN_013804e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47d0u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c47d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380500 (5 insns) */
uint FUN_01380500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47dcu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c47e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380520 (5 insns) */
uint FUN_01380520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47e8u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c47ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380540 (5 insns) */
uint FUN_01380540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47f4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c47f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380560 (5 insns) */
uint FUN_01380560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4800u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c4804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380580 (5 insns) */
uint FUN_01380580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c480cu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c4810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013805a0 (5 insns) */
uint FUN_013805a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4818u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c481cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013805c0 (5 insns) */
uint FUN_013805c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4824u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c4828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c482cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013805e0 (5 insns) */
uint FUN_013805e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4830u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c4834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380600 (5 insns) */
uint FUN_01380600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c483cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c4840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380620 (10 insns) */
uint FUN_01380620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c4848u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c484cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380650 (5 insns) */
uint FUN_01380650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4854u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c4858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c485cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380670 (5 insns) */
uint FUN_01380670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4860u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c4864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380690 (5 insns) */
uint FUN_01380690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c486cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c4870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013806b0 (5 insns) */
uint FUN_013806b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4878u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c487cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013806d0 (5 insns) */
uint FUN_013806d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4884u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c4888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c488cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013806f0 (5 insns) */
uint FUN_013806f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4890u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c4894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380710 (5 insns) */
uint FUN_01380710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c489cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c48a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380730 (5 insns) */
uint FUN_01380730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48a8u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c48acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380750 (5 insns) */
uint FUN_01380750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48b4u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c48b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380770 (5 insns) */
uint FUN_01380770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48c0u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c48c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380790 (5 insns) */
uint FUN_01380790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48ccu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c48d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013807b0 (5 insns) */
uint FUN_013807b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48d8u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c48dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013807d0 (5 insns) */
uint FUN_013807d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48e4u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c48e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013807f0 (5 insns) */
uint FUN_013807f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48f0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c48f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380810 (5 insns) */
uint FUN_01380810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48fcu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c4900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4904u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380830 (5 insns) */
uint FUN_01380830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4908u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c490cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4910u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380850 (5 insns) */
uint FUN_01380850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4914u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c4918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c491cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380870 (5 insns) */
uint FUN_01380870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4920u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c4924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4928u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380890 (5 insns) */
uint FUN_01380890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c492cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c4930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4934u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013808b0 (5 insns) */
uint FUN_013808b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4938u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c493cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013808d0 (5 insns) */
uint FUN_013808d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4944u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c4948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c494cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013808f0 (5 insns) */
uint FUN_013808f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4950u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c4954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4958u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380910 (5 insns) */
uint FUN_01380910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c495cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c4960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4964u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380930 (5 insns) */
uint FUN_01380930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4968u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c496cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4970u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380950 (5 insns) */
uint FUN_01380950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4974u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c4978u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c497cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380970 (5 insns) */
uint FUN_01380970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4980u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c4984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4988u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380990 (5 insns) */
uint FUN_01380990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c498cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c4990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4994u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013809b0 (5 insns) */
uint FUN_013809b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4998u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c499cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013809d0 (5 insns) */
uint FUN_013809d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49a4u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c49a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013809f0 (5 insns) */
uint FUN_013809f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49b0u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c49b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a10 (5 insns) */
uint FUN_01380a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49bcu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c49c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a30 (5 insns) */
uint FUN_01380a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49c8u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c49ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a50 (5 insns) */
uint FUN_01380a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49d4u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c49d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a70 (5 insns) */
uint FUN_01380a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49e0u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c49e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a90 (5 insns) */
uint FUN_01380a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49ecu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c49f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380ab0 (5 insns) */
uint FUN_01380ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49f8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c49fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380ad0 (5 insns) */
uint FUN_01380ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a04u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c4a08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380af0 (5 insns) */
uint FUN_01380af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a10u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c4a14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b10 (5 insns) */
uint FUN_01380b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a1cu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c4a20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b30 (5 insns) */
uint FUN_01380b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a28u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c4a2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b50 (5 insns) */
uint FUN_01380b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a34u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c4a38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b70 (5 insns) */
uint FUN_01380b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a40u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c4a44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b90 (5 insns) */
uint FUN_01380b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a4cu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c4a50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380bb0 (5 insns) */
uint FUN_01380bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a58u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c4a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380bd0 (5 insns) */
uint FUN_01380bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a64u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c4a68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380bf0 (5 insns) */
uint FUN_01380bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a70u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c4a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c10 (5 insns) */
uint FUN_01380c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a7cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c4a80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c30 (5 insns) */
uint FUN_01380c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a88u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c4a8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c50 (5 insns) */
uint FUN_01380c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a94u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c4a98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c70 (5 insns) */
uint FUN_01380c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4aa0u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c4aa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4aa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c90 (5 insns) */
uint FUN_01380c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4aacu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c4ab0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ab4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380cb0 (5 insns) */
uint FUN_01380cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ab8u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c4abcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ac0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380cd0 (5 insns) */
uint FUN_01380cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ac4u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c4ac8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4accu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380cf0 (5 insns) */
uint FUN_01380cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ad0u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c4ad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ad8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d10 (5 insns) */
uint FUN_01380d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4adcu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c4ae0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ae4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d30 (7 insns) */
uint FUN_01380d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a58u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a5cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a60u))));
  *(uint *)((uint)GIMG(0x16c4ae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4aecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4af0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d60 (7 insns) */
uint FUN_01380d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a70u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a74u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a78u))));
  *(uint *)((uint)GIMG(0x16c4af4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4af8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4afcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d90 (7 insns) */
uint FUN_01380d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a34u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a38u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a3cu))));
  *(uint *)((uint)GIMG(0x16c4b00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b04u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b08u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380dc0 (7 insns) */
uint FUN_01380dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a64u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a68u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a6cu))));
  *(uint *)((uint)GIMG(0x16c4b0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b10u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b14u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380df0 (7 insns) */
uint FUN_01380df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a7cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a80u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a84u))));
  *(uint *)((uint)GIMG(0x16c4b18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b1cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b20u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380e20 (7 insns) */
uint FUN_01380e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a40u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a44u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a48u))));
  *(uint *)((uint)GIMG(0x16c4b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b28u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b2cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380e50 (7 insns) */
uint FUN_01380e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a28u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a2cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a30u))));
  *(uint *)((uint)GIMG(0x16c4b30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b34u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b38u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380e80 (7 insns) */
uint FUN_01380e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a88u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a8cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a90u))));
  *(uint *)((uint)GIMG(0x16c4b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b40u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b44u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380eb0 (7 insns) */
uint FUN_01380eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a94u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a98u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a9cu))));
  *(uint *)((uint)GIMG(0x16c4b48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b4cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b50u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380ee0 (5 insns) */
uint FUN_01380ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4b54u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c4b58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380f00 (6 insns) */
uint FUN_01380f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c4b94u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c8060)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380f20 (6 insns) */
uint FUN_01380f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c4b95u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c8070)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381000 (5 insns) */
uint FUN_01381000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c51d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381020 (12 insns) */
uint FUN_01381020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c51acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c51b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c51c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381080 (5 insns) */
uint FUN_01381080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c14u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c4c18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013810a0 (5 insns) */
uint FUN_013810a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c20u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c4c24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013810c0 (5 insns) */
uint FUN_013810c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c2cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c4c30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013810e0 (5 insns) */
uint FUN_013810e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c38u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c4c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381100 (5 insns) */
uint FUN_01381100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c44u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c4c48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381120 (5 insns) */
uint FUN_01381120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c50u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c4c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381140 (5 insns) */
uint FUN_01381140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c5cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c4c60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381160 (5 insns) */
uint FUN_01381160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c68u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c4c6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381180 (5 insns) */
uint FUN_01381180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c74u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c4c78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013811a0 (5 insns) */
uint FUN_013811a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c80u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c4c84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013811c0 (5 insns) */
uint FUN_013811c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c8cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c4c90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013811e0 (5 insns) */
uint FUN_013811e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c98u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c4c9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ca0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381200 (5 insns) */
uint FUN_01381200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ca4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c4ca8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381220 (5 insns) */
uint FUN_01381220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cb0u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c4cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381240 (5 insns) */
uint FUN_01381240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cbcu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c4cc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381260 (5 insns) */
uint FUN_01381260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cc8u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c4cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381280 (5 insns) */
uint FUN_01381280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cd4u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c4cd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013812a0 (5 insns) */
uint FUN_013812a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ce0u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c4ce4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ce8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013812c0 (5 insns) */
uint FUN_013812c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cecu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c4cf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013812e0 (5 insns) */
uint FUN_013812e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cf8u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c4cfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381300 (5 insns) */
uint FUN_01381300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d04u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c4d08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381320 (5 insns) */
uint FUN_01381320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d10u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c4d14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381340 (5 insns) */
uint FUN_01381340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d1cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c4d20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381360 (5 insns) */
uint FUN_01381360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d28u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c4d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381380 (5 insns) */
uint FUN_01381380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d34u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c4d38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013813a0 (5 insns) */
uint FUN_013813a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d40u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c4d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013813c0 (5 insns) */
uint FUN_013813c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d4cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c4d50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013813e0 (5 insns) */
uint FUN_013813e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d58u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c4d5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381400 (5 insns) */
uint FUN_01381400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d64u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c4d68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381420 (5 insns) */
uint FUN_01381420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d70u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c4d74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381440 (5 insns) */
uint FUN_01381440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d7cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c4d80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381460 (5 insns) */
uint FUN_01381460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d88u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c4d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381480 (5 insns) */
uint FUN_01381480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d94u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c4d98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013814a0 (5 insns) */
uint FUN_013814a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4da0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c4da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4da8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013814c0 (5 insns) */
uint FUN_013814c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4dacu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c4db0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4db4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013814e0 (5 insns) */
uint FUN_013814e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4db8u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c4dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381500 (5 insns) */
uint FUN_01381500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4dc4u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c4dc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381520 (5 insns) */
uint FUN_01381520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4dd0u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c4dd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381540 (5 insns) */
uint FUN_01381540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ddcu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c4de0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4de4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381560 (5 insns) */
uint FUN_01381560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4de8u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c4decu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4df0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381580 (5 insns) */
uint FUN_01381580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4df4u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c4df8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013815a0 (5 insns) */
uint FUN_013815a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e00u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c4e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013815c0 (5 insns) */
uint FUN_013815c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e0cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c4e10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013815e0 (5 insns) */
uint FUN_013815e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e18u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c4e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381600 (5 insns) */
uint FUN_01381600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e24u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c4e28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381620 (5 insns) */
uint FUN_01381620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e30u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c4e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381640 (5 insns) */
uint FUN_01381640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e3cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c4e40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381660 (5 insns) */
uint FUN_01381660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e48u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c4e4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381680 (5 insns) */
uint FUN_01381680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e54u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c4e58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816a0 (5 insns) */
uint FUN_013816a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e60u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c4e64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816c0 (10 insns) */
uint FUN_013816c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c4e6cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c4e70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816f0 (5 insns) */
uint FUN_013816f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e78u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c4e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381710 (5 insns) */
uint FUN_01381710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e84u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c4e88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381730 (5 insns) */
uint FUN_01381730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e90u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c4e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381750 (5 insns) */
uint FUN_01381750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e9cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c4ea0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381770 (5 insns) */
uint FUN_01381770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ea8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c4eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4eb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381790 (5 insns) */
uint FUN_01381790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4eb4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c4eb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ebcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817b0 (5 insns) */
uint FUN_013817b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ec0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c4ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ec8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817d0 (5 insns) */
uint FUN_013817d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4eccu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c4ed0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817f0 (5 insns) */
uint FUN_013817f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ed8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c4edcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ee0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381810 (5 insns) */
uint FUN_01381810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ee4u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c4ee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4eecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381830 (5 insns) */
uint FUN_01381830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ef0u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c4ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ef8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381850 (5 insns) */
uint FUN_01381850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4efcu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c4f00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381870 (5 insns) */
uint FUN_01381870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f08u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c4f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381890 (5 insns) */
uint FUN_01381890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f14u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c4f18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818b0 (5 insns) */
uint FUN_013818b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f20u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c4f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818d0 (5 insns) */
uint FUN_013818d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f2cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c4f30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818f0 (5 insns) */
uint FUN_013818f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f38u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c4f3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381910 (5 insns) */
uint FUN_01381910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f44u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c4f48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381930 (5 insns) */
uint FUN_01381930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f50u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c4f54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381950 (5 insns) */
uint FUN_01381950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f5cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c4f60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381970 (5 insns) */
uint FUN_01381970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f68u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c4f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381990 (5 insns) */
uint FUN_01381990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f74u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c4f78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819b0 (5 insns) */
uint FUN_013819b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f80u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c4f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819d0 (5 insns) */
uint FUN_013819d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f8cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c4f90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819f0 (5 insns) */
uint FUN_013819f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f98u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c4f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a10 (5 insns) */
uint FUN_01381a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fa4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c4fa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4facu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a30 (5 insns) */
uint FUN_01381a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fb0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c4fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a50 (5 insns) */
uint FUN_01381a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fbcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c4fc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a70 (5 insns) */
uint FUN_01381a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fc8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c4fccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a90 (5 insns) */
uint FUN_01381a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fd4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c4fd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ab0 (5 insns) */
uint FUN_01381ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fe0u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c4fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ad0 (5 insns) */
uint FUN_01381ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fecu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c4ff0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ff4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381af0 (5 insns) */
uint FUN_01381af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ff8u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c4ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b10 (5 insns) */
uint FUN_01381b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5004u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c5008u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c500cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b30 (5 insns) */
uint FUN_01381b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5010u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c5014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5018u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b50 (5 insns) */
uint FUN_01381b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c501cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c5020u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5024u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b70 (5 insns) */
uint FUN_01381b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5028u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c502cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5030u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b90 (5 insns) */
uint FUN_01381b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5034u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c5038u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c503cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bb0 (5 insns) */
uint FUN_01381bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5040u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c5044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5048u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bd0 (5 insns) */
uint FUN_01381bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c504cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c5050u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5054u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bf0 (5 insns) */
uint FUN_01381bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5058u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c505cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5060u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c10 (5 insns) */
uint FUN_01381c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5064u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c5068u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c506cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c30 (5 insns) */
uint FUN_01381c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5070u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c5074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5078u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c50 (5 insns) */
uint FUN_01381c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c507cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c5080u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5084u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c70 (5 insns) */
uint FUN_01381c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5088u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c508cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5090u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c90 (5 insns) */
uint FUN_01381c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5094u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c5098u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c509cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cb0 (5 insns) */
uint FUN_01381cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50a0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c50a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cd0 (5 insns) */
uint FUN_01381cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50acu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c50b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cf0 (5 insns) */
uint FUN_01381cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50b8u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c50bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d10 (5 insns) */
uint FUN_01381d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50c4u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c50c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d30 (5 insns) */
uint FUN_01381d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50d0u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c50d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d50 (5 insns) */
uint FUN_01381d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50dcu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c50e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d70 (5 insns) */
uint FUN_01381d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50e8u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c50ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d90 (5 insns) */
uint FUN_01381d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50f4u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c50f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381db0 (5 insns) */
uint FUN_01381db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5100u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c5104u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5108u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381dd0 (7 insns) */
uint FUN_01381dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c507cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5080u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5084u))));
  *(uint *)((uint)GIMG(0x16c510cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5110u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5114u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e00 (7 insns) */
uint FUN_01381e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5094u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5098u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c509cu))));
  *(uint *)((uint)GIMG(0x16c5118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c511cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5120u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e30 (7 insns) */
uint FUN_01381e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5058u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c505cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5060u))));
  *(uint *)((uint)GIMG(0x16c5124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5128u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c512cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e60 (7 insns) */
uint FUN_01381e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5088u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c508cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5090u))));
  *(uint *)((uint)GIMG(0x16c5130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5134u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5138u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e90 (7 insns) */
uint FUN_01381e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50a8u))));
  *(uint *)((uint)GIMG(0x16c513cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5140u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5144u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ec0 (7 insns) */
uint FUN_01381ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5064u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5068u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c506cu))));
  *(uint *)((uint)GIMG(0x16c5148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c514cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5150u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ef0 (7 insns) */
uint FUN_01381ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c504cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5050u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5054u))));
  *(uint *)((uint)GIMG(0x16c5154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5158u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c515cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f20 (7 insns) */
uint FUN_01381f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50acu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50b0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50b4u))));
  *(uint *)((uint)GIMG(0x16c5160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5164u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5168u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f50 (7 insns) */
uint FUN_01381f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50c0u))));
  *(uint *)((uint)GIMG(0x16c516cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5170u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5174u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f80 (5 insns) */
uint FUN_01381f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5178u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c517cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5180u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381fa0 (6 insns) */
uint FUN_01381fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f60a8u)));
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  *(float *)((uint)GIMG(0x16c5184u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382020 (3 insns) */
uint FUN_01382020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8820u))));
  *(uint *)((uint)GIMG(0x16c51e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382090 (6 insns) */
uint FUN_01382090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f60a8u)));
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  *(float *)((uint)GIMG(0x16c5258u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013820b0 (3 insns) */
uint FUN_013820b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8854u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c528cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382130 (5 insns) */
uint FUN_01382130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c52b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382150 (12 insns) */
uint FUN_01382150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5290u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c529cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c52a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382330 (5 insns) */
uint FUN_01382330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5378u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382350 (12 insns) */
uint FUN_01382350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c534cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c535cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c536cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013823b0 (6 insns) */
uint FUN_013823b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a889cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c5348u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013823e0 (4 insns) */
uint FUN_013823e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a889cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c5344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013824c0 (5 insns) */
uint FUN_013824c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c542cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013824e0 (6 insns) */
uint FUN_013824e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c53c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382510 (12 insns) */
uint FUN_01382510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c540cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5410u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c541cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5420u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382570 (4 insns) */
uint FUN_01382570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c80e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382580 (4 insns) */
uint FUN_01382580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8080)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382590 (4 insns) */
uint FUN_01382590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c80b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013825a0 (3 insns) */
uint FUN_013825a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8954u))));
  *(uint *)((uint)GIMG(0x16c53b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382670 (5 insns) */
uint FUN_01382670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382690 (12 insns) */
uint FUN_01382690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013826f0 (5 insns) */
uint FUN_013826f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54c0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c54c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382710 (5 insns) */
uint FUN_01382710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54ccu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c54d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382730 (5 insns) */
uint FUN_01382730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54d8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c54dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382750 (5 insns) */
uint FUN_01382750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54e4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c54e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382770 (5 insns) */
uint FUN_01382770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54f0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c54f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382790 (5 insns) */
uint FUN_01382790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54fcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c5500u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5504u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827b0 (5 insns) */
uint FUN_013827b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5508u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c550cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5510u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827d0 (5 insns) */
uint FUN_013827d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5514u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c5518u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c551cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827f0 (5 insns) */
uint FUN_013827f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5520u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c5524u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5528u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382810 (5 insns) */
uint FUN_01382810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c552cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c5530u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5534u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382830 (5 insns) */
uint FUN_01382830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5538u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c553cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5540u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382850 (5 insns) */
uint FUN_01382850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5544u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c5548u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c554cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382870 (5 insns) */
uint FUN_01382870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5550u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c5554u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5558u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382890 (5 insns) */
uint FUN_01382890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c555cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c5560u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5564u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013828b0 (5 insns) */
uint FUN_013828b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5568u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c556cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5570u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013828d0 (5 insns) */
uint FUN_013828d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5574u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c5578u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c557cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013828f0 (5 insns) */
uint FUN_013828f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5580u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c5584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5588u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382910 (5 insns) */
uint FUN_01382910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c558cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c5590u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5594u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382930 (5 insns) */
uint FUN_01382930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5598u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c559cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382950 (5 insns) */
uint FUN_01382950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55a4u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c55a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382970 (5 insns) */
uint FUN_01382970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55b0u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c55b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382990 (5 insns) */
uint FUN_01382990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55bcu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c55c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013829b0 (5 insns) */
uint FUN_013829b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55c8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c55ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013829d0 (5 insns) */
uint FUN_013829d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55d4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c55d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013829f0 (5 insns) */
uint FUN_013829f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55e0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c55e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a10 (5 insns) */
uint FUN_01382a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55ecu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c55f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a30 (5 insns) */
uint FUN_01382a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55f8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c55fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5600u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a50 (5 insns) */
uint FUN_01382a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5604u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c5608u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c560cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a70 (5 insns) */
uint FUN_01382a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5610u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c5614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5618u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a90 (5 insns) */
uint FUN_01382a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c561cu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c5620u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5624u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ab0 (5 insns) */
uint FUN_01382ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5628u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c562cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5630u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ad0 (5 insns) */
uint FUN_01382ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5634u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c5638u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c563cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382af0 (5 insns) */
uint FUN_01382af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5640u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c5644u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5648u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b10 (5 insns) */
uint FUN_01382b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c564cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c5650u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b30 (5 insns) */
uint FUN_01382b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5658u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c565cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5660u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b50 (5 insns) */
uint FUN_01382b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5664u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c5668u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c566cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b70 (5 insns) */
uint FUN_01382b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5670u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c5674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5678u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b90 (5 insns) */
uint FUN_01382b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c567cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c5680u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5684u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382bb0 (5 insns) */
uint FUN_01382bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5688u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c568cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382bd0 (5 insns) */
uint FUN_01382bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5694u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c5698u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c569cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382bf0 (5 insns) */
uint FUN_01382bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56a0u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c56a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c10 (5 insns) */
uint FUN_01382c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56acu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c56b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c30 (5 insns) */
uint FUN_01382c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56b8u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c56bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c50 (5 insns) */
uint FUN_01382c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56c4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c56c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c70 (5 insns) */
uint FUN_01382c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56d0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c56d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c90 (5 insns) */
uint FUN_01382c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56dcu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c56e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382cb0 (5 insns) */
uint FUN_01382cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56e8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c56ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382cd0 (5 insns) */
uint FUN_01382cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56f4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c56f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382cf0 (5 insns) */
uint FUN_01382cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5700u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c5704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d10 (5 insns) */
uint FUN_01382d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c570cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c5710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d30 (10 insns) */
uint FUN_01382d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c5718u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c571cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d60 (5 insns) */
uint FUN_01382d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5724u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c5728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c572cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d80 (5 insns) */
uint FUN_01382d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5730u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c5734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382da0 (5 insns) */
uint FUN_01382da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c573cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c5740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382dc0 (5 insns) */
uint FUN_01382dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5748u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c574cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382de0 (5 insns) */
uint FUN_01382de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5754u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c5758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c575cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e00 (5 insns) */
uint FUN_01382e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5760u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c5764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e20 (5 insns) */
uint FUN_01382e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c576cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c5770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e40 (5 insns) */
uint FUN_01382e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5778u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c577cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e60 (5 insns) */
uint FUN_01382e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5784u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c5788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c578cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e80 (5 insns) */
uint FUN_01382e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5790u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c5794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ea0 (5 insns) */
uint FUN_01382ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c579cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c57a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ec0 (5 insns) */
uint FUN_01382ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57a8u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c57acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ee0 (5 insns) */
uint FUN_01382ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57b4u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c57b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f00 (5 insns) */
uint FUN_01382f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57c0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c57c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f20 (5 insns) */
uint FUN_01382f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57ccu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c57d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f40 (5 insns) */
uint FUN_01382f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57d8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c57dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f60 (5 insns) */
uint FUN_01382f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57e4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c57e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f80 (5 insns) */
uint FUN_01382f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57f0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c57f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382fa0 (5 insns) */
uint FUN_01382fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57fcu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c5800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382fc0 (5 insns) */
uint FUN_01382fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5808u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c580cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382fe0 (5 insns) */
uint FUN_01382fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5814u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c5818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c581cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383000 (5 insns) */
uint FUN_01383000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5820u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c5824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383020 (5 insns) */
uint FUN_01383020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c582cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c5830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383040 (5 insns) */
uint FUN_01383040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5838u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c583cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383060 (5 insns) */
uint FUN_01383060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5844u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c5848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c584cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383080 (5 insns) */
uint FUN_01383080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5850u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c5854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013830a0 (5 insns) */
uint FUN_013830a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c585cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c5860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013830c0 (5 insns) */
uint FUN_013830c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5868u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c586cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013830e0 (5 insns) */
uint FUN_013830e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5874u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c5878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c587cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383100 (5 insns) */
uint FUN_01383100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5880u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c5884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383120 (5 insns) */
uint FUN_01383120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c588cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c5890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383140 (5 insns) */
uint FUN_01383140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5898u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c589cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383160 (5 insns) */
uint FUN_01383160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58a4u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c58a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383180 (5 insns) */
uint FUN_01383180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58b0u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c58b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013831a0 (5 insns) */
uint FUN_013831a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58bcu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c58c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013831c0 (5 insns) */
uint FUN_013831c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58c8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c58ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013831e0 (5 insns) */
uint FUN_013831e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58d4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c58d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383200 (5 insns) */
uint FUN_01383200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58e0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c58e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383220 (5 insns) */
uint FUN_01383220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58ecu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c58f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383240 (5 insns) */
uint FUN_01383240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58f8u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c58fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383260 (5 insns) */
uint FUN_01383260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5904u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c5908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c590cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383280 (5 insns) */
uint FUN_01383280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5910u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c5914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013832a0 (5 insns) */
uint FUN_013832a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c591cu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c5920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013832c0 (5 insns) */
uint FUN_013832c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5928u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c592cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013832e0 (5 insns) */
uint FUN_013832e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5934u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c5938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c593cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383300 (5 insns) */
uint FUN_01383300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5940u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c5944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383320 (5 insns) */
uint FUN_01383320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c594cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c5950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383340 (5 insns) */
uint FUN_01383340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5958u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c595cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383360 (5 insns) */
uint FUN_01383360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5964u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c5968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c596cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383380 (5 insns) */
uint FUN_01383380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5970u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c5974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013833a0 (5 insns) */
uint FUN_013833a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c597cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c5980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013833c0 (5 insns) */
uint FUN_013833c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5988u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c598cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013833e0 (5 insns) */
uint FUN_013833e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5994u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c5998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c599cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383400 (5 insns) */
uint FUN_01383400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c59a0u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c59a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383420 (5 insns) */
uint FUN_01383420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c59acu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c59b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383440 (7 insns) */
uint FUN_01383440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5928u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c592cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5930u))));
  *(uint *)((uint)GIMG(0x16c59b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383470 (7 insns) */
uint FUN_01383470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5940u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5944u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5948u))));
  *(uint *)((uint)GIMG(0x16c59c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59c8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59ccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013834a0 (7 insns) */
uint FUN_013834a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5904u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5908u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c590cu))));
  *(uint *)((uint)GIMG(0x16c59d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59d4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59d8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013834d0 (7 insns) */
uint FUN_013834d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5934u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5938u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c593cu))));
  *(uint *)((uint)GIMG(0x16c59dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59e0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59e4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383500 (7 insns) */
uint FUN_01383500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c594cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5950u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5954u))));
  *(uint *)((uint)GIMG(0x16c59e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59ecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59f0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383530 (7 insns) */
uint FUN_01383530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5910u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5914u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5918u))));
  *(uint *)((uint)GIMG(0x16c59f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59f8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59fcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383560 (7 insns) */
uint FUN_01383560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c58f8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c58fcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5900u))));
  *(uint *)((uint)GIMG(0x16c5a00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a04u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5a08u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383590 (7 insns) */
uint FUN_01383590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5958u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c595cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5960u))));
  *(uint *)((uint)GIMG(0x16c5a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a10u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5a14u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013835c0 (7 insns) */
uint FUN_013835c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5964u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5968u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c596cu))));
  *(uint *)((uint)GIMG(0x16c5a18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a1cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5a20u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013835f0 (5 insns) */
uint FUN_013835f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5a24u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c5a28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
