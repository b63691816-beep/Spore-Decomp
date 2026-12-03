/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012eec40 (7 insns) */
uint FUN_012eec40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16381c4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16381c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eec70 (7 insns) */
uint FUN_012eec70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163809cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16380a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16380a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeca0 (7 insns) */
uint FUN_012eeca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638168u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163816cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eecd0 (7 insns) */
uint FUN_012eecd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638048u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163804cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eed00 (6 insns) */
uint FUN_012eed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163815cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eed30 (6 insns) */
uint FUN_012eed30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16381d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eed60 (12 insns) */
uint FUN_012eed60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638230u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163823cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163824cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638250u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eedc0 (19 insns) */
uint FUN_012eedc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638180u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163818cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638194u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163819cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16381acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16381bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eee50 (6 insns) */
uint FUN_012eee50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16380a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eee80 (4 insns) */
uint FUN_012eee80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16381c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eeea0 (3 insns) */
uint FUN_012eeea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e994u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef090 (7 insns) */
uint FUN_012ef090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638418u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163841cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef0d0 (7 insns) */
uint FUN_012ef0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163835cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638360u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638364u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef110 (7 insns) */
uint FUN_012ef110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16383c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16383c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e9d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16383ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef150 (3 insns) */
uint FUN_012ef150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153e994u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef170 (4 insns) */
uint FUN_012ef170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef190 (4 insns) */
uint FUN_012ef190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef1b0 (6 insns) */
uint FUN_012ef1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16383acu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16383b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16383b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef1e0 (6 insns) */
uint FUN_012ef1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16383b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16383bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16383c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef210 (6 insns) */
uint FUN_012ef210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163832cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef240 (5 insns) */
uint FUN_012ef240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef260 (5 insns) */
uint FUN_012ef260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16382dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16382e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16382e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef290 (7 insns) */
uint FUN_012ef290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638468u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163846cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef2c0 (7 insns) */
uint FUN_012ef2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638344u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163834cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef2f0 (7 insns) */
uint FUN_012ef2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163840cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef320 (7 insns) */
uint FUN_012ef320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16382e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16382ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16382f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16382f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef350 (6 insns) */
uint FUN_012ef350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16383f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16383f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16383fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef380 (6 insns) */
uint FUN_012ef380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163847cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef3b0 (12 insns) */
uint FUN_012ef3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16384d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16384d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16384d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16384dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16384e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16384e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16384e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16384ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16384f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef410 (19 insns) */
uint FUN_012ef410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638428u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163842cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163843cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163844cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163845cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638464u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef4a0 (3 insns) */
uint FUN_012ef4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153eb94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef690 (7 insns) */
uint FUN_012ef690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638688u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebe0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163868cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef6d0 (7 insns) */
uint FUN_012ef6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebe8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16385ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16385d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16385d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef710 (7 insns) */
uint FUN_012ef710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638634u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638638u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ebd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163863cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef750 (3 insns) */
uint FUN_012ef750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153eb94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef770 (4 insns) */
uint FUN_012ef770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef790 (4 insns) */
uint FUN_012ef790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16385a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16385a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef7b0 (6 insns) */
uint FUN_012ef7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163861cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef7e0 (6 insns) */
uint FUN_012ef7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163862cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef810 (6 insns) */
uint FUN_012ef810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163859cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16385a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef840 (5 insns) */
uint FUN_012ef840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16385c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16385c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16385c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef860 (5 insns) */
uint FUN_012ef860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163854cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef890 (7 insns) */
uint FUN_012ef890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16386d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16386dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef8c0 (7 insns) */
uint FUN_012ef8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16385b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16385b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16385b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16385bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef8f0 (7 insns) */
uint FUN_012ef8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163867cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef920 (7 insns) */
uint FUN_012ef920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163855cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638560u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638564u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef950 (6 insns) */
uint FUN_012ef950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163866cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638670u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef980 (6 insns) */
uint FUN_012ef980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16386e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ef9b0 (12 insns) */
uint FUN_012ef9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638740u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163874cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638750u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163875cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638760u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efa10 (19 insns) */
uint FUN_012efa10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163869cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16386b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16386c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16386d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efc70 (7 insns) */
uint FUN_012efc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ede0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16388f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ede4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16388f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ede8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16388fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efcb0 (7 insns) */
uint FUN_012efcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153edecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163883cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153edf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153edf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638844u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efcf0 (7 insns) */
uint FUN_012efcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153edd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16388a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153edd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16388a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153eddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16388acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efd30 (4 insns) */
uint FUN_012efd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efd50 (4 insns) */
uint FUN_012efd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638818u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efd70 (6 insns) */
uint FUN_012efd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163888cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efda0 (6 insns) */
uint FUN_012efda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163889cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16388a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efdd0 (6 insns) */
uint FUN_012efdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163880cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efe00 (5 insns) */
uint FUN_012efe00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efe20 (5 insns) */
uint FUN_012efe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16387bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16387c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16387c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efe50 (7 insns) */
uint FUN_012efe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638940u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163894cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efe80 (7 insns) */
uint FUN_012efe80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638824u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163882cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efeb0 (7 insns) */
uint FUN_012efeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16388e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16388e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16388ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16388f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012efee0 (7 insns) */
uint FUN_012efee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16387c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16387ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16387d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16387d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eff10 (6 insns) */
uint FUN_012eff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16388d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16388d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16388dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16388e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eff40 (6 insns) */
uint FUN_012eff40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163895cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012eff70 (12 insns) */
uint FUN_012eff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16389a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16389acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16389b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16389b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16389b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16389bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16389c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16389c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16389c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0000 (19 insns) */
uint FUN_012f0000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163890cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638914u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163891cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163892cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163893cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0090 (3 insns) */
uint FUN_012f0090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ef9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0280 (7 insns) */
uint FUN_012f0280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153efe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153efe8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153efecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f02c0 (7 insns) */
uint FUN_012f02c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153eff0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638ae8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153eff4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638aecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153eff8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638af0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0300 (7 insns) */
uint FUN_012f0300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153efd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153efdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153efe0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0340 (3 insns) */
uint FUN_012f0340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ef9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638bc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0360 (4 insns) */
uint FUN_012f0360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0380 (4 insns) */
uint FUN_012f0380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f03a0 (6 insns) */
uint FUN_012f03a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638af8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f03d0 (6 insns) */
uint FUN_012f03d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638b0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0400 (6 insns) */
uint FUN_012f0400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638a7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0430 (5 insns) */
uint FUN_012f0430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638aa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0450 (5 insns) */
uint FUN_012f0450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0480 (7 insns) */
uint FUN_012f0480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638bb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638bbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f04b0 (7 insns) */
uint FUN_012f04b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f04e0 (7 insns) */
uint FUN_012f04e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638b5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0510 (7 insns) */
uint FUN_012f0510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638a3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638a40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0540 (6 insns) */
uint FUN_012f0540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0570 (6 insns) */
uint FUN_012f0570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638bccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638bd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f05a0 (12 insns) */
uint FUN_012f05a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638c18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0600 (19 insns) */
uint FUN_012f0600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638b70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638b98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638bacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0690 (3 insns) */
uint FUN_012f0690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f1ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638dccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0880 (7 insns) */
uint FUN_012f0880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f234u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638dd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f238u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638dd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f23cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638dd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f08c0 (7 insns) */
uint FUN_012f08c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f244u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f248u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0900 (7 insns) */
uint FUN_012f0900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f228u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f22cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0940 (3 insns) */
uint FUN_012f0940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f1ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638ddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0960 (4 insns) */
uint FUN_012f0960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638cdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0980 (4 insns) */
uint FUN_012f0980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f09a0 (6 insns) */
uint FUN_012f09a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d64u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f09d0 (6 insns) */
uint FUN_012f09d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638d74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0a00 (6 insns) */
uint FUN_012f0a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0a30 (5 insns) */
uint FUN_012f0a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0a50 (5 insns) */
uint FUN_012f0a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638c9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0a80 (7 insns) */
uint FUN_012f0a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638e20u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0ab0 (7 insns) */
uint FUN_012f0ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638cfcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638d04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0ae0 (7 insns) */
uint FUN_012f0ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638dc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638dc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0b10 (7 insns) */
uint FUN_012f0b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ca8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638cacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0b40 (6 insns) */
uint FUN_012f0b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638db8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0b70 (6 insns) */
uint FUN_012f0b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0ba0 (12 insns) */
uint FUN_012f0ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638e88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638ea8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0c00 (19 insns) */
uint FUN_012f0c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638de0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638df4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638e1cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0c90 (3 insns) */
uint FUN_012f0c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f3ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0e80 (7 insns) */
uint FUN_012f0e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f434u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639044u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639048u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f43cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163904cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0ec0 (7 insns) */
uint FUN_012f0ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638fc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638fccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638fd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0f00 (7 insns) */
uint FUN_012f0f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638ff0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f42cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638ff4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0f40 (3 insns) */
uint FUN_012f0f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f3ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16390a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0f60 (4 insns) */
uint FUN_012f0f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0f80 (4 insns) */
uint FUN_012f0f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0fa0 (6 insns) */
uint FUN_012f0fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638fd8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f0fd0 (6 insns) */
uint FUN_012f0fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638fe8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1000 (6 insns) */
uint FUN_012f1000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638f58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1030 (5 insns) */
uint FUN_012f1030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1050 (5 insns) */
uint FUN_012f1050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1080 (7 insns) */
uint FUN_012f1080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639094u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163909cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16390a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f10b0 (7 insns) */
uint FUN_012f10b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1638f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f10e0 (7 insns) */
uint FUN_012f10e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639038u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163903cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1110 (7 insns) */
uint FUN_012f1110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1638f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1638f18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1638f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1140 (6 insns) */
uint FUN_012f1140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163902cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1170 (6 insns) */
uint FUN_012f1170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16390a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16390acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16390b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16390b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f11a0 (12 insns) */
uint FUN_012f11a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639100u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163910cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639110u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163911cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639120u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1200 (19 insns) */
uint FUN_012f1200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163905cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639064u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163906cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163907cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163908cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1290 (6 insns) */
uint FUN_012f1290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f5e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1638f78u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f12c0 (4 insns) */
uint FUN_012f12c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f5e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1639090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f12e0 (3 insns) */
uint FUN_012f12e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f64cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16392b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f14d0 (7 insns) */
uint FUN_012f14d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f694u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16392b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f698u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16392bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f69cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16392c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1510 (7 insns) */
uint FUN_012f1510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f6a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16391fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f6a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639200u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f6a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639204u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1550 (7 insns) */
uint FUN_012f1550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f688u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639264u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f68cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639268u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f690u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163926cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1590 (3 insns) */
uint FUN_012f1590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f64cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16392c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f15b0 (4 insns) */
uint FUN_012f15b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16391c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16391c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f15d0 (4 insns) */
uint FUN_012f15d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16391d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16391d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f15f0 (6 insns) */
uint FUN_012f15f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163924cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1620 (6 insns) */
uint FUN_012f1620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163925cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1650 (6 insns) */
uint FUN_012f1650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16391c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16391ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16391d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1680 (5 insns) */
uint FUN_012f1680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16391f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16391f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16391f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f16a0 (5 insns) */
uint FUN_012f16a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163917cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f16d0 (7 insns) */
uint FUN_012f16d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639308u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163930cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639314u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1700 (7 insns) */
uint FUN_012f1700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16391e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16391e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16391e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16391ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1730 (7 insns) */
uint FUN_012f1730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16392a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16392b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1760 (7 insns) */
uint FUN_012f1760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163918cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639190u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1790 (6 insns) */
uint FUN_012f1790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163929cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f17c0 (6 insns) */
uint FUN_012f17c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163931cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f17f0 (12 insns) */
uint FUN_012f17f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639370u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163937cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163938cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639390u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1850 (19 insns) */
uint FUN_012f1850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16392c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16392ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16392e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16392f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16392fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639304u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f18e0 (3 insns) */
uint FUN_012f18e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163958cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1ad0 (7 insns) */
uint FUN_012f1ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639590u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639594u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1b10 (7 insns) */
uint FUN_012f1b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639510u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639514u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1b50 (7 insns) */
uint FUN_012f1b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639538u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163953cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f8c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1b90 (3 insns) */
uint FUN_012f1b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153f87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163959cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1bb0 (4 insns) */
uint FUN_012f1bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1bd0 (4 insns) */
uint FUN_012f1bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1bf0 (6 insns) */
uint FUN_012f1bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639520u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639528u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1c20 (6 insns) */
uint FUN_012f1c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163952cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639534u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1c50 (6 insns) */
uint FUN_012f1c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163944cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1c80 (5 insns) */
uint FUN_012f1c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16394c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16394c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16394ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1ca0 (5 insns) */
uint FUN_012f1ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16393fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1cd0 (7 insns) */
uint FUN_012f1cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16395e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16395e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1d00 (7 insns) */
uint FUN_012f1d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639464u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163946cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1d30 (7 insns) */
uint FUN_012f1d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163957cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639584u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639588u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1d60 (7 insns) */
uint FUN_012f1d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163940cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639410u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1d90 (6 insns) */
uint FUN_012f1d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163956cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1dc0 (6 insns) */
uint FUN_012f1dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16395f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1df0 (12 insns) */
uint FUN_012f1df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639640u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163964cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639650u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163965cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639660u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1e50 (19 insns) */
uint FUN_012f1e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16395a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16395a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16395b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16395ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16395dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1ee0 (6 insns) */
uint FUN_012f1ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1639568u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c0130)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1f00 (6 insns) */
uint FUN_012f1f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163951eu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c0140)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1f20 (4 insns) */
uint FUN_012f1f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c01c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1f30 (4 insns) */
uint FUN_012f1f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0160)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1f40 (4 insns) */
uint FUN_012f1f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0190)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1f50 (7 insns) */
uint FUN_012f1f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x52u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1639470u)));
  eax = (uint)(FUN_006a1ca0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c0150)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f1f70 (3 insns) */
