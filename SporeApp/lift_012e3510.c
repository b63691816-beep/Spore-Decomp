/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012e3510 (4 insns) */
uint FUN_012e3510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3530 (6 insns) */
uint FUN_012e3530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632d5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3560 (6 insns) */
uint FUN_012e3560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3590 (6 insns) */
uint FUN_012e3590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632cdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632ce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e35c0 (5 insns) */
uint FUN_012e35c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e35e0 (5 insns) */
uint FUN_012e35e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3610 (7 insns) */
uint FUN_012e3610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632e18u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3640 (7 insns) */
uint FUN_012e3640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632cf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3670 (7 insns) */
uint FUN_012e3670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632dbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e36a0 (7 insns) */
uint FUN_012e36a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632c60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e36d0 (6 insns) */
uint FUN_012e36d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3700 (6 insns) */
uint FUN_012e3700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3730 (12 insns) */
uint FUN_012e3730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632e78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3790 (19 insns) */
uint FUN_012e3790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632decu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3820 (6 insns) */
uint FUN_012e3820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1632da0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfc40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3840 (6 insns) */
uint FUN_012e3840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1632d56u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfc50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3860 (29 insns) */
uint FUN_012e3860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2] = xm[1];
  xm[3] = xm[0];
  xm[4] = xm[0];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[2].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[3].u[1]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[4].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632c90u)) = xm[5];
  xm[2] = xm[0];
  xm[5] = xm[0];
  xm[4] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[3].u[1]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[2].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[4].u[1]; xm[5] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[2].u[1]; xm[3] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632ca0u)) = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[1].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[3].u[1]; xm[4] = r_; }
  xm[1] = xm[0];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[2].u[1]; xm[0] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632cb0u)) = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[1].u[1]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[3].u[1]; xm[0] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632cc0u)) = xm[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e38d0 (3 insns) */
uint FUN_012e38d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a0dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ac0 (7 insns) */
uint FUN_012e3ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a124u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a128u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a12cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3b00 (7 insns) */
uint FUN_012e3b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a130u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a134u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a138u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3b40 (7 insns) */
uint FUN_012e3b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a118u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a11cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a120u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3b80 (3 insns) */
uint FUN_012e3b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a0dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ba0 (4 insns) */
uint FUN_012e3ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3bc0 (4 insns) */
uint FUN_012e3bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3be0 (6 insns) */
uint FUN_012e3be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633cf0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c10 (6 insns) */
uint FUN_012e3c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c40 (6 insns) */
uint FUN_012e3c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c70 (5 insns) */
uint FUN_012e3c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c90 (5 insns) */
uint FUN_012e3c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3cc0 (7 insns) */
uint FUN_012e3cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633db0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3cf0 (7 insns) */
uint FUN_012e3cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3d20 (7 insns) */
uint FUN_012e3d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3d50 (7 insns) */
uint FUN_012e3d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3d80 (6 insns) */
uint FUN_012e3d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3db0 (6 insns) */
uint FUN_012e3db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3de0 (12 insns) */
uint FUN_012e3de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633e10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3e40 (19 insns) */
uint FUN_012e3e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ed0 (6 insns) */
uint FUN_012e3ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1633d38u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfdc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ef0 (6 insns) */
uint FUN_012e3ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1633ceeu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfdd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3f10 (22 insns) */
uint FUN_012e3f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea30u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea20u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1633e34u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea10u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1633e38u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea00u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1633e3cu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x1633e40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3f70 (7 insns) */
uint FUN_012e3f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea40u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1633c90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3f90 (3 insns) */
uint FUN_012e3f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ade8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4180 (7 insns) */
uint FUN_012e4180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634000u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634004u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634008u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e41c0 (7 insns) */
uint FUN_012e41c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4200 (7 insns) */
uint FUN_012e4200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633facu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4240 (3 insns) */
uint FUN_012e4240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ade8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634154u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4260 (4 insns) */
uint FUN_012e4260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4280 (4 insns) */
uint FUN_012e4280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e42a0 (6 insns) */
uint FUN_012e42a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f94u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e42d0 (6 insns) */
uint FUN_012e42d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fa4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633fa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4300 (6 insns) */
uint FUN_012e4300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4330 (5 insns) */
uint FUN_012e4330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4350 (5 insns) */
uint FUN_012e4350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4380 (7 insns) */
uint FUN_012e4380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163413cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e43b0 (7 insns) */
uint FUN_012e43b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e43e0 (7 insns) */
uint FUN_012e43e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ff4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4410 (7 insns) */
uint FUN_012e4410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ed8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4440 (6 insns) */
uint FUN_012e4440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4470 (6 insns) */
uint FUN_012e4470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163415cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634164u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e44a0 (12 insns) */
uint FUN_012e44a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16341b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16341b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16341c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4500 (19 insns) */
uint FUN_012e4500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634010u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163401cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163402cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634038u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163403cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163404cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4590 (6 insns) */
uint FUN_012e4590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1633f93u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfde0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e45b0 (6 insns) */
uint FUN_012e45b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16340c8u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfdf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e45d0 (3 insns) */
uint FUN_012e45d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163411cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e45f0 (7 insns) */
uint FUN_012e45f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634100u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4610 (6 insns) */
uint FUN_012e4610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340c0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4630 (6 insns) */
uint FUN_012e4630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634124u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4650 (6 insns) */
uint FUN_012e4650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341e8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4670 (6 insns) */
uint FUN_012e4670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x14007f4u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340a4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4690 (6 insns) */
uint FUN_012e4690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x14007f4u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634088u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e46b0 (6 insns) */
uint FUN_012e46b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x1486108u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634058u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e46d0 (6 insns) */
uint FUN_012e46d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x14007f4u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634138u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e46f0 (6 insns) */
uint FUN_012e46f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x14007f4u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163406cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4710 (6 insns) */
uint FUN_012e4710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f7670u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634050u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4730 (6 insns) */
uint FUN_012e4730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f324u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340c4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4750 (6 insns) */
uint FUN_012e4750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f328u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340f4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4770 (6 insns) */
uint FUN_012e4770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f8698u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634118u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4790 (6 insns) */
uint FUN_012e4790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f328u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634060u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e47b0 (6 insns) */
uint FUN_012e47b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f324u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163416cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e47d0 (6 insns) */
uint FUN_012e47d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f7670u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340f0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e47f0 (6 insns) */
uint FUN_012e47f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f32cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163408cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4810 (6 insns) */
uint FUN_012e4810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f32cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634128u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4830 (6 insns) */
uint FUN_012e4830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f330u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341e4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4850 (6 insns) */
uint FUN_012e4850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f330u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634070u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4870 (6 insns) */
uint FUN_012e4870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f1160u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f8734u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163400cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4890 (6 insns) */
uint FUN_012e4890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f330u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340b8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e48b0 (6 insns) */
uint FUN_012e48b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140f334u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f330u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341f0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e48d0 (6 insns) */
uint FUN_012e48d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x140c6e8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f32cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163412cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e48f0 (6 insns) */
uint FUN_012e48f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f1160u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140f32cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634110u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4910 (6 insns) */
uint FUN_012e4910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163414cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4930 (7 insns) */
uint FUN_012e4930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340e0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4950 (6 insns) */
uint FUN_012e4950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634068u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4970 (6 insns) */
uint FUN_012e4970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x1486108u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341d8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4990 (6 insns) */
uint FUN_012e4990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f8698u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634108u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e49b0 (6 insns) */
uint FUN_012e49b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f1160u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f8734u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340d8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e49d0 (6 insns) */
uint FUN_012e49d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f1160u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140c7a4u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634090u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e49f0 (6 insns) */
uint FUN_012e49f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13ef574u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140c7a8u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340a0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a10 (4 insns) */
uint FUN_012e4a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f338u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340dcu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a20 (4 insns) */
uint FUN_012e4a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f340u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634104u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a30 (4 insns) */
uint FUN_012e4a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f348u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340b0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a40 (4 insns) */
uint FUN_012e4a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f350u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341f4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a50 (4 insns) */
uint FUN_012e4a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f358u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163407cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a60 (4 insns) */
uint FUN_012e4a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f360u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341b0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a70 (4 insns) */
uint FUN_012e4a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f368u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634150u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a80 (4 insns) */
uint FUN_012e4a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f370u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634078u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4a90 (4 insns) */
uint FUN_012e4a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f378u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341e0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4aa0 (4 insns) */
uint FUN_012e4aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f380u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340ccu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4ab0 (4 insns) */
uint FUN_012e4ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f388u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634114u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4ac0 (4 insns) */
uint FUN_012e4ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f390u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340bcu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4ad0 (4 insns) */
uint FUN_012e4ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f398u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634054u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4ae0 (4 insns) */
uint FUN_012e4ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3a0u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340e8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4af0 (4 insns) */
uint FUN_012e4af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3a8u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634098u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b00 (4 insns) */
uint FUN_012e4b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f5658u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340b4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b10 (4 insns) */
uint FUN_012e4b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3b0u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634064u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b20 (4 insns) */
uint FUN_012e4b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3b8u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340f8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b30 (4 insns) */
uint FUN_012e4b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3c0u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634084u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b40 (4 insns) */
uint FUN_012e4b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3c8u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340acu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b50 (4 insns) */
uint FUN_012e4b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3d0u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340ecu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b60 (4 insns) */
uint FUN_012e4b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3d8u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634120u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b70 (4 insns) */
uint FUN_012e4b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3e0u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341ecu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b80 (4 insns) */
uint FUN_012e4b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3e8u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634080u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4b90 (4 insns) */
uint FUN_012e4b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3f0u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634094u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4ba0 (4 insns) */
uint FUN_012e4ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3f8u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634130u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4bb0 (4 insns) */
uint FUN_012e4bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f400u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634168u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4bc0 (4 insns) */
uint FUN_012e4bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f3b0u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340d0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4bd0 (4 insns) */
uint FUN_012e4bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f408u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340d4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4be0 (4 insns) */
uint FUN_012e4be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f410u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634134u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4bf0 (4 insns) */
uint FUN_012e4bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f418u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340e4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c00 (4 insns) */
uint FUN_012e4c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f420u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163405cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c10 (4 insns) */
uint FUN_012e4c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f428u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634074u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c20 (4 insns) */
uint FUN_012e4c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f430u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340a8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c30 (4 insns) */
uint FUN_012e4c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f438u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163410cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c40 (4 insns) */
uint FUN_012e4c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f440u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x163409cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c50 (4 insns) */
uint FUN_012e4c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f448u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340fcu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c60 (4 insns) */
uint FUN_012e4c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x140f450u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341dcu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4c70 (3 insns) */
uint FUN_012e4c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153aff4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4e60 (7 insns) */
uint FUN_012e4e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b03cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634434u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b040u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634438u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b044u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163443cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4ea0 (7 insns) */
uint FUN_012e4ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b048u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163439cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b04cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16343a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b050u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16343a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4ee0 (7 insns) */
uint FUN_012e4ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b030u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634400u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b034u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634404u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b038u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4f20 (3 insns) */
uint FUN_012e4f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153aff4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4f40 (4 insns) */
uint FUN_012e4f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163429cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4f60 (4 insns) */
uint FUN_012e4f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16342acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16342b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4f80 (6 insns) */
uint FUN_012e4f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16343e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16343ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16343f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4fb0 (6 insns) */
uint FUN_012e4fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16343f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16343f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16343fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5000 (6 insns) */
uint FUN_012e5000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16342a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16342a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16342a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5030 (5 insns) */
uint FUN_012e5030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5050 (5 insns) */
uint FUN_012e5050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163425cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5080 (7 insns) */
uint FUN_012e5080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634480u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163448cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e50b0 (7 insns) */
uint FUN_012e50b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16342b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16342bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16342c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16342c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e50e0 (7 insns) */
uint FUN_012e50e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634428u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163442cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5110 (7 insns) */
uint FUN_012e5110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634268u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163426cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5140 (6 insns) */
uint FUN_012e5140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163441cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5170 (6 insns) */
uint FUN_012e5170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163449cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16344a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e51a0 (12 insns) */
uint FUN_012e51a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16344a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16344a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16344acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16344b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16344b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16344b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16344bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16344c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16344c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5200 (19 insns) */
uint FUN_012e5200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634440u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163444cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634454u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163445cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634468u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163446cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163447cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5290 (6 insns) */
uint FUN_012e5290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163440cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfe00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e52b0 (6 insns) */
uint FUN_012e52b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16342cau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfe10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e52d0 (2 insns) */
uint FUN_012e52d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16342f0u)));
  eax = FUN_007965c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e52e0 (3 insns) */
