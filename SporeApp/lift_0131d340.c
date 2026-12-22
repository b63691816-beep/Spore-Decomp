/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0131d340 (6 insns) */
uint FUN_0131d340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167ea04u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c2510)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d360 (6 insns) */
uint FUN_0131d360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167ea05u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c2520)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d380 (4 insns) */
uint FUN_0131d380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2610)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d390 (4 insns) */
uint FUN_0131d390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c25b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d3a0 (4 insns) */
uint FUN_0131d3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c25e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d3b0 (6 insns) */
uint FUN_0131d3b0(void)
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
  *(float *)((uint)GIMG(0x167ea2cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d3d0 (7 insns) */
uint FUN_0131d3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167e9a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ea30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167e9a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ea34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167e9acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ea38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d410 (4 insns) */
uint FUN_0131d410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2570)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d420 (4 insns) */
uint FUN_0131d420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d430 (4 insns) */
uint FUN_0131d430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2550)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d440 (4 insns) */
uint FUN_0131d440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d450 (4 insns) */
uint FUN_0131d450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15695a0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ea07u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d460 (22 insns) */
uint FUN_0131d460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x167ec08u)));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d520 (7 insns) */
uint FUN_0131d520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d560 (7 insns) */
uint FUN_0131d560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d5a0 (7 insns) */
uint FUN_0131d5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15696acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ec4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d5e0 (5 insns) */
uint FUN_0131d5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167ebfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ec00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ec04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d600 (6 insns) */
uint FUN_0131d600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ebc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d630 (12 insns) */
uint FUN_0131d630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ebd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167ebdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebe8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167ebecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ebf8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d690 (4 insns) */
uint FUN_0131d690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ec50u)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d6a0 (4 insns) */
uint FUN_0131d6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2640)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d730 (4 insns) */
uint FUN_0131d730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1569a10u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ec54u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d740 (21 insns) */
uint FUN_0131d740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x167ed00u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d7a0 (6 insns) */
uint FUN_0131d7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ed30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ed34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ed38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ed3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d7d0 (6 insns) */
uint FUN_0131d7d0(void)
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
  *(float *)((uint)GIMG(0x167ed40u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d7f0 (11 insns) [esp_unbalanced] */
uint FUN_0131d7f0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ed58u)));
  eax = FUNCI_00b547b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c2770)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d820 (11 insns) [esp_unbalanced] */
uint FUN_0131d820(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16801a8u)));
  eax = FUNCI_00b547b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c27d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d850 (11 insns) [esp_unbalanced] */
uint FUN_0131d850(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16815f8u)));
  eax = FUNCI_00b547b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c2830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d880 (11 insns) [esp_unbalanced] */
uint FUN_0131d880(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1682a48u)));
  eax = FUNCI_00b547b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c2890)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d8b0 (11 insns) [esp_unbalanced] */
uint FUN_0131d8b0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1683e98u)));
  eax = FUNCI_00b547b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c28f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d8e0 (4 insns) */
uint FUN_0131d8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c26b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d8f0 (4 insns) */
uint FUN_0131d8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c26d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d900 (11 insns) [esp_unbalanced] */
uint FUN_0131d900(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16852e8u)));
  eax = FUNCI_00b547b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c2950)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d930 (6 insns) */