uint FUN_012f1f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16397f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2160 (7 insns) */
uint FUN_012f2160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16397f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16397fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639800u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f21a0 (7 insns) */
uint FUN_012f21a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163973cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639740u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f21e0 (7 insns) */
uint FUN_012f21e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16397a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16397a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16397acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2220 (3 insns) */
uint FUN_012f2220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fb3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2240 (4 insns) */
uint FUN_012f2240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2260 (4 insns) */
uint FUN_012f2260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639718u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2280 (6 insns) */
uint FUN_012f2280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163978cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f22b0 (6 insns) */
uint FUN_012f22b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163979cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16397a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f22e0 (6 insns) */
uint FUN_012f22e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163970cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2310 (5 insns) */
uint FUN_012f2310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2330 (5 insns) */
uint FUN_012f2330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16396bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16396c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16396c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2360 (7 insns) */
uint FUN_012f2360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639848u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163984cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639854u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2390 (7 insns) */
uint FUN_012f2390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639724u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163972cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f23c0 (7 insns) */
uint FUN_012f23c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16397e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16397e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16397ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16397f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f23f0 (7 insns) */
uint FUN_012f23f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16396c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16396ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16396d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16396d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2420 (6 insns) */
uint FUN_012f2420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16397d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16397d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16397dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16397e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2450 (6 insns) */
uint FUN_012f2450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163985cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2480 (12 insns) */
uint FUN_012f2480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16398b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16398b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16398b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16398bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16398c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16398c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16398c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16398ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16398d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f24e0 (19 insns) */
uint FUN_012f24e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639808u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163980cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163981cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163982cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639830u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163983cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639844u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2570 (3 insns) */
uint FUN_012f2570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fd6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2760 (7 insns) */
uint FUN_012f2760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f27a0 (7 insns) */
uint FUN_012f27a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16399f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16399f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16399f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f27e0 (7 insns) */
uint FUN_012f27e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fda8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fdb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2820 (3 insns) */
uint FUN_012f2820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153fd6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639accu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2840 (4 insns) */
uint FUN_012f2840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639974u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2860 (4 insns) */
uint FUN_012f2860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2880 (6 insns) */
uint FUN_012f2880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f28b0 (6 insns) */
uint FUN_012f28b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f28e0 (6 insns) */
uint FUN_012f28e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163997cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2910 (5 insns) */
uint FUN_012f2910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16399a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16399a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16399acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2930 (5 insns) */
uint FUN_012f2930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163992cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2960 (7 insns) */
uint FUN_012f2960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639abcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ac8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2990 (7 insns) */
uint FUN_012f2990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639994u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163999cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f29c0 (7 insns) */
uint FUN_012f29c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639a64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f29f0 (7 insns) */
uint FUN_012f29f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163993cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639940u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2a20 (6 insns) */
uint FUN_012f2a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2a50 (6 insns) */
uint FUN_012f2a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639adcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2a80 (12 insns) */
uint FUN_012f2a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639b28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639b38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639b48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2ae0 (19 insns) */
uint FUN_012f2ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639a78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639aa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ab4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2b70 (6 insns) */
uint FUN_012f2b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ff60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16399a0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2ba0 (4 insns) */
uint FUN_012f2ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ff60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1639ab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2bc0 (3 insns) */
uint FUN_012f2bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ff6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639cdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2db0 (7 insns) */
uint FUN_012f2db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639ce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639ce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2df0 (7 insns) */
uint FUN_012f2df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2e30 (7 insns) */
uint FUN_012f2e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ffb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2e70 (3 insns) */
uint FUN_012f2e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ff6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639cecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2e90 (4 insns) */
uint FUN_012f2e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639becu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2eb0 (4 insns) */
uint FUN_012f2eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639c00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2ed0 (6 insns) */
uint FUN_012f2ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c74u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2f00 (6 insns) */
uint FUN_012f2f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639c84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639c88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2f30 (6 insns) */
uint FUN_012f2f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639bf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639bf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639bf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2f60 (5 insns) */
uint FUN_012f2f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639c20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2f80 (5 insns) */
uint FUN_012f2f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639bacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f2fb0 (7 insns) */
uint FUN_012f2fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639d30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3000 (7 insns) */
uint FUN_012f3000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639c0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3030 (7 insns) */
uint FUN_012f3030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639cd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3060 (7 insns) */
uint FUN_012f3060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639bb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639bbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3090 (6 insns) */
uint FUN_012f3090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f30c0 (6 insns) */
uint FUN_012f30c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f30f0 (12 insns) */
uint FUN_012f30f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639d98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639da8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639db8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3150 (19 insns) */
uint FUN_012f3150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639cf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639d2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f31e0 (6 insns) */
uint FUN_012f31e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1639d51u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c01f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3200 (6 insns) */
uint FUN_012f3200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1639d52u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c0200)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3220 (3 insns) */
uint FUN_012f3220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154017cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3410 (7 insns) */
uint FUN_012f3410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3450 (7 insns) */
uint FUN_012f3450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3490 (7 insns) */
uint FUN_012f3490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639efcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15401c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f34d0 (3 insns) */
uint FUN_012f34d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154017cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f34f0 (4 insns) */
uint FUN_012f34f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3510 (4 insns) */
uint FUN_012f3510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3530 (6 insns) */
uint FUN_012f3530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639ee4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639eecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3560 (6 insns) */
uint FUN_012f3560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639ef4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639ef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3590 (6 insns) */
uint FUN_012f3590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639e60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f35c0 (5 insns) */
uint FUN_012f35c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f35e0 (5 insns) */
uint FUN_012f35e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3610 (7 insns) */
uint FUN_012f3610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639fa0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3640 (7 insns) */
uint FUN_012f3640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3670 (7 insns) */
uint FUN_012f3670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639f48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f36a0 (7 insns) */
uint FUN_012f36a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639e28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639e2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f36d0 (6 insns) */
uint FUN_012f36d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1639f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3700 (6 insns) */
uint FUN_012f3700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639fbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3730 (12 insns) */
uint FUN_012f3730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a008u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a00cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a018u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a028u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3790 (19 insns) */
uint FUN_012f3790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1639f60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1639f8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1639f9cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3820 (3 insns) */
uint FUN_012f3820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15403ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a1bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3a10 (7 insns) */
uint FUN_012f3a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540414u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a1c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540418u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a1c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154041cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a1c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3a50 (7 insns) */
uint FUN_012f3a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540420u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a104u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540424u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a108u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a10cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3a90 (7 insns) */
uint FUN_012f3a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a16cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154040cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a170u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540410u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3ad0 (3 insns) */
uint FUN_012f3ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15403ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a1ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3af0 (4 insns) */
uint FUN_012f3af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a0c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a0ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3b10 (4 insns) */
uint FUN_012f3b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a0e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3b30 (6 insns) */
uint FUN_012f3b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a154u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a15cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3b60 (6 insns) */
uint FUN_012f3b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a164u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3b90 (6 insns) */
uint FUN_012f3b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a0d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a0d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a0d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3bc0 (5 insns) */
uint FUN_012f3bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a0f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a0fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a100u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3be0 (5 insns) */
uint FUN_012f3be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a08cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3c10 (7 insns) */
uint FUN_012f3c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a210u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a21cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3c40 (7 insns) */
uint FUN_012f3c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a0e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a0ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a0f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a0f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3c70 (7 insns) */
uint FUN_012f3c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a1b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3ca0 (7 insns) */
uint FUN_012f3ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a098u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a09cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3cd0 (6 insns) */
uint FUN_012f3cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a19cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3d00 (6 insns) */
uint FUN_012f3d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a22cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3d30 (12 insns) */
uint FUN_012f3d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a288u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a298u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3d90 (19 insns) */
uint FUN_012f3d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a1d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a1e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a1f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a1fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a20cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f3e20 (3 insns) */
uint FUN_012f3e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15405ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a440u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4010 (7 insns) */
uint FUN_012f4010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a444u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540618u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a448u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154061cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a44cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4050 (7 insns) */
uint FUN_012f4050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540624u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540628u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4090 (7 insns) */
uint FUN_012f4090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154060cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f40d0 (3 insns) */
uint FUN_012f40d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15405ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a4a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f40f0 (4 insns) */
uint FUN_012f40f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a34cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4110 (4 insns) */
uint FUN_012f4110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a360u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4130 (6 insns) */
uint FUN_012f4130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a3e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4160 (6 insns) */
uint FUN_012f4160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a3e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a3ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4190 (6 insns) */
uint FUN_012f4190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a354u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f41c0 (5 insns) */
uint FUN_012f41c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a37cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f41e0 (5 insns) */
uint FUN_012f41e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a30cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4210 (7 insns) */
uint FUN_012f4210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a494u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a4a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4240 (7 insns) */
uint FUN_012f4240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a36cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4270 (7 insns) */
uint FUN_012f4270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a438u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a43cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f42a0 (7 insns) */
uint FUN_012f42a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a318u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a31cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f42d0 (6 insns) */
uint FUN_012f42d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a42cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4300 (6 insns) */
uint FUN_012f4300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a4a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a4b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4330 (12 insns) */
uint FUN_012f4330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a500u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a510u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a51cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a520u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4390 (19 insns) */
uint FUN_012f4390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a464u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a478u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a47cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a48cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4420 (6 insns) */
uint FUN_012f4420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15407c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x163a378u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4450 (4 insns) */
uint FUN_012f4450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15407c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x163a490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4640 (7 insns) */
uint FUN_012f4640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540828u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a6b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154082cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a6b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540830u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a6bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4680 (7 insns) */
uint FUN_012f4680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540834u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a5fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540838u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a600u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154083cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f46c0 (7 insns) */
uint FUN_012f46c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154081cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a664u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540820u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a668u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540824u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a66cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4700 (4 insns) */
uint FUN_012f4700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a5c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4720 (4 insns) */
uint FUN_012f4720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a5d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a5d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4740 (6 insns) */
uint FUN_012f4740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a64cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4770 (6 insns) */
uint FUN_012f4770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a65cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a660u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f47a0 (6 insns) */
uint FUN_012f47a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a5ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a5d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f47d0 (5 insns) */
uint FUN_012f47d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a5f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a5f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a5f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f47f0 (5 insns) */
uint FUN_012f47f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a57cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a584u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4820 (7 insns) */
uint FUN_012f4820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a700u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a70cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4850 (7 insns) */
uint FUN_012f4850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a5e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a5e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a5ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4880 (7 insns) */
uint FUN_012f4880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f48b0 (7 insns) */
uint FUN_012f48b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a58cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a590u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f48e0 (6 insns) */
uint FUN_012f48e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a69cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4910 (6 insns) */
uint FUN_012f4910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a71cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4940 (12 insns) */
uint FUN_012f4940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a76cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a778u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a788u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f49a0 (19 insns) */
uint FUN_012f49a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a6c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a6d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a6ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a6fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4c00 (7 insns) */
uint FUN_012f4c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a91cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a920u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4c40 (7 insns) */
uint FUN_012f4c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a864u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a868u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a86cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4c80 (7 insns) */
uint FUN_012f4c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a8ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a8d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a8d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4cc0 (4 insns) */
uint FUN_012f4cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a82cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4ce0 (4 insns) */
uint FUN_012f4ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a83cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a840u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4d00 (6 insns) */
uint FUN_012f4d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a8b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a8b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a8bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4d30 (6 insns) */
uint FUN_012f4d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a8c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a8c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4d60 (6 insns) */
uint FUN_012f4d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a834u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4d90 (5 insns) */
uint FUN_012f4d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a85cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4db0 (5 insns) */
uint FUN_012f4db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a7e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a7ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4de0 (7 insns) */
uint FUN_012f4de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a968u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a96cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a974u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4e10 (7 insns) */
uint FUN_012f4e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a84cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a854u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4e40 (7 insns) */
uint FUN_012f4e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a914u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4e70 (7 insns) */
uint FUN_012f4e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a7f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a7f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4ea0 (6 insns) */
uint FUN_012f4ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163a8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4ed0 (6 insns) */
uint FUN_012f4ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a97cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a984u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4f00 (12 insns) */
uint FUN_012f4f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a9d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a9d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a9e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a9e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a9ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a9f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4f60 (19 insns) */
uint FUN_012f4f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163a928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a93cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a94cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a950u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163a954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163a964u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f4ff0 (3 insns) */
uint FUN_012f4ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540becu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f51e0 (7 insns) */
uint FUN_012f51e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5220 (7 insns) */
uint FUN_012f5220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aad4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aad8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aadcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5260 (7 insns) */
uint FUN_012f5260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540c30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f52a0 (3 insns) */
uint FUN_012f52a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1540becu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f52c0 (4 insns) */
uint FUN_012f52c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163aa98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aa9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f52e0 (4 insns) */
uint FUN_012f52e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aaacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5300 (6 insns) */
uint FUN_012f5300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab24u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163ab28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ab2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5330 (6 insns) */
uint FUN_012f5330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ab34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163ab38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5360 (6 insns) */
uint FUN_012f5360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163aaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aaa4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aaa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5390 (5 insns) */
uint FUN_012f5390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163aac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aad0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f53b0 (5 insns) */
uint FUN_012f53b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aa54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aa58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aa5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f53e0 (7 insns) */
uint FUN_012f53e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163abe0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163abe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5410 (7 insns) */
uint FUN_012f5410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aabcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163aac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5440 (7 insns) */
uint FUN_012f5440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ab7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ab80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ab84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163ab88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5470 (7 insns) */
uint FUN_012f5470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163aa60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aa64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aa68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aa6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f54a0 (6 insns) */
uint FUN_012f54a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163ab6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ab70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ab74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ab78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f54d0 (6 insns) */
uint FUN_012f54d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163abf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5500 (12 insns) */
uint FUN_012f5500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163ac48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163ac4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ac50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ac54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ac58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163ac5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ac60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ac64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163ac68u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5560 (19 insns) */
uint FUN_012f5560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163aba0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163aba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163aba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163abb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163abccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163abdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f55f0 (4 insns) */
uint FUN_012f55f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0210)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5600 (4 insns) */
uint FUN_012f5600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0230)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5610 (3 insns) */
uint FUN_012f5610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541ebcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5800 (7 insns) */
uint FUN_012f5800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ada0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5840 (7 insns) */
uint FUN_012f5840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5880 (7 insns) */
uint FUN_012f5880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541ef8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541efcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ad6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f58c0 (3 insns) */
uint FUN_012f58c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1541f90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5ab0 (7 insns) */
uint FUN_012f5ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aeecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aef0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5af0 (7 insns) */
uint FUN_012f5af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aea8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aeacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542100u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aeb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5b30 (7 insns) */
uint FUN_012f5b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aeb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aebcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15420e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164aec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5b70 (4 insns) */
uint FUN_012f5b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c02d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5b80 (4 insns) */
uint FUN_012f5b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0270)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5b90 (4 insns) */
uint FUN_012f5b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c02a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5ba0 (4 insns) */
uint FUN_012f5ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0250)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5bb0 (3 insns) */
uint FUN_012f5bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154221cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5da0 (7 insns) */
uint FUN_012f5da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154237cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b044u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542380u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b048u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542384u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b04cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5de0 (7 insns) */
uint FUN_012f5de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b000u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154238cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b004u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b008u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5e20 (7 insns) */
uint FUN_012f5e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b010u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b014u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b018u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f5f30 (3 insns) */
uint FUN_012f5f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154250cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b198u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6120 (7 insns) */
uint FUN_012f6120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154266cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b19cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542670u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b1a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542674u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b1a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6160 (7 insns) */
uint FUN_012f6160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542678u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b158u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154267cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b15cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542680u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f61a0 (7 insns) */
uint FUN_012f61a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542660u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b168u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542664u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b16cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542668u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f61e0 (7 insns) */
uint FUN_012f61e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b394u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b39cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6210 (7 insns) */
uint FUN_012f6210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b200u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6240 (8 insns) */
uint FUN_012f6240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b3e4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b3e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b3ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6270 (8 insns) */
uint FUN_012f6270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b298u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b29cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b2a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f62a0 (8 insns) */
uint FUN_012f62a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b4b8u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b4b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b4bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f62d0 (8 insns) */
uint FUN_012f62d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b378u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b37cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6300 (8 insns) */
uint FUN_012f6300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b4d4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b4d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b4dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6330 (8 insns) */
uint FUN_012f6330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b504u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b504u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b50cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6360 (9 insns) */
uint FUN_012f6360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b2c4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b2c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b2c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b2ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f63a0 (8 insns) */
uint FUN_012f63a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b4c4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b4ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b4d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f63e0 (9 insns) */
uint FUN_012f63e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b330u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b338u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b33cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6420 (9 insns) */
uint FUN_012f6420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b26cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b270u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b274u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b278u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6460 (9 insns) */
uint FUN_012f6460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b2a4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b2a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b2a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b2b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f64a0 (9 insns) */
uint FUN_012f64a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b448u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b44cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f64e0 (9 insns) */
uint FUN_012f64e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b42cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b430u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6520 (9 insns) */
uint FUN_012f6520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b400u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b408u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6560 (9 insns) */
uint FUN_012f6560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b384u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b384u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b38cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f65a0 (10 insns) */
uint FUN_012f65a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b3f0u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b3f4u)) = xm[1].u[0];
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b3f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b3f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164b3fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f65e0 (9 insns) */
uint FUN_012f65e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b25cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b25cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b264u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6620 (8 insns) */
uint FUN_012f6620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b35cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164b35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164b368u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
