/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012b26a0 (4 insns) */
uint FUN_012b26a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b26c0 (4 insns) */
uint FUN_012b26c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b26e0 (6 insns) */
uint FUN_012b26e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb710u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb718u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2710 (6 insns) */
uint FUN_012b2710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb71cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb724u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2740 (6 insns) */
uint FUN_012b2740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb68cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2770 (5 insns) */
uint FUN_012b2770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2790 (5 insns) */
uint FUN_012b2790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b27c0 (7 insns) */
uint FUN_012b27c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb7c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b27f0 (7 insns) */
uint FUN_012b27f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb6acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2820 (7 insns) */
uint FUN_012b2820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb76cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb770u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2850 (7 insns) */
uint FUN_012b2850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb64cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2880 (6 insns) */
uint FUN_012b2880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb75cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b28b0 (6 insns) */
uint FUN_012b28b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b28e0 (12 insns) */
uint FUN_012b28e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb830u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb83cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb840u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb84cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb850u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2940 (19 insns) */
uint FUN_012b2940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb788u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb79cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb7a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b29d0 (4 insns) */
uint FUN_012b29d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be940)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b29e0 (4 insns) */
uint FUN_012b29e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be8e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b29f0 (4 insns) */
uint FUN_012b29f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2a00 (3 insns) */
uint FUN_012b2a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15282e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2bf0 (7 insns) */
uint FUN_012b2bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152844cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2c30 (7 insns) */
uint FUN_012b2c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb93cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb940u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2c70 (7 insns) */
uint FUN_012b2c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152843cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2cb0 (3 insns) */
uint FUN_012b2cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb8f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2cd0 (7 insns) */
uint FUN_012b2cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2cf0 (7 insns) */
uint FUN_012b2cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb8b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d10 (3 insns) */
uint FUN_012b2d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15282e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d30 (4 insns) */
uint FUN_012b2d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d50 (4 insns) */
uint FUN_012b2d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d70 (6 insns) */
uint FUN_012b2d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb98cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2da0 (6 insns) */
uint FUN_012b2da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb99cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb9a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2dd0 (6 insns) */
uint FUN_012b2dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb908u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb90cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e00 (5 insns) */
uint FUN_012b2e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb938u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e20 (5 insns) */
uint FUN_012b2e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e50 (7 insns) */
uint FUN_012b2e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fba4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e80 (7 insns) */
uint FUN_012b2e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb924u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb92cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2eb0 (7 insns) */
uint FUN_012b2eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb9f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2ee0 (7 insns) */
uint FUN_012b2ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb8ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2f10 (6 insns) */
uint FUN_012b2f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb9d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2f40 (6 insns) */
uint FUN_012b2f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2f70 (12 insns) */
uint FUN_012b2f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbab0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbabcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbac0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbad0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3000 (19 insns) */
uint FUN_012b3000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fba0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fba20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fba34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3090 (3 insns) */
uint FUN_012b3090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15285c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3280 (7 insns) */
uint FUN_012b3280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152871cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b32c0 (7 insns) */
uint FUN_012b32c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbbbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152872cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbbc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528730u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbbc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3300 (7 insns) */
uint FUN_012b3300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3340 (3 insns) */
uint FUN_012b3340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3360 (7 insns) */
uint FUN_012b3360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbb98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3380 (7 insns) */
uint FUN_012b3380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbb30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b33a0 (3 insns) */
uint FUN_012b33a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15285c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b33c0 (4 insns) */
uint FUN_012b33c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b33e0 (4 insns) */
uint FUN_012b33e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3400 (6 insns) */
uint FUN_012b3400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc0cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbc10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3430 (6 insns) */
uint FUN_012b3430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbc20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3460 (6 insns) */
uint FUN_012b3460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3490 (5 insns) */
uint FUN_012b3490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbbb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbbb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b34b0 (5 insns) */
uint FUN_012b34b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b34e0 (7 insns) */
uint FUN_012b34e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbcc8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3510 (7 insns) */
uint FUN_012b3510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbba4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbbacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3540 (7 insns) */
uint FUN_012b3540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbc70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3570 (7 insns) */
uint FUN_012b3570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbb40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b35a0 (6 insns) */
uint FUN_012b35a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbc54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b35d0 (6 insns) */
uint FUN_012b35d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbcd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3600 (12 insns) */
uint FUN_012b3600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbd30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3660 (19 insns) */
uint FUN_012b3660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbc8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbcb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcc4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b36f0 (4 insns) */
uint FUN_012b36f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be9d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3700 (4 insns) */
uint FUN_012b3700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3710 (4 insns) */
uint FUN_012b3710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be9a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3720 (3 insns) */
uint FUN_012b3720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbef0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3910 (7 insns) */
uint FUN_012b3910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbef4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbef8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbefcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3950 (7 insns) */
uint FUN_012b3950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528ba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3990 (7 insns) */
uint FUN_012b3990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbea0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbea4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b39d0 (3 insns) */
uint FUN_012b39d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbdf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b39f0 (7 insns) */
uint FUN_012b39f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbe14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a10 (7 insns) */
uint FUN_012b3a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbdacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a30 (3 insns) */
uint FUN_012b3a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a50 (4 insns) */
uint FUN_012b3a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbdf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a70 (4 insns) */
uint FUN_012b3a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a90 (6 insns) */
uint FUN_012b3a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbe8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3ac0 (6 insns) */
uint FUN_012b3ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbe9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3af0 (6 insns) */
uint FUN_012b3af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbe00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3b20 (5 insns) */
uint FUN_012b3b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbe2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3b40 (5 insns) */
uint FUN_012b3b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbdb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3b70 (7 insns) */
uint FUN_012b3b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf40u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbf44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3ba0 (7 insns) */
uint FUN_012b3ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3bd0 (7 insns) */
uint FUN_012b3bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbee8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbeecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c00 (7 insns) */
uint FUN_012b3c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbdbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbdc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c30 (6 insns) */
uint FUN_012b3c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbedcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c60 (6 insns) */
uint FUN_012b3c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c90 (12 insns) */
uint FUN_012b3c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbfa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbfacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbfbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfc8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3cf0 (19 insns) */
uint FUN_012b3cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbf04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbf18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbf2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3d80 (3 insns) */
uint FUN_012b3d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc16cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3f70 (7 insns) */
uint FUN_012b3f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc170u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc174u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3fb0 (7 insns) */
uint FUN_012b3fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc0b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc0b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc0bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3ff0 (7 insns) */
uint FUN_012b3ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc11cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4030 (3 insns) */
uint FUN_012b4030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc070u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4050 (7 insns) */
uint FUN_012b4050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc090u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4070 (7 insns) */
uint FUN_012b4070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4090 (3 insns) */
uint FUN_012b4090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc17cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b40b0 (4 insns) */
uint FUN_012b40b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc078u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b40d0 (4 insns) */
uint FUN_012b40d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc08cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b40f0 (6 insns) */
uint FUN_012b40f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc104u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc10cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4120 (6 insns) */
uint FUN_012b4120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc114u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4150 (6 insns) */
uint FUN_012b4150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc080u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4180 (5 insns) */
uint FUN_012b4180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc0b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b41a0 (5 insns) */
uint FUN_012b41a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b41d0 (7 insns) */
uint FUN_012b41d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc1c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4200 (7 insns) */
uint FUN_012b4200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc09cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc0a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc0a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4230 (7 insns) */
uint FUN_012b4230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc164u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4260 (7 insns) */
uint FUN_012b4260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc040u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4290 (6 insns) */
uint FUN_012b4290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc158u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b42c0 (6 insns) */
uint FUN_012b42c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b42f0 (12 insns) */
uint FUN_012b42f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc228u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc22cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc23cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc248u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4350 (19 insns) */
uint FUN_012b4350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc180u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc18cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc194u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc19cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b43e0 (4 insns) */
uint FUN_012b43e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bea60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b43f0 (4 insns) */
uint FUN_012b43f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bea00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4400 (4 insns) */
uint FUN_012b4400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bea30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4410 (3 insns) */
uint FUN_012b4410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529070u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4600 (7 insns) */
uint FUN_012b4600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4640 (7 insns) */
uint FUN_012b4640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc378u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc37cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4680 (7 insns) */
uint FUN_012b4680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc39cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b46c0 (3 insns) */
uint FUN_012b46c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc2f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b46e0 (7 insns) */
uint FUN_012b46e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc314u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4700 (7 insns) */
uint FUN_012b4700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc2a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4720 (3 insns) */
uint FUN_012b4720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529070u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4740 (4 insns) */
uint FUN_012b4740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4760 (4 insns) */
uint FUN_012b4760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc30cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4780 (6 insns) */
uint FUN_012b4780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc384u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc38cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b47b0 (6 insns) */
uint FUN_012b47b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc394u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b47e0 (6 insns) */
uint FUN_012b47e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc300u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4810 (5 insns) */
uint FUN_012b4810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4830 (5 insns) */
uint FUN_012b4830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4860 (7 insns) */
uint FUN_012b4860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc440u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc44cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4890 (7 insns) */
uint FUN_012b4890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc31cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b48c0 (7 insns) */
uint FUN_012b48c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc3e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b48f0 (7 insns) */
uint FUN_012b48f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc2c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4920 (6 insns) */
uint FUN_012b4920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc3ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4950 (6 insns) */
uint FUN_012b4950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc45cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4980 (12 insns) */
uint FUN_012b4980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc4a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b49e0 (19 insns) */
uint FUN_012b49e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc40cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc414u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc41cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc428u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc43cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4c60 (4 insns) */
uint FUN_012b4c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1529330u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15fc2a5u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4c70 (3 insns) */
uint FUN_012b4c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15294acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4e60 (7 insns) */
uint FUN_012b4e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152960cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc66cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc670u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4ea0 (7 insns) */
uint FUN_012b4ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529618u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc5f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152961cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc5f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc5f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4ee0 (7 insns) */
uint FUN_012b4ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc618u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529604u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc61cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f20 (3 insns) */
uint FUN_012b4f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15295f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc56cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f40 (7 insns) */
uint FUN_012b4f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc58cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f60 (7 insns) */
uint FUN_012b4f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f80 (3 insns) */
uint FUN_012b4f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15294acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc6c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4fa0 (4 insns) */
uint FUN_012b4fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4fc0 (4 insns) */
uint FUN_012b4fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc588u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4ff0 (6 insns) */
uint FUN_012b4ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc600u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5020 (6 insns) */
uint FUN_012b5020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc60cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc610u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5050 (6 insns) */
uint FUN_012b5050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc57cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5080 (5 insns) */
uint FUN_012b5080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b50a0 (5 insns) */
uint FUN_012b50a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b50d0 (7 insns) */
uint FUN_012b50d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc6b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5100 (7 insns) */
uint FUN_012b5100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc598u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5130 (7 insns) */
uint FUN_012b5130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc660u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5160 (7 insns) */
uint FUN_012b5160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc53cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5190 (6 insns) */
uint FUN_012b5190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b51c0 (6 insns) */
uint FUN_012b51c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b51f0 (12 insns) */
uint FUN_012b51f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc72cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc730u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc73cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc740u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5250 (19 insns) */
uint FUN_012b5250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc68cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc69cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b52e0 (3 insns) */
uint FUN_012b52e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b54d0 (7 insns) */
uint FUN_012b54d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5510 (7 insns) */
uint FUN_012b5510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc878u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc87cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5550 (7 insns) */
uint FUN_012b5550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5590 (3 insns) */
uint FUN_012b5590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b55b0 (7 insns) */
uint FUN_012b55b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b55d0 (7 insns) */
uint FUN_012b55d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc7a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b55f0 (3 insns) */
uint FUN_012b55f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5610 (4 insns) */
uint FUN_012b5610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5630 (4 insns) */
uint FUN_012b5630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5650 (6 insns) */
uint FUN_012b5650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc888u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc88cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc890u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5680 (6 insns) */
uint FUN_012b5680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc898u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc89cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b56b0 (6 insns) */
uint FUN_012b56b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc7f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b56e0 (5 insns) */
uint FUN_012b56e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5700 (5 insns) */
uint FUN_012b5700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5730 (7 insns) */
uint FUN_012b5730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc940u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc94cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5760 (7 insns) */
uint FUN_012b5760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5790 (7 insns) */
uint FUN_012b5790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc8ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b57c0 (7 insns) */
uint FUN_012b57c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b57f0 (6 insns) */
uint FUN_012b57f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5820 (6 insns) */
uint FUN_012b5820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5850 (12 insns) */
uint FUN_012b5850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc9a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc9acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc9bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b58b0 (19 insns) */
uint FUN_012b58b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc914u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc93cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5940 (7 insns) */
uint FUN_012b5940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1401430u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5960 (7 insns) */
uint FUN_012b5960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1401440u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5980 (7 insns) */
uint FUN_012b5980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1401450u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b59a0 (3 insns) */
uint FUN_012b59a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5b90 (7 insns) */
uint FUN_012b5b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529ba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529ba4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5bd0 (7 insns) */
uint FUN_012b5bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529ba8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcaf0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529bacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcaf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529bb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcaf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c10 (7 insns) */
uint FUN_012b5c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c50 (3 insns) */
uint FUN_012b5c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c70 (7 insns) */
uint FUN_012b5c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fca8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c90 (7 insns) */
uint FUN_012b5c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fca24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5cb0 (3 insns) */
uint FUN_012b5cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcbc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5cd0 (4 insns) */
uint FUN_012b5cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fca70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5cf0 (4 insns) */
uint FUN_012b5cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5d10 (6 insns) */
uint FUN_012b5d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcb04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5d40 (6 insns) */
uint FUN_012b5d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5d70 (6 insns) */
uint FUN_012b5d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fca78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5da0 (5 insns) */
uint FUN_012b5da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcaa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcaa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcaacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5dc0 (5 insns) */
uint FUN_012b5dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5df0 (7 insns) */
uint FUN_012b5df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcbb8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcbbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5e20 (7 insns) */
uint FUN_012b5e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fca9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcaa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5e50 (7 insns) */
uint FUN_012b5e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5e80 (7 insns) */
uint FUN_012b5e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fca34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5eb0 (6 insns) */
uint FUN_012b5eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcb48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5ee0 (6 insns) */
uint FUN_012b5ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcbccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5f10 (12 insns) */
uint FUN_012b5f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcc20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcc24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcc34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5f70 (19 insns) */
uint FUN_012b5f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcba0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbb4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b61d0 (7 insns) */
uint FUN_012b61d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6210 (7 insns) */
uint FUN_012b6210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcda0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcda4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcda8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6250 (7 insns) */
uint FUN_012b6250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6290 (4 insns) */
uint FUN_012b6290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcd24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b62b0 (4 insns) */
uint FUN_012b62b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b62d0 (6 insns) */
uint FUN_012b62d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcdb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcdb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6300 (6 insns) */
uint FUN_012b6300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcdc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcdc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6330 (6 insns) */
uint FUN_012b6330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcd2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcd34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6360 (5 insns) */
uint FUN_012b6360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcd54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6380 (5 insns) */
uint FUN_012b6380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b63b0 (7 insns) */
uint FUN_012b63b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fce6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b63e0 (7 insns) */
uint FUN_012b63e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6410 (7 insns) */
uint FUN_012b6410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6440 (7 insns) */
uint FUN_012b6440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fccecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fccf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fccf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fccf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6470 (6 insns) */
uint FUN_012b6470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcdf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcdfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b64a0 (6 insns) */
uint FUN_012b64a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b64d0 (12 insns) */
uint FUN_012b64d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcec8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fceccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fced0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fced4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fced8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcee8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6530 (19 insns) */
uint FUN_012b6530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6790 (7 insns) */
uint FUN_012b6790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd07cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd080u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b67d0 (7 insns) */
uint FUN_012b67d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6810 (7 insns) */
uint FUN_012b6810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd02cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd030u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6850 (4 insns) */
uint FUN_012b6850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcf88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6870 (4 insns) */
uint FUN_012b6870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6890 (6 insns) */
uint FUN_012b6890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd014u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd01cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b68c0 (6 insns) */
uint FUN_012b68c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b68f0 (6 insns) */
uint FUN_012b68f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcf90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6920 (5 insns) */
uint FUN_012b6920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcfb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6940 (5 insns) */
uint FUN_012b6940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6970 (7 insns) */
uint FUN_012b6970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd0c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b69a0 (7 insns) */
uint FUN_012b69a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcfb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b69d0 (7 insns) */
uint FUN_012b69d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd06cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd074u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd078u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a00 (7 insns) */
uint FUN_012b6a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcf50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a30 (6 insns) */
uint FUN_012b6a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a60 (6 insns) */
uint FUN_012b6a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a90 (12 insns) */
uint FUN_012b6a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd13cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd140u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd150u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6af0 (19 insns) */
uint FUN_012b6af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd088u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd08cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd09cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd0a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd0b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6d50 (7 insns) */
uint FUN_012b6d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6d90 (7 insns) */
uint FUN_012b6d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a16cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd22cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd230u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6dd0 (7 insns) */
uint FUN_012b6dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a154u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd294u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a158u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a15cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd29cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e10 (4 insns) */
uint FUN_012b6e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd1f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e30 (4 insns) */
uint FUN_012b6e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e50 (6 insns) */
uint FUN_012b6e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd27cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e80 (6 insns) */
uint FUN_012b6e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd28cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd290u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6eb0 (6 insns) */
uint FUN_012b6eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6ee0 (5 insns) */
uint FUN_012b6ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f00 (5 insns) */
uint FUN_012b6f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f30 (7 insns) */
uint FUN_012b6f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd330u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd33cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f60 (7 insns) */
uint FUN_012b6f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd214u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd21cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f90 (7 insns) */
uint FUN_012b6f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd2e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6fc0 (7 insns) */
uint FUN_012b6fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd1c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7000 (6 insns) */
uint FUN_012b7000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7030 (6 insns) */
uint FUN_012b7030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd34cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7060 (12 insns) */
uint FUN_012b7060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd398u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd39cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd3acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3b8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b70c0 (19 insns) */
uint FUN_012b70c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd304u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd318u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd32cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7150 (3 insns) */
uint FUN_012b7150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a31cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7340 (7 insns) */
uint FUN_012b7340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd554u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd558u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a36cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd55cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7380 (7 insns) */
uint FUN_012b7380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd498u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd49cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b73c0 (7 insns) */
uint FUN_012b73c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd4fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a35cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd500u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7400 (3 insns) */
uint FUN_012b7400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a31cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7420 (4 insns) */
uint FUN_012b7420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd45cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7440 (4 insns) */
uint FUN_012b7440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7460 (6 insns) */
uint FUN_012b7460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd4e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd4ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7490 (6 insns) */
uint FUN_012b7490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd4f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd4f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b74c0 (6 insns) */
uint FUN_012b74c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd464u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b74f0 (5 insns) */
uint FUN_012b74f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd48cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7510 (5 insns) */
uint FUN_012b7510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7540 (7 insns) */
uint FUN_012b7540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7570 (7 insns) */
uint FUN_012b7570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd47cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b75a0 (7 insns) */
uint FUN_012b75a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd548u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd54cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b75d0 (7 insns) */
uint FUN_012b75d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd42cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7600 (6 insns) */
uint FUN_012b7600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd53cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7630 (6 insns) */
uint FUN_012b7630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7660 (12 insns) */
uint FUN_012b7660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd5d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b76c0 (19 insns) */
uint FUN_012b76c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd560u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd574u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd57cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd588u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd58cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd59cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7750 (6 insns) */
uint FUN_012b7750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15fd52cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bea90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7770 (6 insns) */
uint FUN_012b7770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15fd4e2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013beaa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7960 (7 insns) */
uint FUN_012b7960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a578u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a57cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a580u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b79a0 (7 insns) */
uint FUN_012b79a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a588u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd700u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b79e0 (7 insns) */
uint FUN_012b79e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a56cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd764u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a570u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd768u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a574u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd76cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a20 (4 insns) */
uint FUN_012b7a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a40 (4 insns) */
uint FUN_012b7a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a60 (6 insns) */
uint FUN_012b7a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd74cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a90 (6 insns) */
uint FUN_012b7a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd75cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7ac0 (6 insns) */
uint FUN_012b7ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7af0 (5 insns) */
uint FUN_012b7af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7b10 (5 insns) */
uint FUN_012b7b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7b40 (7 insns) */
uint FUN_012b7b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd800u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd80cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7b70 (7 insns) */
uint FUN_012b7b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd6e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7ba0 (7 insns) */
uint FUN_012b7ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7bd0 (7 insns) */
uint FUN_012b7bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd68cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd690u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7c00 (6 insns) */
uint FUN_012b7c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7c30 (6 insns) */
uint FUN_012b7c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd81cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7c60 (12 insns) */
uint FUN_012b7c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd868u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd86cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd87cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd888u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7cc0 (19 insns) */
uint FUN_012b7cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7f20 (7 insns) */
uint FUN_012b7f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a780u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdab8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a784u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdabcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a788u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7f60 (7 insns) */
uint FUN_012b7f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a78cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a790u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7fa0 (7 insns) */
uint FUN_012b7fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a778u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a77cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7fe0 (4 insns) */
uint FUN_012b7fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8000 (4 insns) */
uint FUN_012b8000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8020 (6 insns) */
uint FUN_012b8020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda50u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fda54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fda58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8050 (6 insns) */
uint FUN_012b8050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fda60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fda64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8080 (6 insns) */
uint FUN_012b8080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd9ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd9d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b80b0 (5 insns) */
uint FUN_012b80b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b80d0 (5 insns) */
uint FUN_012b80d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8100 (7 insns) */
uint FUN_012b8100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdb08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdb0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8130 (7 insns) */
uint FUN_012b8130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd9ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8160 (7 insns) */
uint FUN_012b8160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdaa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdab0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8190 (7 insns) */
uint FUN_012b8190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd98cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd994u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b81c0 (6 insns) */
uint FUN_012b81c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fda98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fda9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b81f0 (6 insns) */
uint FUN_012b81f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdb18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8220 (12 insns) */
uint FUN_012b8220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdb68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdb6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb88u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8280 (19 insns) */
uint FUN_012b8280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdadcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdaf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b84e0 (7 insns) */
uint FUN_012b84e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a98cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a990u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8520 (7 insns) */
uint FUN_012b8520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a994u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a998u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a99cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8560 (7 insns) */
uint FUN_012b8560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a97cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a980u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a984u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b85a0 (4 insns) */
uint FUN_012b85a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdc28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b85c0 (4 insns) */
uint FUN_012b85c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b85e0 (6 insns) */
uint FUN_012b85e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcb4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdcb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdcbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8610 (6 insns) */
uint FUN_012b8610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdcc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdcc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8640 (6 insns) */
uint FUN_012b8640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdc30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8670 (5 insns) */
uint FUN_012b8670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdc58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8690 (5 insns) */
uint FUN_012b8690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdbe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b86c0 (7 insns) */
uint FUN_012b86c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdd6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b86f0 (7 insns) */
uint FUN_012b86f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdc50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8720 (7 insns) */
uint FUN_012b8720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8750 (7 insns) */
uint FUN_012b8750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdbf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdbfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8780 (6 insns) */
uint FUN_012b8780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdcfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b87b0 (6 insns) */
uint FUN_012b87b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b87e0 (12 insns) */
uint FUN_012b87e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fddd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fddd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fddd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdde0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdde4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdde8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fddecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fddf0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8840 (19 insns) */
uint FUN_012b8840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b88d0 (3 insns) */
uint FUN_012b88d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8ac0 (7 insns) */
uint FUN_012b8ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8b00 (7 insns) */
uint FUN_012b8b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdeccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fded0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152aba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fded4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8b40 (7 insns) */
uint FUN_012b8b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8b80 (3 insns) */
uint FUN_012b8b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8ba0 (4 insns) */
uint FUN_012b8ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fde90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8bc0 (4 insns) */
uint FUN_012b8bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8be0 (6 insns) */
uint FUN_012b8be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf1cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdf20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c10 (6 insns) */
uint FUN_012b8c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdf30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c40 (6 insns) */
uint FUN_012b8c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fde98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c70 (5 insns) */
uint FUN_012b8c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c90 (5 insns) */
uint FUN_012b8c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fde4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8cc0 (7 insns) */
uint FUN_012b8cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdfd8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdfdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8cf0 (7 insns) */
uint FUN_012b8cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdeb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdeb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdeb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8d20 (7 insns) */
uint FUN_012b8d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdf80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8d50 (7 insns) */
uint FUN_012b8d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fde58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fde64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8d80 (6 insns) */
uint FUN_012b8d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdf64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8db0 (6 insns) */
uint FUN_012b8db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdfe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8de0 (12 insns) */
uint FUN_012b8de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe040u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe04cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe060u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8e40 (19 insns) */
uint FUN_012b8e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdf9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdfb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdfc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8ed0 (3 insns) */
uint FUN_012b8ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b90c0 (7 insns) */
uint FUN_012b90c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9100 (7 insns) */
uint FUN_012b9100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe13cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe140u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ada0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe144u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9140 (7 insns) */
uint FUN_012b9140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9180 (3 insns) */
uint FUN_012b9180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe204u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b91a0 (4 insns) */
uint FUN_012b91a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b91c0 (4 insns) */
uint FUN_012b91c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b91e0 (6 insns) */
uint FUN_012b91e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe18cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9210 (6 insns) */
uint FUN_012b9210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe19cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe1a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9240 (6 insns) */
uint FUN_012b9240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe10cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe110u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9270 (5 insns) */
uint FUN_012b9270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9290 (5 insns) */
uint FUN_012b9290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b92c0 (7 insns) */
uint FUN_012b92c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe248u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe24cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b92f0 (7 insns) */
uint FUN_012b92f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe124u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe12cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9320 (7 insns) */
uint FUN_012b9320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe1f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9350 (7 insns) */
uint FUN_012b9350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe0c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe0d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9380 (6 insns) */
uint FUN_012b9380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b93b0 (6 insns) */
uint FUN_012b93b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe25cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b93e0 (12 insns) */
uint FUN_012b93e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe2b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9440 (19 insns) */
uint FUN_012b9440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe208u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe20cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe21cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe22cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe230u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe23cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe244u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b94d0 (3 insns) */
uint FUN_012b94d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b96c0 (7 insns) */
uint FUN_012b96c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe468u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe46cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9700 (7 insns) */
uint FUN_012b9700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152afa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9740 (7 insns) */
uint FUN_012b9740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe414u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe418u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9780 (3 insns) */
uint FUN_012b9780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b97a0 (4 insns) */
uint FUN_012b97a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b97c0 (4 insns) */
uint FUN_012b97c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe388u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b97e0 (6 insns) */
uint FUN_012b97e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3fcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9810 (6 insns) */
uint FUN_012b9810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe40cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9840 (6 insns) */
uint FUN_012b9840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe37cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9870 (5 insns) */
uint FUN_012b9870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe3a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe3a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe3a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9890 (5 insns) */
uint FUN_012b9890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b98c0 (7 insns) */
uint FUN_012b98c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe4b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b98f0 (7 insns) */
uint FUN_012b98f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe394u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe39cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9920 (7 insns) */
uint FUN_012b9920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe45cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe460u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9950 (7 insns) */
uint FUN_012b9950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe340u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9980 (6 insns) */
uint FUN_012b9980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b99b0 (6 insns) */
uint FUN_012b99b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
