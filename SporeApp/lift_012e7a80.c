/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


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

/* lifted from 0x012e97a0 (6 insns) */
uint FUN_012e97a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635ee4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bffb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e97c0 (6 insns) */
uint FUN_012e97c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1635e9au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bffc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e97e0 (3 insns) */
uint FUN_012e97e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c994u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163616cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e99d0 (7 insns) */
uint FUN_012e99d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636170u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636174u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9a10 (7 insns) */
uint FUN_012e9a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16360b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16360b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16360bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9a50 (7 insns) */
uint FUN_012e9a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163611cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c9d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9a90 (3 insns) */
uint FUN_012e9a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153c994u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16361d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9ab0 (4 insns) */
uint FUN_012e9ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163607cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9ad0 (4 insns) */
uint FUN_012e9ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163608cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9af0 (6 insns) */
uint FUN_012e9af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636104u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163610cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9b20 (6 insns) */
uint FUN_012e9b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636114u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9b50 (6 insns) */
uint FUN_012e9b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636084u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636088u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9b80 (5 insns) */
uint FUN_012e9b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16360a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16360acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16360b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9ba0 (5 insns) */
uint FUN_012e9ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163603cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9bd0 (7 insns) */
uint FUN_012e9bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16361c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16361c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9c00 (7 insns) */
uint FUN_012e9c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163609cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16360a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16360a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9c30 (7 insns) */
uint FUN_012e9c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163615cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636164u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9c60 (7 insns) */
uint FUN_012e9c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636048u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163604cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9c90 (6 insns) */
uint FUN_012e9c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163614cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636158u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9cc0 (6 insns) */
uint FUN_012e9cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16361d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9cf0 (12 insns) */
uint FUN_012e9cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16361e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16361e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16361f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636204u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9d50 (19 insns) */
uint FUN_012e9d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636180u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163618cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636194u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163619cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16361acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16361bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9de0 (6 insns) */
uint FUN_012e9de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1636103u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bffd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9e00 (6 insns) */
uint FUN_012e9e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163617cu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bffe0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e9e20 (3 insns) */
uint FUN_012e9e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cba4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea010 (7 insns) */
uint FUN_012ea010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea050 (7 insns) */
uint FUN_012ea050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636338u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cc00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163633cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea090 (7 insns) */
uint FUN_012ea090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbe0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163639cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cbe8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea0d0 (3 insns) */
uint FUN_012ea0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cba4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea0f0 (4 insns) */
uint FUN_012ea0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16362f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16362fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea110 (4 insns) */
uint FUN_012ea110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163630cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea130 (6 insns) */
uint FUN_012ea130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636384u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163638cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea160 (6 insns) */
uint FUN_012ea160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636394u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea190 (6 insns) */
uint FUN_012ea190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636304u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636308u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea1c0 (5 insns) */
uint FUN_012ea1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163632cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea1e0 (5 insns) */
uint FUN_012ea1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16362b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16362b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16362bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea210 (7 insns) */
uint FUN_012ea210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636440u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163644cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea240 (7 insns) */
uint FUN_012ea240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163631cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea270 (7 insns) */
uint FUN_012ea270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16363dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16363e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16363e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16363e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea2a0 (7 insns) */
uint FUN_012ea2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16362c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16362c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16362c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16362ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea2d0 (6 insns) */
uint FUN_012ea2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16363ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16363d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16363d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16363d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea300 (6 insns) */
uint FUN_012ea300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163645cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea330 (12 insns) */
uint FUN_012ea330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16364a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16364acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16364b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16364b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16364b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16364bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16364c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16364c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16364c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea390 (19 insns) */
uint FUN_012ea390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163640cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636414u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163641cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636428u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163642cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163643cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea420 (3 insns) */
uint FUN_012ea420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cda4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163665cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea610 (7 insns) */
uint FUN_012ea610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cdecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636660u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cdf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636664u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cdf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea650 (7 insns) */
uint FUN_012ea650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cdf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16365a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cdfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16365a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ce00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16365acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea690 (7 insns) */
uint FUN_012ea690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cde0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163660cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636610u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cde8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea6d0 (3 insns) */
uint FUN_012ea6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cda4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163666cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea6f0 (4 insns) */
uint FUN_012ea6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163656cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea710 (4 insns) */
uint FUN_012ea710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163657cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea730 (6 insns) */
uint FUN_012ea730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16365f4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16365f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16365fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea760 (6 insns) */
uint FUN_012ea760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636604u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea790 (6 insns) */
uint FUN_012ea790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636574u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea7c0 (5 insns) */
uint FUN_012ea7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163659cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16365a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea7e0 (5 insns) */
uint FUN_012ea7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163652cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea810 (7 insns) */
uint FUN_012ea810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16366b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16366b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea840 (7 insns) */
uint FUN_012ea840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163658cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea870 (7 insns) */
uint FUN_012ea870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163664cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636654u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636658u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea8a0 (7 insns) */
uint FUN_012ea8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636538u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163653cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea8d0 (6 insns) */
uint FUN_012ea8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163663cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea900 (6 insns) */
uint FUN_012ea900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16366c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea930 (12 insns) */
uint FUN_012ea930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636718u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163671cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636728u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163672cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636738u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ea990 (19 insns) */
uint FUN_012ea990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636670u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163667cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636684u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163668cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163669cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16366acu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eaa20 (4 insns) */
uint FUN_012eaa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0020)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eaa30 (3 insns) */
uint FUN_012eaa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cfe0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16368d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eac20 (7 insns) */
uint FUN_012eac20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d024u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16368d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d028u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16368d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d02cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16368dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eac60 (7 insns) */
uint FUN_012eac60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d030u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636858u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d034u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163685cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d038u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eaca0 (7 insns) */
uint FUN_012eaca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d018u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636880u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d01cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636884u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d020u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eace0 (3 insns) */
uint FUN_012eace0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153cfe0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ead00 (4 insns) */
uint FUN_012ead00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16367d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16367dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ead20 (4 insns) */
uint FUN_012ead20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16367ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16367f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ead40 (6 insns) */
uint FUN_012ead40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636868u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163686cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ead70 (6 insns) */
uint FUN_012ead70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163687cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eada0 (6 insns) */
uint FUN_012eada0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16367e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16367e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16367e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eadd0 (5 insns) */
uint FUN_012eadd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163680cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636814u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eadf0 (5 insns) */
uint FUN_012eadf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163679cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eae20 (7 insns) */
uint FUN_012eae20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636924u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163692cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eae50 (7 insns) */
uint FUN_012eae50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16367f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16367fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eae80 (7 insns) */
uint FUN_012eae80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16368c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16368ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eaeb0 (7 insns) */
uint FUN_012eaeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16367a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16367a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16367a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16367acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eaee0 (6 insns) */
uint FUN_012eaee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16368b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eaf10 (6 insns) */
uint FUN_012eaf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163693cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eaf40 (12 insns) */
uint FUN_012eaf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636990u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163699cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16369a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16369a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16369a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16369acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16369b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eafa0 (19 insns) */
uint FUN_012eafa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16368e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16368e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16368f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16368fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636908u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163690cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163691cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb030 (6 insns) */
uint FUN_012eb030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d1d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1636808u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb060 (4 insns) */
uint FUN_012eb060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d1d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1636920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb080 (3 insns) */
uint FUN_012eb080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb270 (7 insns) */
uint FUN_012eb270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d274u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636b48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636b4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d27cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636b50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb2b0 (7 insns) */
uint FUN_012eb2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d284u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d288u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb2f0 (7 insns) */
uint FUN_012eb2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d268u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636af4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d26cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636af8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d270u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636afcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb330 (3 insns) */
uint FUN_012eb330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636ba8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb350 (4 insns) */
uint FUN_012eb350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb370 (4 insns) */
uint FUN_012eb370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb390 (6 insns) */
uint FUN_012eb390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636adcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb3c0 (6 insns) */
uint FUN_012eb3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636aecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636af0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb3f0 (6 insns) */
uint FUN_012eb3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb420 (5 insns) */
uint FUN_012eb420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb440 (5 insns) */
uint FUN_012eb440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb470 (7 insns) */
uint FUN_012eb470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636b98u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636ba4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb4a0 (7 insns) */
uint FUN_012eb4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb4d0 (7 insns) */
uint FUN_012eb4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636b40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb500 (7 insns) */
uint FUN_012eb500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636a20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb530 (6 insns) */
uint FUN_012eb530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb560 (6 insns) */
uint FUN_012eb560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb590 (12 insns) */
uint FUN_012eb590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636bbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636bdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb5f0 (19 insns) */
uint FUN_012eb5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636b58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636b94u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb680 (6 insns) */
uint FUN_012eb680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1636adbu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c0030)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb6a0 (6 insns) */
uint FUN_012eb6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1636b54u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c0040)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb6c0 (3 insns) */
uint FUN_012eb6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d43cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636db4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb8b0 (7 insns) */
uint FUN_012eb8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d484u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636db8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d488u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636dbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d48cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb8f0 (7 insns) */
uint FUN_012eb8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d490u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636cfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d494u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636d00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d498u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636d04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb930 (7 insns) */
uint FUN_012eb930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636d64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d47cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636d68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb970 (3 insns) */
uint FUN_012eb970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d43cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636e1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb990 (4 insns) */
uint FUN_012eb990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636cc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb9b0 (4 insns) */
uint FUN_012eb9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636cd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eb9d0 (6 insns) */
uint FUN_012eb9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636d4cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636d54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eba00 (6 insns) */
uint FUN_012eba00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636d5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636d60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eba30 (6 insns) */
uint FUN_012eba30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636cc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636cccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eba60 (5 insns) */
uint FUN_012eba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eba80 (5 insns) */
uint FUN_012eba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636c80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebab0 (7 insns) */
uint FUN_012ebab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636e08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebae0 (7 insns) */
uint FUN_012ebae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636ce0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebb10 (7 insns) */
uint FUN_012ebb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636dacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebb40 (7 insns) */
uint FUN_012ebb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636c8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636c90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebb70 (6 insns) */
uint FUN_012ebb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636da0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebba0 (6 insns) */
uint FUN_012ebba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebbd0 (12 insns) */
uint FUN_012ebbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636e78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebc30 (19 insns) */
uint FUN_012ebc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636dc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636ddcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636df0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636e04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebcc0 (6 insns) */
uint FUN_012ebcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d630u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1636cecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebcf0 (4 insns) */
uint FUN_012ebcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d630u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1636dc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebd10 (4 insns) */
uint FUN_012ebd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0050)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebd20 (3 insns) */
uint FUN_012ebd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d840u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163702cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebf10 (7 insns) */
uint FUN_012ebf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d884u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637030u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d888u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637034u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d88cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebf50 (7 insns) */
uint FUN_012ebf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d890u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636f74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d894u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636f78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d898u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636f7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebf90 (7 insns) */
uint FUN_012ebf90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d878u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636fdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636fe0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d880u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ebfd0 (3 insns) */
uint FUN_012ebfd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153d840u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163703cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec000 (4 insns) */
uint FUN_012ec000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec020 (4 insns) */
uint FUN_012ec020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec040 (6 insns) */
uint FUN_012ec040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636fc4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636fccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec070 (6 insns) */
uint FUN_012ec070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636fd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec0a0 (6 insns) */
uint FUN_012ec0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636f48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec0d0 (5 insns) */
uint FUN_012ec0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec0f0 (5 insns) */
uint FUN_012ec0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636efcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec120 (7 insns) */
uint FUN_012ec120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637080u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163708cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec150 (7 insns) */
uint FUN_012ec150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1636f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec180 (7 insns) */
uint FUN_012ec180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163701cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec1b0 (7 insns) */
uint FUN_012ec1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1636f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1636f08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1636f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec1e0 (6 insns) */
uint FUN_012ec1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163700cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637018u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec210 (6 insns) */
uint FUN_012ec210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163709cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec240 (12 insns) */
uint FUN_012ec240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16370e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16370ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16370f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16370f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16370f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16370fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637108u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec2a0 (19 insns) */
uint FUN_012ec2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637040u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163704cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637054u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163705cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637068u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163706cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163707cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec330 (3 insns) */
uint FUN_012ec330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16372a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec520 (7 insns) */
uint FUN_012ec520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16372a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16372a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16372acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec560 (7 insns) */
uint FUN_012ec560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637228u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163722cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637230u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec5a0 (7 insns) */
uint FUN_012ec5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637250u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637254u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637258u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec5e0 (3 insns) */
uint FUN_012ec5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153da3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec600 (4 insns) */
uint FUN_012ec600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16371a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16371acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec620 (4 insns) */
uint FUN_012ec620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16371bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16371c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec640 (6 insns) */
uint FUN_012ec640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637238u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163723cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637240u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec670 (6 insns) */
uint FUN_012ec670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637248u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163724cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec6a0 (6 insns) */
uint FUN_012ec6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16371b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16371b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16371b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec6d0 (5 insns) */
uint FUN_012ec6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16371dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16371e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16371e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec6f0 (5 insns) */
uint FUN_012ec6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163716cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec720 (7 insns) */
uint FUN_012ec720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16372f4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16372f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec750 (7 insns) */
uint FUN_012ec750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16371c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16371ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16371d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16371d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec780 (7 insns) */
uint FUN_012ec780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637298u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163729cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec7b0 (7 insns) */
uint FUN_012ec7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637178u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163717cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec7e0 (6 insns) */
uint FUN_012ec7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163728cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec810 (6 insns) */
uint FUN_012ec810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163730cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637314u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec840 (12 insns) */
uint FUN_012ec840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637360u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163736cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637370u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163737cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637380u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec8a0 (19 insns) */
uint FUN_012ec8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16372b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16372b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16372c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16372dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16372ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec930 (6 insns) */
uint FUN_012ec930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16371d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec960 (4 insns) */
uint FUN_012ec960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16372f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ec980 (3 insns) */
uint FUN_012ec980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637514u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecb70 (7 insns) */
uint FUN_012ecb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163751cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637520u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecbb0 (7 insns) */
uint FUN_012ecbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dca0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163745cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637460u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dca8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecbf0 (7 insns) */
uint FUN_012ecbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16374c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16374c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16374ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecc30 (3 insns) */
uint FUN_012ecc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dc4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecc50 (4 insns) */
uint FUN_012ecc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecc70 (4 insns) */
uint FUN_012ecc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecc90 (6 insns) */
uint FUN_012ecc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16374acu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16374b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16374b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eccc0 (6 insns) */
uint FUN_012eccc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16374b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16374bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16374c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eccf0 (6 insns) */
uint FUN_012eccf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163742cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecd20 (5 insns) */
uint FUN_012ecd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecd40 (5 insns) */
uint FUN_012ecd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16373dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16373e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16373e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecd70 (7 insns) */
uint FUN_012ecd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637568u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163756cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecda0 (7 insns) */
uint FUN_012ecda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637444u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163744cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecdd0 (7 insns) */
uint FUN_012ecdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163750cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ece00 (7 insns) */
uint FUN_012ece00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16373e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16373ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16373f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16373f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ece30 (6 insns) */
uint FUN_012ece30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16374f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16374f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16374fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637500u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ece60 (6 insns) */
uint FUN_012ece60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163757cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637584u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ece90 (12 insns) */
uint FUN_012ece90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16375d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16375d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16375d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16375dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16375e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16375e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16375e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16375ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16375f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecef0 (19 insns) */
uint FUN_012ecef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163752cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163753cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163754cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637550u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163755cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637564u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ecf80 (3 insns) */
uint FUN_012ecf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed170 (7 insns) */
uint FUN_012ed170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637788u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163778cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637790u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed1b0 (7 insns) */
uint FUN_012ed1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dea0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16376ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dea4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16376d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153dea8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16376d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed1f0 (7 insns) */
uint FUN_012ed1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637734u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637738u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163773cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed230 (3 insns) */
uint FUN_012ed230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153de50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed250 (4 insns) */
uint FUN_012ed250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed270 (4 insns) */
uint FUN_012ed270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16376a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16376a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed290 (6 insns) */
uint FUN_012ed290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163771cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637724u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed2c0 (6 insns) */
uint FUN_012ed2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163772cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637730u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed2f0 (6 insns) */
uint FUN_012ed2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163769cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16376a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed320 (5 insns) */
uint FUN_012ed320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16376c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16376c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16376c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed340 (5 insns) */
uint FUN_012ed340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163764cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed370 (7 insns) */
uint FUN_012ed370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16377d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16377dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed3a0 (7 insns) */
uint FUN_012ed3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16376b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16376b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16376b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16376bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed3d0 (7 insns) */
uint FUN_012ed3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163777cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637780u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed400 (7 insns) */
uint FUN_012ed400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163765cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637660u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed430 (6 insns) */
uint FUN_012ed430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163776cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed460 (6 insns) */
uint FUN_012ed460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16377e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed490 (12 insns) */
uint FUN_012ed490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637840u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163784cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637850u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163785cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637860u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed4f0 (19 insns) */
uint FUN_012ed4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637798u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163779cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16377b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16377c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16377d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed580 (3 insns) */
uint FUN_012ed580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e054u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16379f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed770 (7 insns) */
uint FUN_012ed770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e09cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16379fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e0a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637a00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e0a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed7b0 (7 insns) */
uint FUN_012ed7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e0a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163793cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e0acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637940u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e0b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed7f0 (7 insns) */
uint FUN_012ed7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16379a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16379a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16379acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed830 (3 insns) */
uint FUN_012ed830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e054u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637a58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed850 (4 insns) */
uint FUN_012ed850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed870 (4 insns) */
uint FUN_012ed870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed890 (6 insns) */
uint FUN_012ed890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163798cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed8c0 (6 insns) */
uint FUN_012ed8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163799cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16379a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed8f0 (6 insns) */
uint FUN_012ed8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163790cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637910u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed920 (5 insns) */
uint FUN_012ed920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637938u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed940 (5 insns) */
uint FUN_012ed940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16378bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16378c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16378c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed970 (7 insns) */
uint FUN_012ed970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637a48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed9a0 (7 insns) */
uint FUN_012ed9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637924u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163792cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ed9d0 (7 insns) */
uint FUN_012ed9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16379e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16379ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16379f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16379f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eda00 (7 insns) */
uint FUN_012eda00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16378c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16378ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16378d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16378d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eda30 (6 insns) */
uint FUN_012eda30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16379d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16379dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16379e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16379e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eda60 (6 insns) */
uint FUN_012eda60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eda90 (12 insns) */
uint FUN_012eda90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637a6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a8cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edaf0 (19 insns) */
uint FUN_012edaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637a08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637a44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edb80 (6 insns) */
uint FUN_012edb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16379d4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c0070)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edba0 (6 insns) */
uint FUN_012edba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163798au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c0080)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edbc0 (3 insns) */
uint FUN_012edbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e37cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eddb0 (7 insns) */
uint FUN_012eddb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eddf0 (7 insns) */
uint FUN_012eddf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637bccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637bd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ede30 (7 insns) */
uint FUN_012ede30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e3c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ede70 (3 insns) */
uint FUN_012ede70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e37cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ede90 (4 insns) */
uint FUN_012ede90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637b94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edeb0 (4 insns) */
uint FUN_012edeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ba8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eded0 (6 insns) */
uint FUN_012eded0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c1cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edf00 (6 insns) */
uint FUN_012edf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637c2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edf30 (6 insns) */
uint FUN_012edf30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637b98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637b9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637ba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edf60 (5 insns) */
uint FUN_012edf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637bc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edf80 (5 insns) */
uint FUN_012edf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637b54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012edfb0 (7 insns) */
uint FUN_012edfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637cd8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee000 (7 insns) */
uint FUN_012ee000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637bb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637bbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee030 (7 insns) */
uint FUN_012ee030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637c80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637c84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee060 (7 insns) */
uint FUN_012ee060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637b60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637b64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee090 (6 insns) */
uint FUN_012ee090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637c74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee0c0 (6 insns) */
uint FUN_012ee0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee0f0 (12 insns) */
uint FUN_012ee0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637d0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637d10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637d2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee150 (19 insns) */
uint FUN_012ee150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637c98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637cd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee1e0 (6 insns) */
uint FUN_012ee1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1637c64u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c0090)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee200 (6 insns) */
uint FUN_012ee200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1637c1bu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c00a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee220 (4 insns) */
uint FUN_012ee220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c00b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee230 (7 insns) */
uint FUN_012ee230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x141282cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1637ce8u)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c00d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee250 (3 insns) */
uint FUN_012ee250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637efcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee440 (7 insns) */
uint FUN_012ee440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637f00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637f04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637f08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee480 (7 insns) */
uint FUN_012ee480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637e44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637e48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637e4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee4c0 (7 insns) */
uint FUN_012ee4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637eacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637eb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e5d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee500 (3 insns) */
uint FUN_012ee500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee520 (4 insns) */
uint FUN_012ee520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee540 (4 insns) */
uint FUN_012ee540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee560 (6 insns) */
uint FUN_012ee560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637e94u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee590 (6 insns) */
uint FUN_012ee590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ea4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637ea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee5c0 (6 insns) */
uint FUN_012ee5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637e18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee5f0 (5 insns) */
uint FUN_012ee5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee610 (5 insns) */
uint FUN_012ee610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637dccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee640 (7 insns) */
uint FUN_012ee640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637f50u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee670 (7 insns) */
uint FUN_012ee670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637e34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee6a0 (7 insns) */
uint FUN_012ee6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ef4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637ef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee6d0 (7 insns) */
uint FUN_012ee6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637dd8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637ddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee700 (6 insns) */
uint FUN_012ee700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1637edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637ee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee730 (6 insns) */
uint FUN_012ee730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee760 (12 insns) */
uint FUN_012ee760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637fb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637fc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637fd8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee7c0 (19 insns) */
uint FUN_012ee7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1637f10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1637f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1637f4cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ee850 (3 insns) */
uint FUN_012ee850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eea40 (7 insns) */
uint FUN_012eea40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638174u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638178u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163817cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eea80 (7 insns) */
uint FUN_012eea80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16380f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16380fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638100u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeac0 (7 insns) */
uint FUN_012eeac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638124u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e7d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeb00 (3 insns) */
uint FUN_012eeb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16381d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeb20 (4 insns) */
uint FUN_012eeb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163807cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeb40 (4 insns) */
uint FUN_012eeb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163808cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeb60 (6 insns) */
uint FUN_012eeb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638108u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163810cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638110u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeb90 (6 insns) */
uint FUN_012eeb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638118u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163811cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eebc0 (6 insns) */
uint FUN_012eebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638084u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638088u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eebf0 (5 insns) */
uint FUN_012eebf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16380acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16380b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16380b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eec10 (5 insns) */
uint FUN_012eec10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163803cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