uint FUN_012e52e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e54d0 (7 insns) */
uint FUN_012e54d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634698u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163469cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16346a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5510 (7 insns) */
uint FUN_012e5510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16345dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16345e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16345e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5550 (7 insns) */
uint FUN_012e5550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634644u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634648u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b2b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163464cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5590 (3 insns) */
uint FUN_012e5590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16346f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e55b0 (4 insns) */
uint FUN_012e55b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16345a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16345a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e55d0 (4 insns) */
uint FUN_012e55d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16345b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16345b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e55f0 (6 insns) */
uint FUN_012e55f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163462cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5620 (6 insns) */
uint FUN_012e5620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163463cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5650 (6 insns) */
uint FUN_012e5650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16345a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16345acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16345b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5680 (5 insns) */
uint FUN_012e5680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16345d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16345d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16345d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e56a0 (5 insns) */
uint FUN_012e56a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163455cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634564u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e56d0 (7 insns) */
uint FUN_012e56d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16346e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16346ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5700 (7 insns) */
uint FUN_012e5700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16345c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16345c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16345c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16345ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5730 (7 insns) */
uint FUN_012e5730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163468cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5760 (7 insns) */
uint FUN_012e5760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163456cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634570u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5790 (6 insns) */
uint FUN_012e5790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163467cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e57c0 (6 insns) */
uint FUN_012e57c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16346fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e57f0 (12 insns) */
uint FUN_012e57f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163470cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163471cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163472cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5850 (19 insns) */
uint FUN_012e5850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16346a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16346acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16346c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16346d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16346e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e58e0 (6 insns) */
uint FUN_012e58e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163462bu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfe20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5900 (6 insns) */
uint FUN_012e5900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16346a4u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfe30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5920 (3 insns) */
uint FUN_012e5920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b484u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163492cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5b10 (7 insns) */
uint FUN_012e5b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634930u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634934u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634938u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5b50 (7 insns) */
uint FUN_012e5b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634874u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634878u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163487cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5b90 (7 insns) */
uint FUN_012e5b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16348dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16348e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b4c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16348e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5bd0 (3 insns) */
uint FUN_012e5bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b484u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163493cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5bf0 (4 insns) */
uint FUN_012e5bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163483cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5c10 (4 insns) */
uint FUN_012e5c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163484cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5c30 (6 insns) */
uint FUN_012e5c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16348c4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16348c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16348ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5c60 (6 insns) */
uint FUN_012e5c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16348d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16348d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16348d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5c90 (6 insns) */
uint FUN_012e5c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634844u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634848u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5cc0 (5 insns) */
uint FUN_012e5cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163486cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5ce0 (5 insns) */
uint FUN_012e5ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16347f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16347f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16347fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5d10 (7 insns) */
uint FUN_012e5d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634980u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163498cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5d40 (7 insns) */
uint FUN_012e5d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163485cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5d70 (7 insns) */
uint FUN_012e5d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163491cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634924u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634928u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5da0 (7 insns) */
uint FUN_012e5da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634808u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163480cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5dd0 (6 insns) */
uint FUN_012e5dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163490cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5e00 (6 insns) */
uint FUN_012e5e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163499cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5e30 (12 insns) */
uint FUN_012e5e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16349e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16349ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16349f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16349f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16349f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16349fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634a08u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5e90 (19 insns) */
uint FUN_012e5e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634940u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163494cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634954u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163495cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634968u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163496cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163497cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5f20 (6 insns) */
uint FUN_012e5f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16349a1u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfe40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5f40 (6 insns) */
uint FUN_012e5f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16349a2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfe50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e5f60 (3 insns) */
uint FUN_012e5f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6150 (7 insns) */
uint FUN_012e6150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ba4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ba8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634bacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6190 (7 insns) */
uint FUN_012e6190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ae4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b704u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ae8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634aecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e61d0 (7 insns) */
uint FUN_012e61d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634b4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634b50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634b54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6210 (3 insns) */
uint FUN_012e6210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b6acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634c00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6230 (4 insns) */
uint FUN_012e6230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634aacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6250 (4 insns) */
uint FUN_012e6250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6270 (6 insns) */
uint FUN_012e6270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634b34u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634b3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e62a0 (6 insns) */
uint FUN_012e62a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634b44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634b48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e62d0 (6 insns) */
uint FUN_012e62d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ab4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6300 (5 insns) */
uint FUN_012e6300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ae0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6320 (5 insns) */
uint FUN_012e6320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634a6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6350 (7 insns) */
uint FUN_012e6350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634bf0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6380 (7 insns) */
uint FUN_012e6380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634accu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ad4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e63b0 (7 insns) */
uint FUN_012e63b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634b98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634b9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e63e0 (7 insns) */
uint FUN_012e63e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634a78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634a7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6410 (6 insns) */
uint FUN_012e6410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634b8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6440 (6 insns) */
uint FUN_012e6440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6470 (12 insns) */
uint FUN_012e6470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634c14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634c34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e64d0 (19 insns) */
uint FUN_012e64d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634bb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634bd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634becu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6560 (6 insns) */
uint FUN_012e6560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1634b7cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfe60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6580 (6 insns) */
uint FUN_012e6580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1634b32u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfe70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e65a0 (3 insns) */
uint FUN_012e65a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b8c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6790 (7 insns) */
uint FUN_012e6790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b90cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b910u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b914u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e67d0 (7 insns) */
uint FUN_012e67d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b918u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634d90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b91cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634d94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b920u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634d98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6810 (7 insns) */
uint FUN_012e6810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b900u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634db8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b904u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634dbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b908u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6850 (3 insns) */
uint FUN_012e6850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153b8c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6870 (4 insns) */
uint FUN_012e6870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634d18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6890 (4 insns) */
uint FUN_012e6890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634d2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e68b0 (6 insns) */
uint FUN_012e68b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634da0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634da8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e68e0 (6 insns) */
uint FUN_012e68e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634db0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634db4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6910 (6 insns) */
uint FUN_012e6910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634d20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634d24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6940 (5 insns) */
uint FUN_012e6940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634d48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634d4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6960 (5 insns) */
uint FUN_012e6960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6990 (7 insns) */
uint FUN_012e6990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634e64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e69c0 (7 insns) */
uint FUN_012e69c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634d38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634d40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e69f0 (7 insns) */
uint FUN_012e69f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634e08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6a20 (7 insns) */
uint FUN_012e6a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6a50 (6 insns) */
uint FUN_012e6a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634df8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6a80 (6 insns) */
uint FUN_012e6a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6ab0 (12 insns) */
uint FUN_012e6ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634ec0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ed0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634ee0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6b10 (19 insns) */
uint FUN_012e6b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634e20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634e5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6ba0 (6 insns) */
uint FUN_012e6ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1634de8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfe80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6bc0 (6 insns) */
uint FUN_012e6bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1634d9eu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfe90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6be0 (3 insns) */
uint FUN_012e6be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bad4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635098u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6dd0 (7 insns) */
uint FUN_012e6dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163509cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16350a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16350a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6e10 (7 insns) */
uint FUN_012e6e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634fdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634fe0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6e50 (7 insns) */
uint FUN_012e6e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635044u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635048u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bb18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163504cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6e90 (3 insns) */
uint FUN_012e6e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bad4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16350f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6eb0 (4 insns) */
uint FUN_012e6eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634fa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6ed0 (4 insns) */
uint FUN_012e6ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634fb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6ef0 (6 insns) */
uint FUN_012e6ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163502cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6f20 (6 insns) */
uint FUN_012e6f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163503cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6f50 (6 insns) */
uint FUN_012e6f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634facu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634fb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6f80 (5 insns) */
uint FUN_012e6f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6fa0 (5 insns) */
uint FUN_012e6fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e6fd0 (7 insns) */
uint FUN_012e6fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16350e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16350ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7000 (7 insns) */
uint FUN_012e7000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634fc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634fccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7030 (7 insns) */
uint FUN_012e7030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163508cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635090u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635094u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7060 (7 insns) */
uint FUN_012e7060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634f50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634f54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7090 (6 insns) */
uint FUN_012e7090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163507cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e70c0 (6 insns) */
uint FUN_012e70c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16350fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635108u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e70f0 (12 insns) */
uint FUN_012e70f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163510cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163511cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163512cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7150 (19 insns) */
uint FUN_012e7150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16350a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16350acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16350c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16350d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16350e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e71e0 (6 insns) */
uint FUN_012e71e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635074u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7200 (6 insns) */
uint FUN_012e7200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163502au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfeb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7220 (14 insns) */
uint FUN_012e7220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x30u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1634f5cu)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bfec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7250 (3 insns) */
uint FUN_012e7250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7440 (7 insns) */
uint FUN_012e7440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635304u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635308u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163530cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7480 (7 insns) */
uint FUN_012e7480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635244u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635248u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163524cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e74c0 (7 insns) */
uint FUN_012e74c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16352acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16352b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16352b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7500 (3 insns) */
uint FUN_012e7500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bd0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635360u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7520 (4 insns) */
uint FUN_012e7520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163520cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7540 (4 insns) */
uint FUN_012e7540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163521cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7560 (6 insns) */
uint FUN_012e7560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635294u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163529cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7590 (6 insns) */
uint FUN_012e7590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16352a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16352a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16352a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e75c0 (6 insns) */
uint FUN_012e75c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635214u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e75f0 (5 insns) */
uint FUN_012e75f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163523cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635240u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7610 (5 insns) */
uint FUN_012e7610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16351c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16351c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16351ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7640 (7 insns) */
uint FUN_012e7640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635350u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163535cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7670 (7 insns) */
uint FUN_012e7670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163522cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e76a0 (7 insns) */
uint FUN_012e76a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16352f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16352f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16352f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16352fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e76d0 (7 insns) */
uint FUN_012e76d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16351d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16351d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16351d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16351dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7700 (6 insns) */
uint FUN_012e7700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16352e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16352e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16352e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16352ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7730 (6 insns) */
uint FUN_012e7730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163536cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635370u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7760 (12 insns) */
uint FUN_012e7760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635374u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163537cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635384u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163538cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635394u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e77c0 (19 insns) */
uint FUN_012e77c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635310u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163531cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635324u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163532cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635338u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163533cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163534cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7850 (6 insns) */
uint FUN_012e7850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16352dcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfed0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7870 (6 insns) */
uint FUN_012e7870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635292u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfee0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7890 (3 insns) */
uint FUN_012e7890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7a80 (7 insns) */
uint FUN_012e7a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163556cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635570u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7ac0 (7 insns) */
uint FUN_012e7ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16354acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16354b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16354b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7b00 (7 insns) */
uint FUN_012e7b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635514u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163551cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7b40 (3 insns) */
uint FUN_012e7b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153bf1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16355c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7b60 (4 insns) */
uint FUN_012e7b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7b80 (4 insns) */
uint FUN_012e7b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635488u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7ba0 (6 insns) */
uint FUN_012e7ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16354fcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7bd0 (6 insns) */
uint FUN_012e7bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163550cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7c00 (6 insns) */
uint FUN_012e7c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163547cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635480u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7c30 (5 insns) */
uint FUN_012e7c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16354a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16354a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16354a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7c50 (5 insns) */
uint FUN_012e7c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163542cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7c80 (7 insns) */
uint FUN_012e7c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16355b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16355bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7cb0 (7 insns) */
uint FUN_012e7cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635494u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163549cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7ce0 (7 insns) */
uint FUN_012e7ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163555cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635560u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635564u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7d10 (7 insns) */
uint FUN_012e7d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163543cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635440u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7d40 (6 insns) */
uint FUN_012e7d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163554cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7d70 (6 insns) */
uint FUN_012e7d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16355ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7da0 (12 insns) */
uint FUN_012e7da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16355dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16355e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16355f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7e00 (19 insns) */
uint FUN_012e7e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635578u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163557cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163558cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163559cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16355a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16355b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7e90 (6 insns) */
uint FUN_012e7e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635544u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7eb0 (6 insns) */
uint FUN_012e7eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16354fau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bff00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e7ed0 (3 insns) */
uint FUN_012e7ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c12cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16357d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e80c0 (7 insns) */
uint FUN_012e80c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16357d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16357d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c17cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16357dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8100 (7 insns) */
uint FUN_012e8100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635714u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635718u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163571cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8140 (7 insns) */
uint FUN_012e8140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163577cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c16cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635780u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8180 (3 insns) */
uint FUN_012e8180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c12cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e81a0 (4 insns) */
uint FUN_012e81a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16356d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16356dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e81c0 (4 insns) */
uint FUN_012e81c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16356ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16356f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e81e0 (6 insns) */
uint FUN_012e81e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635764u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163576cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8210 (6 insns) */
uint FUN_012e8210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635774u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8240 (6 insns) */
uint FUN_012e8240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16356e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16356e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16356e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8270 (5 insns) */
uint FUN_012e8270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163570cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8290 (5 insns) */
uint FUN_012e8290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163569cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e82c0 (7 insns) */
uint FUN_012e82c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635820u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163582cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e82f0 (7 insns) */
uint FUN_012e82f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16356f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16356fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8320 (7 insns) */
uint FUN_012e8320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16357c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16357ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8350 (7 insns) */
uint FUN_012e8350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16356a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16356a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16356a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16356acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8380 (6 insns) */
uint FUN_012e8380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16357b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e83b0 (6 insns) */
uint FUN_012e83b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163583cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635840u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e83e0 (12 insns) */
uint FUN_012e83e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635844u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163584cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635854u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163585cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635864u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8440 (19 insns) */
uint FUN_012e8440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16357e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16357e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16357f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16357fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635808u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163580cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163581cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e84d0 (6 insns) */
uint FUN_012e84d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16357acu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bff10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e84f0 (6 insns) */
uint FUN_012e84f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635762u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bff20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8510 (3 insns) */
uint FUN_012e8510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c33cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8700 (7 insns) */
uint FUN_012e8700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c384u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c38cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8740 (7 insns) */
uint FUN_012e8740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163597cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635980u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c398u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635984u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8780 (7 insns) */
uint FUN_012e8780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16359e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c37cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16359e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c380u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16359ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e87c0 (3 insns) */
uint FUN_012e87c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c33cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e87e0 (4 insns) */
uint FUN_012e87e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8800 (4 insns) */
uint FUN_012e8800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635958u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8820 (6 insns) */
uint FUN_012e8820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16359ccu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16359d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16359d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8850 (6 insns) */
uint FUN_012e8850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16359d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16359dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16359e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8880 (6 insns) */
uint FUN_012e8880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163594cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e88b0 (5 insns) */
uint FUN_012e88b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e88d0 (5 insns) */
uint FUN_012e88d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16358fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8900 (7 insns) */
uint FUN_012e8900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8930 (7 insns) */
uint FUN_012e8930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635964u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163596cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8960 (7 insns) */
uint FUN_012e8960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635a34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8990 (7 insns) */
uint FUN_012e8990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163590cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635910u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e89c0 (6 insns) */
uint FUN_012e89c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e89f0 (6 insns) */
uint FUN_012e89f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635aa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8a20 (12 insns) */
uint FUN_012e8a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635aacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635abcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635accu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8a80 (19 insns) */
uint FUN_012e8a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635a48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635a60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635a84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8b10 (6 insns) */
uint FUN_012e8b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635a14u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bff30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8b30 (6 insns) */
uint FUN_012e8b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16359cau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bff40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8b50 (3 insns) */
uint FUN_012e8b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c54cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635ca0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8d40 (7 insns) */
uint FUN_012e8d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635ca4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c598u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635ca8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c59cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635cacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8d80 (7 insns) */
uint FUN_012e8d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c5a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635be4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c5a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635be8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c5a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635becu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8dc0 (7 insns) */
uint FUN_012e8dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c588u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635c4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635c50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c590u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8e00 (3 insns) */
uint FUN_012e8e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c54cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635d00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8e20 (4 insns) */
uint FUN_012e8e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635bacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8e40 (4 insns) */
uint FUN_012e8e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635bc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8e60 (6 insns) */
uint FUN_012e8e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635c34u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8e90 (6 insns) */
uint FUN_012e8e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635c44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635c48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8ec0 (6 insns) */
uint FUN_012e8ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635bb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635bb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8ef0 (5 insns) */
uint FUN_012e8ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635be0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8f10 (5 insns) */
uint FUN_012e8f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8f40 (7 insns) */
uint FUN_012e8f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635cf0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8f70 (7 insns) */
uint FUN_012e8f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635bccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8fa0 (7 insns) */
uint FUN_012e8fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635c98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635c9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e8fd0 (7 insns) */
uint FUN_012e8fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635b78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635b7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9000 (6 insns) */
uint FUN_012e9000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635c8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9030 (6 insns) */
uint FUN_012e9030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9060 (12 insns) */
uint FUN_012e9060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635d14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635d34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e90c0 (19 insns) */
uint FUN_012e90c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635cb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635cecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9150 (6 insns) */
uint FUN_012e9150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635c7cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bff50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9170 (6 insns) */
uint FUN_012e9170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635c32u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bff60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9190 (4 insns) */
uint FUN_012e9190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bff70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e91a0 (3 insns) */
uint FUN_012e91a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c77cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9390 (7 insns) */
uint FUN_012e9390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e93d0 (7 insns) */
uint FUN_012e93d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635e4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635e50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635e54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9410 (7 insns) */
uint FUN_012e9410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635eb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635eb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c7c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9450 (3 insns) */
uint FUN_012e9450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c77cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9470 (4 insns) */
uint FUN_012e9470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635e14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9490 (4 insns) */
uint FUN_012e9490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635e28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e94b0 (6 insns) */
uint FUN_012e94b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635e9cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ea4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e94e0 (6 insns) */
uint FUN_012e94e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635eacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635eb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9510 (6 insns) */
uint FUN_012e9510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635e1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635e20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9540 (5 insns) */
uint FUN_012e9540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635e48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9560 (5 insns) */
uint FUN_012e9560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635dd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9590 (7 insns) */
uint FUN_012e9590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e95c0 (7 insns) */
uint FUN_012e95c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635e34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635e3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e95f0 (7 insns) */
uint FUN_012e95f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635f04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9620 (7 insns) */
uint FUN_012e9620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635de0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635de4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9650 (6 insns) */
uint FUN_012e9650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1635ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635ef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9680 (6 insns) */
uint FUN_012e9680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e96b0 (12 insns) */
uint FUN_012e96b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f9cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9710 (19 insns) */
uint FUN_012e9710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1635f18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1635f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1635f54u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}