uint FUN_0131d930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1686738u)));
  eax = (uint)(FUN_00b53340(ecx));
  tmp = (uint)(((uint)FUN_013c29b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d950 (4 insns) */
uint FUN_0131d950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c26f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d960 (4 insns) */
uint FUN_0131d960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2730)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d970 (4 insns) */
uint FUN_0131d970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2690)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d980 (4 insns) */
uint FUN_0131d980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2670)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d990 (4 insns) */
uint FUN_0131d990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2680)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d9a0 (4 insns) */
uint FUN_0131d9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c29d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d9b0 (4 insns) */
uint FUN_0131d9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1569d00u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1686a2cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131d9c0 (21 insns) */
uint FUN_0131d9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1686b18u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131da20 (7 insns) */
uint FUN_0131da20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1569ee8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16870d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1569eecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16870dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1569ef0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16870e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131da60 (7 insns) */
uint FUN_0131da60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1569ef4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16870ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1569ef8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16870d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1569efcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16870d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131daa0 (6 insns) */
uint FUN_0131daa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1686b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1686b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1686b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1686b48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dad0 (5 insns) */
uint FUN_0131dad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686b50u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1686b54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686b58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131daf0 (5 insns) */
uint FUN_0131daf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686b5cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1686b60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686b64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131db10 (5 insns) */
uint FUN_0131db10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686b68u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1686b6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686b70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131db30 (5 insns) */
uint FUN_0131db30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686b74u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1686b78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686b7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131db50 (5 insns) */
uint FUN_0131db50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686b80u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1686b84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686b88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131db70 (5 insns) */
uint FUN_0131db70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686b8cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1686b90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686b94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131db90 (5 insns) */
uint FUN_0131db90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686b98u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1686b9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dbb0 (5 insns) */
uint FUN_0131dbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ba4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1686ba8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686bacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dbd0 (5 insns) */
uint FUN_0131dbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686bb0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1686bb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686bb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dbf0 (5 insns) */
uint FUN_0131dbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686bbcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1686bc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686bc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dc10 (5 insns) */
uint FUN_0131dc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686bc8u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1686bccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686bd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dc30 (5 insns) */
uint FUN_0131dc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686bd4u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1686bd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686bdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dc50 (5 insns) */
uint FUN_0131dc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686be0u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1686be4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686be8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dc70 (5 insns) */
uint FUN_0131dc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686becu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1686bf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686bf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dc90 (5 insns) */
uint FUN_0131dc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686bf8u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1686bfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dcb0 (5 insns) */
uint FUN_0131dcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c04u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1686c08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dcd0 (5 insns) */
uint FUN_0131dcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c10u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1686c14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dcf0 (5 insns) */
uint FUN_0131dcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c1cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1686c20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dd10 (5 insns) */
uint FUN_0131dd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c28u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1686c2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dd30 (5 insns) */
uint FUN_0131dd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c34u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1686c38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dd50 (5 insns) */
uint FUN_0131dd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c40u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1686c44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dd70 (5 insns) */
uint FUN_0131dd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c4cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1686c50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dd90 (5 insns) */
uint FUN_0131dd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c58u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1686c5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ddb0 (5 insns) */
uint FUN_0131ddb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c64u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1686c68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ddd0 (5 insns) */
uint FUN_0131ddd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c70u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x1686c74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ddf0 (5 insns) */
uint FUN_0131ddf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c7cu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1686c80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131de10 (5 insns) */
uint FUN_0131de10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c88u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1686c8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131de30 (5 insns) */
uint FUN_0131de30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686c94u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1686c98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686c9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131de50 (5 insns) */
uint FUN_0131de50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ca0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1686ca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ca8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131de70 (5 insns) */
uint FUN_0131de70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686cacu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1686cb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686cb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131de90 (5 insns) */
uint FUN_0131de90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686cb8u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1686cbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686cc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131deb0 (5 insns) */
uint FUN_0131deb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686cc4u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1686cc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686cccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ded0 (5 insns) */
uint FUN_0131ded0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686cd0u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1686cd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686cd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131def0 (5 insns) */
uint FUN_0131def0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686cdcu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1686ce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ce4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131df10 (5 insns) */
uint FUN_0131df10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ce8u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1686cecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686cf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131df30 (5 insns) */
uint FUN_0131df30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686cf4u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1686cf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686cfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131df50 (5 insns) */
uint FUN_0131df50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d00u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1686d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131df70 (5 insns) */
uint FUN_0131df70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d0cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1686d10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131df90 (5 insns) */
uint FUN_0131df90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d18u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1686d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dfb0 (5 insns) */
uint FUN_0131dfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d24u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1686d28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131dfd0 (5 insns) */
uint FUN_0131dfd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d30u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1686d34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e000 (5 insns) */
uint FUN_0131e000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d3cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1686d40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e020 (5 insns) */
uint FUN_0131e020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d48u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1686d4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e040 (5 insns) */
uint FUN_0131e040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d54u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1686d58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e060 (5 insns) */
uint FUN_0131e060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d60u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x1686d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e080 (5 insns) */
uint FUN_0131e080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d6cu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1686d70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e0a0 (5 insns) */
uint FUN_0131e0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d78u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1686d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e0c0 (5 insns) */
uint FUN_0131e0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d84u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1686d88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e0e0 (5 insns) */
uint FUN_0131e0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d90u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1686d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686d98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e100 (5 insns) */
uint FUN_0131e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686d9cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1686da0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686da4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e120 (10 insns) */
uint FUN_0131e120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1686da8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1686dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686db0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e150 (5 insns) */
uint FUN_0131e150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686db4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1686db8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686dbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e170 (5 insns) */
uint FUN_0131e170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686dc0u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1686dc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686dc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e190 (5 insns) */
uint FUN_0131e190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686dccu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1686dd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686dd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e1b0 (5 insns) */
uint FUN_0131e1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686dd8u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1686ddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686de0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e1d0 (5 insns) */
uint FUN_0131e1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686de4u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1686de8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686decu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e1f0 (5 insns) */
uint FUN_0131e1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686df0u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1686df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686df8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e210 (5 insns) */
uint FUN_0131e210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686dfcu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1686e00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e230 (5 insns) */
uint FUN_0131e230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e08u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1686e0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e250 (5 insns) */
uint FUN_0131e250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e14u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1686e18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e270 (5 insns) */
uint FUN_0131e270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e20u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1686e24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e290 (5 insns) */
uint FUN_0131e290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e2cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1686e30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e2b0 (5 insns) */
uint FUN_0131e2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e38u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1686e3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e2d0 (5 insns) */
uint FUN_0131e2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e44u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1686e48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e2f0 (5 insns) */
uint FUN_0131e2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e50u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x1686e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e310 (5 insns) */
uint FUN_0131e310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e5cu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1686e60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e330 (5 insns) */
uint FUN_0131e330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e68u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1686e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e350 (5 insns) */
uint FUN_0131e350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e74u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1686e78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e370 (5 insns) */
uint FUN_0131e370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e80u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x1686e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e390 (5 insns) */
uint FUN_0131e390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e8cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1686e90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686e94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e3b0 (5 insns) */
uint FUN_0131e3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686e98u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1686e9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e3d0 (5 insns) */
uint FUN_0131e3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ea4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x1686ea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e3f0 (5 insns) */
uint FUN_0131e3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686eb0u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1686eb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686eb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e410 (5 insns) */
uint FUN_0131e410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ebcu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1686ec0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ec4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e430 (5 insns) */
uint FUN_0131e430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ec8u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1686eccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ed0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e450 (5 insns) */
uint FUN_0131e450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ed4u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1686ed8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686edcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e470 (5 insns) */
uint FUN_0131e470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ee0u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1686ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ee8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e490 (5 insns) */
uint FUN_0131e490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686eecu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1686ef0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ef4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e4b0 (5 insns) */
uint FUN_0131e4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ef8u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1686efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e4d0 (5 insns) */
uint FUN_0131e4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f04u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1686f08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e4f0 (5 insns) */
uint FUN_0131e4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f10u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1686f14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e510 (5 insns) */
uint FUN_0131e510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f1cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1686f20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e530 (5 insns) */
uint FUN_0131e530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f28u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1686f2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e550 (5 insns) */
uint FUN_0131e550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f34u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1686f38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e570 (5 insns) */
uint FUN_0131e570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f40u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x1686f44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e590 (5 insns) */
uint FUN_0131e590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f4cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1686f50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e5b0 (5 insns) */
uint FUN_0131e5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f58u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1686f5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e5d0 (5 insns) */
uint FUN_0131e5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f64u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1686f68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e5f0 (5 insns) */
uint FUN_0131e5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f70u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x1686f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e610 (5 insns) */
uint FUN_0131e610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f7cu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1686f80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e630 (5 insns) */
uint FUN_0131e630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f88u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1686f8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e650 (5 insns) */
uint FUN_0131e650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686f94u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1686f98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686f9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e670 (5 insns) */
uint FUN_0131e670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686fa0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1686fa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686fa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e690 (5 insns) */
uint FUN_0131e690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686facu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1686fb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686fb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e6b0 (5 insns) */
uint FUN_0131e6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686fb8u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1686fbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686fc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e6d0 (5 insns) */
uint FUN_0131e6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686fc4u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1686fc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686fccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e6f0 (5 insns) */
uint FUN_0131e6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686fd0u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1686fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686fd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e710 (5 insns) */
uint FUN_0131e710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686fdcu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1686fe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686fe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e730 (5 insns) */
uint FUN_0131e730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686fe8u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1686fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ff0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e750 (5 insns) */
uint FUN_0131e750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1686ff4u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1686ff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1686ffcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e770 (5 insns) */
uint FUN_0131e770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687000u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1687004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687008u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e790 (5 insns) */
uint FUN_0131e790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168700cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1687010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687014u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e7b0 (5 insns) */
uint FUN_0131e7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687018u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168701cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e7d0 (5 insns) */
uint FUN_0131e7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687024u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x1687028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168702cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e7f0 (5 insns) */
uint FUN_0131e7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687030u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x1687034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e810 (5 insns) */
uint FUN_0131e810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168703cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x1687040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687044u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e830 (7 insns) */
uint FUN_0131e830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686fb8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686fbcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686fc0u))));
  *(uint *)((uint)GIMG(0x1687048u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168704cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1687050u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e860 (7 insns) */
uint FUN_0131e860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686fd0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686fd4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686fd8u))));
  *(uint *)((uint)GIMG(0x1687054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687058u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168705cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e890 (7 insns) */
uint FUN_0131e890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686f94u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686f98u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686f9cu))));
  *(uint *)((uint)GIMG(0x1687060u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687064u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1687068u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e8c0 (7 insns) */
uint FUN_0131e8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686fc4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686fc8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686fccu))));
  *(uint *)((uint)GIMG(0x168706cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687070u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1687074u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e8f0 (7 insns) */
uint FUN_0131e8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686fdcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686fe0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686fe4u))));
  *(uint *)((uint)GIMG(0x1687078u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168707cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1687080u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e920 (7 insns) */
uint FUN_0131e920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686fa0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686fa4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686fa8u))));
  *(uint *)((uint)GIMG(0x1687084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687088u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168708cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e950 (7 insns) */
uint FUN_0131e950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686f88u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686f8cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686f90u))));
  *(uint *)((uint)GIMG(0x1687090u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687094u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1687098u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e980 (7 insns) */
uint FUN_0131e980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686fe8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686fecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686ff0u))));
  *(uint *)((uint)GIMG(0x168709cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16870a0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16870a4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e9b0 (7 insns) */
uint FUN_0131e9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1686ff4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1686ff8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1686ffcu))));
  *(uint *)((uint)GIMG(0x16870a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16870acu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16870b0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131e9e0 (5 insns) */
uint FUN_0131e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16870b4u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16870b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16870bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ea00 (4 insns) */
uint FUN_0131ea00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2bd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ea10 (4 insns) */
uint FUN_0131ea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2b70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ea20 (4 insns) */
uint FUN_0131ea20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2ba0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ea30 (3 insns) */
uint FUN_0131ea30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1569ee4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16870c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ea50 (7 insns) */
uint FUN_0131ea50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16870c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ea70 (7 insns) */
uint FUN_0131ea70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16870c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fba0 (4 insns) */
uint FUN_0131fba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156a118u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1686b4du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fbb0 (41 insns) */
uint FUN_0131fbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145bfa0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x35064f6u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x10u) = (uint)(0x8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156ad88u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156adc4u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1464458u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3506514u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x18u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fc90 (4 insns) */
uint FUN_0131fc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156ad88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16872d8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fca0 (22 insns) */
uint FUN_0131fca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16872f8u)));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fd00 (6 insns) */
uint FUN_0131fd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168731cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c2c00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fd20 (6 insns) */
uint FUN_0131fd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168731du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c2c10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fe00 (7 insns) */
uint FUN_0131fe00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156af08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687940u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156af0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687944u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156af10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fe40 (6 insns) */
uint FUN_0131fe40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168790cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fe70 (5 insns) */
uint FUN_0131fe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687390u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1687394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fe90 (5 insns) */
uint FUN_0131fe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168739cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16873a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131feb0 (5 insns) */
uint FUN_0131feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873a8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16873acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fed0 (5 insns) */
uint FUN_0131fed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873b4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16873b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131fef0 (5 insns) */
uint FUN_0131fef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873c0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16873c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ff10 (5 insns) */
uint FUN_0131ff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873ccu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16873d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ff30 (5 insns) */
uint FUN_0131ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873d8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16873dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ff50 (5 insns) */
uint FUN_0131ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873e4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16873e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ff70 (5 insns) */
uint FUN_0131ff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873f0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16873f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16873f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ff90 (5 insns) */
uint FUN_0131ff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16873fcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1687400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ffb0 (5 insns) */
uint FUN_0131ffb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687408u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x168740cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687410u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ffd0 (5 insns) */
uint FUN_0131ffd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687414u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1687418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168741cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320000 (5 insns) */
uint FUN_01320000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687420u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1687424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320020 (5 insns) */
uint FUN_01320020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168742cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1687430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320040 (5 insns) */
uint FUN_01320040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687438u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x168743cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320060 (5 insns) */
uint FUN_01320060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687444u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1687448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168744cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320080 (5 insns) */
uint FUN_01320080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687450u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1687454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013200a0 (5 insns) */
uint FUN_013200a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168745cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1687460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013200c0 (5 insns) */
uint FUN_013200c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687468u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x168746cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013200e0 (5 insns) */
uint FUN_013200e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687474u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1687478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168747cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320100 (5 insns) */
uint FUN_01320100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687480u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1687484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320120 (5 insns) */
uint FUN_01320120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168748cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1687490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320140 (5 insns) */
uint FUN_01320140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687498u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x168749cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320160 (5 insns) */
uint FUN_01320160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874a4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16874a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320180 (5 insns) */
uint FUN_01320180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874b0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16874b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013201a0 (5 insns) */
uint FUN_013201a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874bcu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16874c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013201c0 (5 insns) */
uint FUN_013201c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874c8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16874ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013201e0 (5 insns) */
uint FUN_013201e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874d4u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16874d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320200 (5 insns) */
uint FUN_01320200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874e0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16874e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320220 (5 insns) */
uint FUN_01320220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874ecu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16874f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16874f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320240 (5 insns) */
uint FUN_01320240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16874f8u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16874fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687500u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320260 (5 insns) */
uint FUN_01320260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687504u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1687508u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168750cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320280 (5 insns) */
uint FUN_01320280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687510u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1687514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013202a0 (5 insns) */
uint FUN_013202a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168751cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1687520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013202c0 (5 insns) */
uint FUN_013202c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687528u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x168752cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687530u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013202e0 (5 insns) */
uint FUN_013202e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687534u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1687538u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168753cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320300 (5 insns) */
uint FUN_01320300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687540u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1687544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320320 (5 insns) */
uint FUN_01320320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168754cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1687550u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687554u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320340 (5 insns) */
uint FUN_01320340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687558u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x168755cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687560u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320360 (5 insns) */
uint FUN_01320360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687564u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1687568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168756cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320380 (5 insns) */
uint FUN_01320380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687570u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1687574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013203a0 (5 insns) */
uint FUN_013203a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168757cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1687580u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687584u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013203c0 (5 insns) */
uint FUN_013203c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687588u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x168758cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013203e0 (5 insns) */
uint FUN_013203e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687594u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1687598u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168759cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320400 (5 insns) */
uint FUN_01320400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16875a0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16875a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320420 (5 insns) */
uint FUN_01320420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16875acu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16875b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320440 (5 insns) */
uint FUN_01320440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16875b8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16875bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320460 (5 insns) */
uint FUN_01320460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16875c4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16875c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320480 (5 insns) */
uint FUN_01320480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16875d0u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16875d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013204a0 (5 insns) */
uint FUN_013204a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16875dcu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16875e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013204c0 (10 insns) */
uint FUN_013204c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16875e8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16875ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013204f0 (5 insns) */
uint FUN_013204f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16875f4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16875f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16875fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320510 (5 insns) */
uint FUN_01320510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687600u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1687604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320530 (5 insns) */
uint FUN_01320530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168760cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1687610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320550 (5 insns) */
uint FUN_01320550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687618u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168761cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320570 (5 insns) */
uint FUN_01320570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687624u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1687628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168762cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320590 (5 insns) */
uint FUN_01320590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687630u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1687634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013205b0 (5 insns) */
uint FUN_013205b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168763cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1687640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013205d0 (5 insns) */
uint FUN_013205d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687648u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x168764cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687650u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013205f0 (5 insns) */
uint FUN_013205f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687654u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1687658u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168765cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320610 (5 insns) */
uint FUN_01320610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687660u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1687664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320630 (5 insns) */
uint FUN_01320630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168766cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1687670u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687674u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320650 (5 insns) */
uint FUN_01320650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687678u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x168767cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687680u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320670 (5 insns) */
uint FUN_01320670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687684u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1687688u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168768cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320690 (5 insns) */
uint FUN_01320690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687690u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x1687694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687698u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013206b0 (5 insns) */
uint FUN_013206b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168769cu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16876a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013206d0 (5 insns) */
uint FUN_013206d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876a8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16876acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013206f0 (5 insns) */
uint FUN_013206f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876b4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16876b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320710 (5 insns) */
uint FUN_01320710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876c0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16876c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320730 (5 insns) */
uint FUN_01320730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876ccu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16876d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320750 (5 insns) */
uint FUN_01320750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876d8u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16876dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320770 (5 insns) */
uint FUN_01320770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876e4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16876e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320790 (5 insns) */
uint FUN_01320790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876f0u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16876f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16876f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013207b0 (5 insns) */
uint FUN_013207b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16876fcu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1687700u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687704u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013207d0 (5 insns) */
uint FUN_013207d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687708u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x168770cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687710u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013207f0 (5 insns) */
uint FUN_013207f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687714u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1687718u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168771cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320810 (5 insns) */
uint FUN_01320810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687720u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1687724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687728u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320830 (5 insns) */
uint FUN_01320830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168772cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1687730u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320850 (5 insns) */
uint FUN_01320850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687738u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x168773cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687740u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320870 (5 insns) */
uint FUN_01320870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687744u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1687748u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168774cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320890 (5 insns) */
uint FUN_01320890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687750u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1687754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687758u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013208b0 (5 insns) */
uint FUN_013208b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168775cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1687760u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687764u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013208d0 (5 insns) */
uint FUN_013208d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687768u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x168776cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687770u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013208f0 (5 insns) */
uint FUN_013208f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687774u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1687778u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168777cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320910 (5 insns) */
uint FUN_01320910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687780u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x1687784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687788u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320930 (5 insns) */
uint FUN_01320930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168778cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1687790u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320950 (5 insns) */
uint FUN_01320950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687798u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x168779cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320970 (5 insns) */
uint FUN_01320970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877a4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16877a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320990 (5 insns) */
uint FUN_01320990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877b0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16877b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013209b0 (5 insns) */
uint FUN_013209b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877bcu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16877c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013209d0 (5 insns) */
uint FUN_013209d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877c8u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16877ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013209f0 (5 insns) */
uint FUN_013209f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877d4u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16877d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320a10 (5 insns) */
uint FUN_01320a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877e0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16877e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320a30 (5 insns) */
uint FUN_01320a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877ecu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16877f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16877f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320a50 (5 insns) */
uint FUN_01320a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16877f8u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16877fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687800u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320a70 (5 insns) */
uint FUN_01320a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687804u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1687808u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168780cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320a90 (5 insns) */
uint FUN_01320a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687810u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1687814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687818u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320ab0 (5 insns) */
uint FUN_01320ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168781cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1687820u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320ad0 (5 insns) */
uint FUN_01320ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687828u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x168782cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320af0 (5 insns) */
uint FUN_01320af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687834u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1687838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168783cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320b10 (5 insns) */
uint FUN_01320b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687840u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1687844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687848u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320b30 (5 insns) */
uint FUN_01320b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168784cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1687850u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687854u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320b50 (5 insns) */
uint FUN_01320b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687858u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168785cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687860u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320b70 (5 insns) */
uint FUN_01320b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687864u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x1687868u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168786cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320b90 (5 insns) */
uint FUN_01320b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687870u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x1687874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687878u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320bb0 (5 insns) */
uint FUN_01320bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168787cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x1687880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687884u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320bd0 (7 insns) */
uint FUN_01320bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16877f8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16877fcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687800u))));
  *(uint *)((uint)GIMG(0x1687888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168788cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1687890u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320c00 (7 insns) */
uint FUN_01320c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687810u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687814u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687818u))));
  *(uint *)((uint)GIMG(0x1687894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687898u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168789cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320c30 (7 insns) */
uint FUN_01320c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16877d4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16877d8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16877dcu))));
  *(uint *)((uint)GIMG(0x16878a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878a4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16878a8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320c60 (7 insns) */
uint FUN_01320c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687804u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687808u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168780cu))));
  *(uint *)((uint)GIMG(0x16878acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878b0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16878b4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320c90 (7 insns) */
uint FUN_01320c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168781cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687820u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687824u))));
  *(uint *)((uint)GIMG(0x16878b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16878c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320cc0 (7 insns) */
uint FUN_01320cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16877e0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16877e4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16877e8u))));
  *(uint *)((uint)GIMG(0x16878c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878c8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16878ccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320cf0 (7 insns) */
uint FUN_01320cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16877c8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16877ccu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16877d0u))));
  *(uint *)((uint)GIMG(0x16878d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878d4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16878d8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320d20 (7 insns) */
uint FUN_01320d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687828u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168782cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687830u))));
  *(uint *)((uint)GIMG(0x16878dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878e0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16878e4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320d50 (7 insns) */
uint FUN_01320d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687834u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687838u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168783cu))));
  *(uint *)((uint)GIMG(0x16878e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878ecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16878f0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320d80 (5 insns) */
uint FUN_01320d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16878f4u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16878f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16878fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320da0 (4 insns) */
uint FUN_01320da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2c80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320db0 (4 insns) */
uint FUN_01320db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2c20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320dc0 (4 insns) */
uint FUN_01320dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2c50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320dd0 (7 insns) */
uint FUN_01320dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1464d04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687910u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687914u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1464d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320e10 (7 insns) */
uint FUN_01320e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168791cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1464d0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687920u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1464d08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320e50 (7 insns) */
uint FUN_01320e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1464d10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687928u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168792cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1464d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320e90 (7 insns) */
uint FUN_01320e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1457dfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687934u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687938u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1464d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168793cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320ed0 (4 insns) */
uint FUN_01320ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2d50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320ee0 (4 insns) */
uint FUN_01320ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2cd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320ef0 (4 insns) */
uint FUN_01320ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2d00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320f00 (4 insns) */
uint FUN_01320f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2cb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01320f10 (4 insns) */
uint FUN_01320f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2d30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321010 (4 insns) */
uint FUN_01321010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b0d8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168797cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321020 (21 insns) */
uint FUN_01321020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1687990u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321270 (4 insns) */
uint FUN_01321270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b198u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16879c0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321280 (21 insns) */
uint FUN_01321280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16879d4u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013212e0 (4 insns) */
uint FUN_013212e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2d80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321370 (4 insns) */
uint FUN_01321370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b308u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1687accu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321380 (22 insns) */
uint FUN_01321380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16880f0u)));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321440 (7 insns) */
uint FUN_01321440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b3d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b3d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b3d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321480 (5 insns) */
uint FUN_01321480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16880c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013214a0 (6 insns) */
uint FUN_013214a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013214d0 (12 insns) */
uint FUN_013214d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16880a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16880b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321530 (3 insns) */
uint FUN_01321530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x156b3ecu))));
  *(uint *)((uint)GIMG(0x1687b30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321540 (5 insns) */
uint FUN_01321540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b34u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1687b38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321560 (5 insns) */
uint FUN_01321560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b40u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1687b44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321580 (5 insns) */
uint FUN_01321580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b4cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1687b50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013215a0 (5 insns) */
uint FUN_013215a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b58u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1687b5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013215c0 (5 insns) */
uint FUN_013215c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b64u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1687b68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013215e0 (5 insns) */
uint FUN_013215e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b70u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1687b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321600 (5 insns) */
uint FUN_01321600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b7cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1687b80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321620 (5 insns) */
uint FUN_01321620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b88u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1687b8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321640 (5 insns) */
uint FUN_01321640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b94u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1687b98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321660 (5 insns) */
uint FUN_01321660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ba0u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1687ba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ba8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321680 (5 insns) */
uint FUN_01321680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bacu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1687bb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013216a0 (5 insns) */
uint FUN_013216a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bb8u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1687bbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013216c0 (5 insns) */
uint FUN_013216c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bc4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1687bc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013216e0 (5 insns) */
uint FUN_013216e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bd0u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1687bd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321700 (5 insns) */
uint FUN_01321700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bdcu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1687be0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687be4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321720 (5 insns) */
uint FUN_01321720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687be8u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1687becu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321740 (5 insns) */
uint FUN_01321740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bf4u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1687bf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321760 (5 insns) */
uint FUN_01321760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c00u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1687c04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321780 (5 insns) */
uint FUN_01321780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c0cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1687c10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013217a0 (5 insns) */
uint FUN_013217a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c18u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1687c1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013217c0 (5 insns) */
uint FUN_013217c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c24u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1687c28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013217e0 (5 insns) */
uint FUN_013217e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c30u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1687c34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321800 (5 insns) */
uint FUN_01321800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c3cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1687c40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321820 (5 insns) */
uint FUN_01321820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c48u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1687c4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321840 (5 insns) */
uint FUN_01321840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c54u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x1687c58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321860 (5 insns) */
uint FUN_01321860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c60u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1687c64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321880 (5 insns) */
uint FUN_01321880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c6cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1687c70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013218a0 (5 insns) */
uint FUN_013218a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c78u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1687c7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013218c0 (5 insns) */
uint FUN_013218c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c84u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1687c88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013218e0 (5 insns) */
uint FUN_013218e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c90u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1687c94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321900 (5 insns) */
uint FUN_01321900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c9cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1687ca0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ca4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321920 (5 insns) */
uint FUN_01321920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ca8u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1687cacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321940 (5 insns) */
uint FUN_01321940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cb4u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1687cb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321960 (5 insns) */
uint FUN_01321960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cc0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1687cc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321980 (5 insns) */
uint FUN_01321980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cccu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1687cd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013219a0 (5 insns) */
uint FUN_013219a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cd8u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1687cdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ce0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013219c0 (5 insns) */
uint FUN_013219c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ce4u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1687ce8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013219e0 (5 insns) */
uint FUN_013219e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cf0u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1687cf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a00 (5 insns) */
uint FUN_01321a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cfcu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1687d00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a20 (5 insns) */
uint FUN_01321a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d08u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1687d0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a40 (5 insns) */
uint FUN_01321a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d14u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1687d18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a60 (5 insns) */
uint FUN_01321a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d20u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1687d24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a80 (5 insns) */
uint FUN_01321a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d2cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1687d30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321aa0 (5 insns) */
uint FUN_01321aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d38u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1687d3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ac0 (5 insns) */
uint FUN_01321ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d44u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x1687d48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ae0 (5 insns) */
uint FUN_01321ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d50u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1687d54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b00 (5 insns) */
uint FUN_01321b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d5cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1687d60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b20 (5 insns) */
uint FUN_01321b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d68u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1687d6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b40 (5 insns) */
uint FUN_01321b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d74u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1687d78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b60 (5 insns) */
uint FUN_01321b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d80u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1687d84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b80 (10 insns) */
uint FUN_01321b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1687d8cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1687d90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321bb0 (5 insns) */
uint FUN_01321bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d98u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1687d9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687da0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321bd0 (5 insns) */
uint FUN_01321bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687da4u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1687da8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687dacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321bf0 (5 insns) */
uint FUN_01321bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687db0u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1687db4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687db8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c10 (5 insns) */
uint FUN_01321c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687dbcu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1687dc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687dc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c30 (5 insns) */
uint FUN_01321c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687dc8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1687dccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687dd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c50 (5 insns) */
uint FUN_01321c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687dd4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1687dd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ddcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c70 (5 insns) */
uint FUN_01321c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687de0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1687de4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687de8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c90 (5 insns) */
uint FUN_01321c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687decu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1687df0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687df4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321cb0 (5 insns) */
uint FUN_01321cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687df8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1687dfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321cd0 (5 insns) */
uint FUN_01321cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e04u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1687e08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321cf0 (5 insns) */
uint FUN_01321cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e10u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1687e14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d10 (5 insns) */
uint FUN_01321d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e1cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1687e20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d30 (5 insns) */
uint FUN_01321d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e28u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1687e2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d50 (5 insns) */
uint FUN_01321d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e34u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x1687e38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d70 (5 insns) */
uint FUN_01321d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e40u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1687e44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d90 (5 insns) */
uint FUN_01321d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e4cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1687e50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321db0 (5 insns) */
uint FUN_01321db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e58u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1687e5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321dd0 (5 insns) */
uint FUN_01321dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e64u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x1687e68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321df0 (5 insns) */
uint FUN_01321df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e70u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1687e74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e10 (5 insns) */
uint FUN_01321e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e7cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1687e80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e30 (5 insns) */
uint FUN_01321e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e88u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x1687e8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e50 (5 insns) */
uint FUN_01321e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e94u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1687e98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e70 (5 insns) */
uint FUN_01321e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ea0u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1687ea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ea8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e90 (5 insns) */
uint FUN_01321e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687eacu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1687eb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687eb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321eb0 (5 insns) */
uint FUN_01321eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687eb8u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1687ebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ec0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ed0 (5 insns) */
uint FUN_01321ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ec4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1687ec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687eccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ef0 (5 insns) */
uint FUN_01321ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ed0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1687ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ed8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f10 (5 insns) */
uint FUN_01321f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687edcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1687ee0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ee4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f30 (5 insns) */
uint FUN_01321f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ee8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1687eecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ef0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f50 (5 insns) */
uint FUN_01321f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ef4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1687ef8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687efcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f70 (5 insns) */
uint FUN_01321f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f00u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1687f04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f90 (5 insns) */
uint FUN_01321f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f0cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1687f10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321fb0 (5 insns) */
uint FUN_01321fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f18u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1687f1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321fd0 (5 insns) */
uint FUN_01321fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f24u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x1687f28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
