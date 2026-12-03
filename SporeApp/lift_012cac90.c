/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012cac90 (7 insns) */
uint FUN_012cac90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16063ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16063f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16063f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cacd0 (3 insns) */
uint FUN_012cacd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160644cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cacf0 (4 insns) */
uint FUN_012cacf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160634cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cad10 (4 insns) */
uint FUN_012cad10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160635cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606360u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cad30 (6 insns) */
uint FUN_012cad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16063d4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16063d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16063dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cad60 (6 insns) */
uint FUN_012cad60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16063e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16063e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16063e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cad90 (6 insns) */
uint FUN_012cad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606354u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cadc0 (5 insns) */
uint FUN_012cadc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160637cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cade0 (5 insns) */
uint FUN_012cade0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160630cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cae10 (7 insns) */
uint FUN_012cae10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606490u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160649cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cae40 (7 insns) */
uint FUN_012cae40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160636cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cae70 (7 insns) */
uint FUN_012cae70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160642cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606434u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012caea0 (7 insns) */
uint FUN_012caea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606318u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160631cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012caed0 (6 insns) */
uint FUN_012caed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160641cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012caf00 (6 insns) */
uint FUN_012caf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16064a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16064a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16064a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16064acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012caf30 (12 insns) */
uint FUN_012caf30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16064f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16064fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606508u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160650cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606518u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012caf90 (19 insns) */
uint FUN_012caf90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160645cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606464u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160646cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606478u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160647cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160648cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb020 (3 insns) */
uint FUN_012cb020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16066d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb210 (7 insns) */
uint FUN_012cb210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16066d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16066dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16066e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb250 (7 insns) */
uint FUN_012cb250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160661cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606620u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb290 (7 insns) */
uint FUN_012cb290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606684u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606688u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160668cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb2d0 (3 insns) */
uint FUN_012cb2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15316a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16066e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb2f0 (4 insns) */
uint FUN_012cb2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16065b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16065bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb310 (4 insns) */
uint FUN_012cb310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16065ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16065d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb330 (6 insns) */
uint FUN_012cb330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160666cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb360 (6 insns) */
uint FUN_012cb360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160667cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb390 (6 insns) */
uint FUN_012cb390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16065c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16065c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16065c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb3c0 (5 insns) */
uint FUN_012cb3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb3e0 (5 insns) */
uint FUN_012cb3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160657cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb410 (7 insns) */
uint FUN_012cb410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606728u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160672cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb440 (7 insns) */
uint FUN_012cb440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606604u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160660cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb470 (7 insns) */
uint FUN_012cb470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16066c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16066d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb4a0 (7 insns) */
uint FUN_012cb4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606588u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160658cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb4d0 (6 insns) */
uint FUN_012cb4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16066b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb500 (6 insns) */
uint FUN_012cb500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160673cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb530 (12 insns) */
uint FUN_012cb530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606790u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160679cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16067a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16067a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16067a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16067acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16067b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb590 (19 insns) */
uint FUN_012cb590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16066e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16066ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16066fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160670cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606710u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160671cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606724u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb620 (7 insns) */
uint FUN_012cb620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x19u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16065d8u)));
  eax = (uint)(FUN_006badd0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013bf080)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb640 (3 insns) */
uint FUN_012cb640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb830 (7 insns) */
uint FUN_012cb830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160694cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606950u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb870 (7 insns) */
uint FUN_012cb870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16068d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16068d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531900u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16068d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb8b0 (7 insns) */
uint FUN_012cb8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16068f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16068fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb8f0 (3 insns) */
uint FUN_012cb8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15318a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16069a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb910 (4 insns) */
uint FUN_012cb910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606858u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb930 (4 insns) */
uint FUN_012cb930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160686cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb950 (6 insns) */
uint FUN_012cb950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16068e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16068e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16068e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb980 (6 insns) */
uint FUN_012cb980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16068ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16068f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16068f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb9b0 (6 insns) */
uint FUN_012cb9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160685cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606860u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cb9e0 (5 insns) */
uint FUN_012cb9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160688cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cba00 (5 insns) */
uint FUN_012cba00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606818u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cba30 (7 insns) */
uint FUN_012cba30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606998u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160699cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16069a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16069a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cba60 (7 insns) */
uint FUN_012cba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160687cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cba90 (7 insns) */
uint FUN_012cba90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160693cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606940u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbac0 (7 insns) */
uint FUN_012cbac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160681cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbaf0 (6 insns) */
uint FUN_012cbaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160692cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbb20 (6 insns) */
uint FUN_012cbb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16069acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16069b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16069b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16069b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbb50 (12 insns) */
uint FUN_012cbb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606a00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a20u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbbb0 (19 insns) */
uint FUN_012cbbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160695cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160696cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160697cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606980u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160698cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606994u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbe10 (7 insns) */
uint FUN_012cbe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531af0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531af4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531af8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbe50 (7 insns) */
uint FUN_012cbe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531afcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ba8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531b00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606bacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531b04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606bb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbe90 (7 insns) */
uint FUN_012cbe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531ae4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531ae8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531aecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbed0 (4 insns) */
uint FUN_012cbed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbef0 (4 insns) */
uint FUN_012cbef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606ad8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbf10 (6 insns) */
uint FUN_012cbf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606be8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606bf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbf40 (6 insns) */
uint FUN_012cbf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606bf8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606bfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbf70 (6 insns) */
uint FUN_012cbf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606accu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ad0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbfa0 (5 insns) */
uint FUN_012cbfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606b64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbfc0 (5 insns) */
uint FUN_012cbfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cbff0 (7 insns) */
uint FUN_012cbff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ca8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606cb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc020 (7 insns) */
uint FUN_012cc020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606b3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc050 (7 insns) */
uint FUN_012cc050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606c4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc080 (7 insns) */
uint FUN_012cc080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606a90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc0b0 (6 insns) */
uint FUN_012cc0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc0e0 (6 insns) */
uint FUN_012cc0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606cc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc110 (12 insns) */
uint FUN_012cc110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606d20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606d30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc170 (19 insns) */
uint FUN_012cc170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606c68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606ca4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc200 (5 insns) */
uint FUN_012cc200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606b48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606b4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc230 (7 insns) */
uint FUN_012cc230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606b50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606b54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606b58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc270 (9 insns) */
uint FUN_012cc270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc2c0 (4 insns) */
uint FUN_012cc2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1606c0cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1606bb4u)));
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc2d0 (4 insns) */
uint FUN_012cc2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1606cd0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1606af8u)));
  eax = (uint)(FUN_0045dca0(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc2e0 (7 insns) */
uint FUN_012cc2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531b74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606bd8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531b78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606bdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531b7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606be0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc320 (9 insns) */
uint FUN_012cc320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531bd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531bdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531be0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606d50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc370 (10 insns) */
uint FUN_012cc370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1531ca8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1531cacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1606a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x1606c0cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1531cb8u)));
  *(uint *)((uint)GIMG(0x1531cb0u)) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc3b0 (23 insns) */
uint FUN_012cc3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  esp -= 0xcu;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x140a014u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp)));
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  edx = (uint)((*(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f51acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ae0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1606ae4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1606ae8u)) = (uint)(edx);
  *(uint *)(esp) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp)));
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  edx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1606aecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1606af0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1606af4u)) = (uint)(edx);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc430 (6 insns) */
uint FUN_012cc430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1606d7eu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf090)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc450 (6 insns) */
uint FUN_012cc450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1606d7fu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf0a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc470 (3 insns) */
uint FUN_012cc470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc660 (7 insns) */
uint FUN_012cc660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc6a0 (7 insns) */
uint FUN_012cc6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606e54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606e58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc6e0 (7 insns) */
uint FUN_012cc6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ebcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ec0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ec4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc720 (3 insns) */
uint FUN_012cc720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531f34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc740 (4 insns) */
uint FUN_012cc740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606e1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc760 (4 insns) */
uint FUN_012cc760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606e30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc780 (6 insns) */
uint FUN_012cc780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606ea4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606eacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc7b0 (6 insns) */
uint FUN_012cc7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606eb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606eb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606eb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc7e0 (6 insns) */
uint FUN_012cc7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606e24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606e28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc810 (5 insns) */
uint FUN_012cc810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606e50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc830 (5 insns) */
uint FUN_012cc830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606ddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc860 (7 insns) */
uint FUN_012cc860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc890 (7 insns) */
uint FUN_012cc890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606e3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606e44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc8c0 (7 insns) */
uint FUN_012cc8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc8f0 (7 insns) */
uint FUN_012cc8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606de8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606decu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc920 (6 insns) */
uint FUN_012cc920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606efcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc950 (6 insns) */
uint FUN_012cc950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc980 (12 insns) */
uint FUN_012cc980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606f88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606fa4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cc9e0 (19 insns) */
uint FUN_012cc9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606f20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606f5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cca70 (6 insns) */
uint FUN_012cca70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1606eecu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf0b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cca90 (6 insns) */
uint FUN_012cca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1606ea2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf0c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccab0 (3 insns) */
uint FUN_012ccab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532144u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccca0 (7 insns) */
uint FUN_012ccca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153218cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607178u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160717cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532194u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607180u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccce0 (7 insns) */
uint FUN_012ccce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532198u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16070bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153219cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16070c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15321a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16070c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccd20 (7 insns) */
uint FUN_012ccd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607124u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607128u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160712cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccd60 (3 insns) */
uint FUN_012ccd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532144u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccd80 (4 insns) */
uint FUN_012ccd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccda0 (4 insns) */
uint FUN_012ccda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607098u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccdc0 (6 insns) */
uint FUN_012ccdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160710cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607114u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccdf0 (6 insns) */
uint FUN_012ccdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160711cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607120u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cce20 (6 insns) */
uint FUN_012cce20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160708cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cce50 (5 insns) */
uint FUN_012cce50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16070b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16070b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16070b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cce70 (5 insns) */
uint FUN_012cce70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160703cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccea0 (7 insns) */
uint FUN_012ccea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16071c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16071ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cced0 (7 insns) */
uint FUN_012cced0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16070a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16070a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16070a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16070acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccf00 (7 insns) */
uint FUN_012ccf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160716cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccf30 (7 insns) */
uint FUN_012ccf30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160704cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607050u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607054u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccf60 (6 insns) */
uint FUN_012ccf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160715cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ccf90 (6 insns) */
uint FUN_012ccf90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16071d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd000 (12 insns) */
uint FUN_012cd000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607230u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160723cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160724cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607250u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd060 (19 insns) */
uint FUN_012cd060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607188u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160718cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160719cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16071a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16071b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16071c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd0f0 (6 insns) */
uint FUN_012cd0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16071e8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf0d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd110 (6 insns) */
uint FUN_012cd110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16071e9u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf0e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd130 (3 insns) */
uint FUN_012cd130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16073e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd320 (7 insns) */
uint FUN_012cd320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153239cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16073ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15323a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16073f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15323a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16073f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd360 (7 insns) */
uint FUN_012cd360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15323a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160732cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15323acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607330u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15323b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd3a0 (7 insns) */
uint FUN_012cd3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607394u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607398u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532398u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160739cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd3e0 (3 insns) */
uint FUN_012cd3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd400 (4 insns) */
uint FUN_012cd400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16072f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16072f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd420 (4 insns) */
uint FUN_012cd420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607308u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd440 (6 insns) */
uint FUN_012cd440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160737cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd470 (6 insns) */
uint FUN_012cd470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160738cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd4a0 (6 insns) */
uint FUN_012cd4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16072f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16072fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd4d0 (5 insns) */
uint FUN_012cd4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607328u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd4f0 (5 insns) */
uint FUN_012cd4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16072acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16072b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16072b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd520 (7 insns) */
uint FUN_012cd520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607438u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160743cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd550 (7 insns) */
uint FUN_012cd550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607314u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160731cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd580 (7 insns) */
uint FUN_012cd580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16073d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16073dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16073e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16073e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd5b0 (7 insns) */
uint FUN_012cd5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16072b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16072bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16072c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16072c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd5e0 (6 insns) */
uint FUN_012cd5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16073c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16073ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16073d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16073d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd610 (6 insns) */
uint FUN_012cd610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160744cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd640 (12 insns) */
uint FUN_012cd640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160745cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160746cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160747cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd6a0 (19 insns) */
uint FUN_012cd6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16073f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16073fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160740cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160741cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607420u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160742cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607434u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd730 (6 insns) */
uint FUN_012cd730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16073c4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf0f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd750 (6 insns) */
uint FUN_012cd750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x160737au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf100)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd770 (3 insns) */
uint FUN_012cd770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd960 (7 insns) */
uint FUN_012cd960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607654u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607658u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160765cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd9a0 (7 insns) */
uint FUN_012cd9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607594u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607598u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160759cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cd9e0 (7 insns) */
uint FUN_012cd9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16075fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607600u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15325a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cda20 (3 insns) */
uint FUN_012cda20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16076b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cda40 (4 insns) */
uint FUN_012cda40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160755cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cda60 (4 insns) */
uint FUN_012cda60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160756cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607570u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cda80 (6 insns) */
uint FUN_012cda80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16075e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16075e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16075ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdab0 (6 insns) */
uint FUN_012cdab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16075f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16075f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16075f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdae0 (6 insns) */
uint FUN_012cdae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607564u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdb10 (5 insns) */
uint FUN_012cdb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160758cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdb30 (5 insns) */
uint FUN_012cdb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160751cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdb60 (7 insns) */
uint FUN_012cdb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16076a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16076a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdb90 (7 insns) */
uint FUN_012cdb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160757cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607584u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdbc0 (7 insns) */
uint FUN_012cdbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607648u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160764cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdbf0 (7 insns) */
uint FUN_012cdbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607528u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160752cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdc20 (6 insns) */
uint FUN_012cdc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160763cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdc50 (6 insns) */
uint FUN_012cdc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16076b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdc80 (12 insns) */
uint FUN_012cdc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16076c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16076c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16076d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16076e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdce0 (19 insns) */
uint FUN_012cdce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607660u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160766cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607674u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160767cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607688u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160768cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160769cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdd70 (6 insns) */
uint FUN_012cdd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x160762cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf110)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdd90 (6 insns) */
uint FUN_012cdd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16075e2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf120)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cddb0 (3 insns) */
uint FUN_012cddb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16078c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdfa0 (7 insns) */
uint FUN_012cdfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16078c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16078ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16078d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cdfe0 (7 insns) */
uint FUN_012cdfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607848u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160784cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce020 (7 insns) */
uint FUN_012ce020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607870u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607874u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15327b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607878u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce060 (3 insns) */
uint FUN_012ce060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16078d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce080 (4 insns) */
uint FUN_012ce080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16077ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16077d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce0a0 (4 insns) */
uint FUN_012ce0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16077e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16077e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce0c0 (6 insns) */
uint FUN_012ce0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607858u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160785cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce0f0 (6 insns) */
uint FUN_012ce0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607868u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160786cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce120 (6 insns) */
uint FUN_012ce120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16077d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16077d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16077dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce150 (5 insns) */
uint FUN_012ce150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16077fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce170 (5 insns) */
uint FUN_012ce170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607788u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce1a0 (7 insns) */
uint FUN_012ce1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607918u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160791cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce1d0 (7 insns) */
uint FUN_012ce1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16077ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16077f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16077f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16077f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce200 (7 insns) */
uint FUN_012ce200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16078b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16078c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce230 (7 insns) */
uint FUN_012ce230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160778cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607794u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce260 (6 insns) */
uint FUN_012ce260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16078a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce290 (6 insns) */
uint FUN_012ce290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160792cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce2c0 (12 insns) */
uint FUN_012ce2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607978u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160797cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607988u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160798cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607998u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce320 (19 insns) */
uint FUN_012ce320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16078d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16078dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16078f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16078fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160790cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607914u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce3b0 (6 insns) */
uint FUN_012ce3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16078a0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf130)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce3d0 (6 insns) */
uint FUN_012ce3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1607856u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf140)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce3f0 (3 insns) */
uint FUN_012ce3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532984u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce5e0 (7 insns) */
uint FUN_012ce5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce620 (7 insns) */
uint FUN_012ce620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ac0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ac4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ac8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce660 (7 insns) */
uint FUN_012ce660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ae8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607aecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15329c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607af0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce6a0 (3 insns) */
uint FUN_012ce6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532984u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce6c0 (4 insns) */
uint FUN_012ce6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce6e0 (4 insns) */
uint FUN_012ce6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce700 (6 insns) */
uint FUN_012ce700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ad0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ad8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce730 (6 insns) */
uint FUN_012ce730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ae0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce760 (6 insns) */
uint FUN_012ce760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607a54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce790 (5 insns) */
uint FUN_012ce790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce7b0 (5 insns) */
uint FUN_012ce7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce7e0 (7 insns) */
uint FUN_012ce7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce810 (7 insns) */
uint FUN_012ce810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce840 (7 insns) */
uint FUN_012ce840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce870 (7 insns) */
uint FUN_012ce870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607a14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607a18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce8a0 (6 insns) */
uint FUN_012ce8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce8d0 (6 insns) */
uint FUN_012ce8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607bacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce900 (12 insns) */
uint FUN_012ce900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607bf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce960 (19 insns) */
uint FUN_012ce960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607b48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607b84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ce9f0 (6 insns) */
uint FUN_012ce9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1607acfu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf150)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cea10 (6 insns) */
uint FUN_012cea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1607b98u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf160)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cea30 (3 insns) */
uint FUN_012cea30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607da8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cec20 (7 insns) */
uint FUN_012cec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532bdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607dacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532be0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607db0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532be4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607db4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cec60 (7 insns) */
uint FUN_012cec60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532be8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607cecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532becu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607cf0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532bf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607cf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ceca0 (7 insns) */
uint FUN_012ceca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532bd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607d54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607d58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532bd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cece0 (3 insns) */
uint FUN_012cece0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607e08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ced00 (4 insns) */
uint FUN_012ced00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607cb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ced20 (4 insns) */
uint FUN_012ced20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ced40 (6 insns) */
uint FUN_012ced40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607d3cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607d44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ced70 (6 insns) */
uint FUN_012ced70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607d48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607d4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607d50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ceda0 (6 insns) */
uint FUN_012ceda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607cbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607cc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cedd0 (5 insns) */
uint FUN_012cedd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cedf0 (5 insns) */
uint FUN_012cedf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cee20 (7 insns) */
uint FUN_012cee20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607df8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cee50 (7 insns) */
uint FUN_012cee50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607cd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607cdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cee80 (7 insns) */
uint FUN_012cee80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607da0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ceeb0 (7 insns) */
uint FUN_012ceeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607c80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607c84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ceee0 (6 insns) */
uint FUN_012ceee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607d94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cef10 (6 insns) */
uint FUN_012cef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cef40 (12 insns) */
uint FUN_012cef40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607e1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607e3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cefa0 (19 insns) */
uint FUN_012cefa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607db8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607dccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607de0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607df4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf030 (6 insns) */
uint FUN_012cf030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1607d84u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf170)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf050 (6 insns) */
uint FUN_012cf050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1607d3au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf180)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf070 (3 insns) */
uint FUN_012cf070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532db4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160800cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf260 (7 insns) */
uint FUN_012cf260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532dfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1608010u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532e00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1608014u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532e04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1608018u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf2a0 (7 insns) */
uint FUN_012cf2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532e08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607f54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532e0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607f58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532e10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf2e0 (7 insns) */
uint FUN_012cf2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532df0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607fbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532df4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607fc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532df8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607fc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf320 (3 insns) */
uint FUN_012cf320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532db4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160801cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf340 (4 insns) */
uint FUN_012cf340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf360 (4 insns) */
uint FUN_012cf360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607f30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf380 (6 insns) */
uint FUN_012cf380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607fa4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf3b0 (6 insns) */
uint FUN_012cf3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607fb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607fb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf3e0 (6 insns) */
uint FUN_012cf3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607f24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607f28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf410 (5 insns) */
uint FUN_012cf410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607f50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf430 (5 insns) */
uint FUN_012cf430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf460 (7 insns) */
uint FUN_012cf460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1608060u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1608064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160806cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf490 (7 insns) */
uint FUN_012cf490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607f3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1607f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf4c0 (7 insns) */
uint FUN_012cf4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607ffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608004u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1608008u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf4f0 (7 insns) */
uint FUN_012cf4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ee8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1607eecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf520 (6 insns) */
uint FUN_012cf520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1607fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1607ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf550 (6 insns) */
uint FUN_012cf550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1608070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160807cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf580 (12 insns) */
uint FUN_012cf580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16080c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16080ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16080d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16080d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16080d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16080dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16080e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16080e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16080e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf5e0 (19 insns) */
uint FUN_012cf5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1608020u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1608024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160802cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608034u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1608038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160803cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608048u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160804cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1608058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160805cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf670 (6 insns) */
uint FUN_012cf670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1608081u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf190)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf690 (6 insns) */
uint FUN_012cf690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1608082u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf1a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf6b0 (3 insns) */
uint FUN_012cf6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532fd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf8a0 (7 insns) */
uint FUN_012cf8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153301cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618284u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533020u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618288u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533024u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161828cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf8e0 (7 insns) */
uint FUN_012cf8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533028u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16181c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153302cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16181c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533030u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16181ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf920 (7 insns) */
uint FUN_012cf920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533010u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161822cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533014u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618230u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533018u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf960 (3 insns) */
uint FUN_012cf960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1532fd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16182e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf980 (4 insns) */
uint FUN_012cf980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161818cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf9a0 (4 insns) */
uint FUN_012cf9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161819cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16181a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf9c0 (6 insns) */
uint FUN_012cf9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618214u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161821cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cf9f0 (6 insns) */
uint FUN_012cf9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618224u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfa20 (6 insns) */
uint FUN_012cfa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618194u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618198u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfa50 (5 insns) */
uint FUN_012cfa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16181b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16181bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16181c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfa70 (5 insns) */
uint FUN_012cfa70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161814cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfaa0 (7 insns) */
uint FUN_012cfaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16182d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16182d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfad0 (7 insns) */
uint FUN_012cfad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16181a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16181acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16181b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16181b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfb00 (7 insns) */
uint FUN_012cfb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161827cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfb30 (7 insns) */
uint FUN_012cfb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618158u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161815cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfb60 (6 insns) */
uint FUN_012cfb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161826cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfb90 (6 insns) */
uint FUN_012cfb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16182e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfbc0 (12 insns) */
uint FUN_012cfbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16182f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16182f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618304u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161830cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618314u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfc20 (19 insns) */
uint FUN_012cfc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618290u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161829cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16182a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16182bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16182ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfcb0 (6 insns) */
uint FUN_012cfcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161825cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf1b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfcd0 (6 insns) */
uint FUN_012cfcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1618212u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf1c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfcf0 (3 insns) */
uint FUN_012cfcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15331e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16184e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cfee0 (7 insns) */
uint FUN_012cfee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153322cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16184ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16184f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533234u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16184f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cff20 (7 insns) */
uint FUN_012cff20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533238u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161842cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153323cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618430u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cff60 (7 insns) */
uint FUN_012cff60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533220u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533224u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618498u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533228u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161849cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cffa0 (3 insns) */
uint FUN_012cffa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15331e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618548u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cffc0 (4 insns) */
uint FUN_012cffc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16183f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16183f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cffe0 (4 insns) */
uint FUN_012cffe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0000 (6 insns) */
uint FUN_012d0000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161847cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0030 (6 insns) */
uint FUN_012d0030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161848cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0060 (6 insns) */
uint FUN_012d0060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16183f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16183fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0090 (5 insns) */
uint FUN_012d0090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d00b0 (5 insns) */
uint FUN_012d00b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16183acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16183b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16183b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d00e0 (7 insns) */
uint FUN_012d00e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618538u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161853cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0110 (7 insns) */
uint FUN_012d0110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618414u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161841cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0140 (7 insns) */
uint FUN_012d0140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16184d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16184dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16184e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16184e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0170 (7 insns) */
uint FUN_012d0170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16183b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16183bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16183c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16183c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d01a0 (6 insns) */
uint FUN_012d01a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16184c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16184ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16184d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16184d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d01d0 (6 insns) */
uint FUN_012d01d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161854cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618558u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0200 (12 insns) */
uint FUN_012d0200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161855cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161856cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161857cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0260 (19 insns) */
uint FUN_012d0260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16184f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16184fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161850cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161851cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618520u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161852cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618534u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d02f0 (6 insns) */
uint FUN_012d02f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16184c4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf1d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0310 (6 insns) */
uint FUN_012d0310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161847au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf1e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0330 (3 insns) */
uint FUN_012d0330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153345cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0520 (7 insns) */
uint FUN_012d0520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15334a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618754u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15334a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618758u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15334acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161875cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0560 (7 insns) */
uint FUN_012d0560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15334b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618694u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15334b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618698u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15334b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161869cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d05a0 (7 insns) */
uint FUN_012d05a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533498u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16186fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153349cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618700u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15334a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d05e0 (3 insns) */
uint FUN_012d05e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153345cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16187b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0600 (4 insns) */
uint FUN_012d0600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161865cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0620 (4 insns) */
uint FUN_012d0620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161866cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618670u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0640 (6 insns) */
uint FUN_012d0640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16186e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16186e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16186ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0670 (6 insns) */
uint FUN_012d0670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16186f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16186f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16186f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d06a0 (6 insns) */
uint FUN_012d06a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618664u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d06d0 (5 insns) */
uint FUN_012d06d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161868cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d06f0 (5 insns) */
uint FUN_012d06f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161861cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0720 (7 insns) */
uint FUN_012d0720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16187a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16187a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0750 (7 insns) */
uint FUN_012d0750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161867cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0780 (7 insns) */
uint FUN_012d0780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618748u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161874cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d07b0 (7 insns) */
uint FUN_012d07b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618628u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161862cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d07e0 (6 insns) */
uint FUN_012d07e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161873cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0810 (6 insns) */
uint FUN_012d0810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16187b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0840 (12 insns) */
uint FUN_012d0840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16187c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16187c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16187d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16187e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d08a0 (19 insns) */
uint FUN_012d08a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618760u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161876cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618774u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161877cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618788u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161878cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161879cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0930 (6 insns) */
uint FUN_012d0930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161872cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf1f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0950 (6 insns) */
uint FUN_012d0950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16186e2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf200)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0970 (3 insns) */
uint FUN_012d0970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153366cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16189b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0b60 (7 insns) */
uint FUN_012d0b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16189b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16189bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16189c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0ba0 (7 insns) */
uint FUN_012d0ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16188fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618900u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0be0 (7 insns) */
uint FUN_012d0be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618964u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618968u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15336b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161896cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0c20 (3 insns) */
uint FUN_012d0c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153366cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618a18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0c40 (4 insns) */
uint FUN_012d0c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16188c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16188c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0c60 (4 insns) */
uint FUN_012d0c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16188d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16188d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0c80 (6 insns) */
uint FUN_012d0c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161894cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0cb0 (6 insns) */
uint FUN_012d0cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161895cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0ce0 (6 insns) */
uint FUN_012d0ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16188c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16188ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16188d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0d10 (5 insns) */
uint FUN_012d0d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16188f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16188f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16188f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0d30 (5 insns) */
uint FUN_012d0d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161887cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618884u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0d60 (7 insns) */
uint FUN_012d0d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618a08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0d90 (7 insns) */
uint FUN_012d0d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16188e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16188e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16188e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16188ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0dc0 (7 insns) */
uint FUN_012d0dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16189a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16189b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0df0 (7 insns) */
uint FUN_012d0df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161888cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618890u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0e20 (6 insns) */
uint FUN_012d0e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161899cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0e50 (6 insns) */
uint FUN_012d0e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0e80 (12 insns) */
uint FUN_012d0e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618a2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a4cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0ee0 (19 insns) */
uint FUN_012d0ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16189c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16189ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16189e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16189f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16189fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618a04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0f70 (6 insns) */
uint FUN_012d0f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161894bu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf210)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0f90 (6 insns) */
uint FUN_012d0f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16189c4u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf220)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d0fb0 (3 insns) */
uint FUN_012d0fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153387cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d11a0 (7 insns) */
uint FUN_012d11a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d11e0 (7 insns) */
uint FUN_012d11e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618ba8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618bacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618bb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1220 (7 insns) */
uint FUN_012d1220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618bd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618bd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15338c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618bd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1260 (3 insns) */
uint FUN_012d1260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153387cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1280 (4 insns) */
uint FUN_012d1280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d12a0 (4 insns) */
uint FUN_012d12a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d12c0 (6 insns) */
uint FUN_012d12c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618bb8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618bc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d12f0 (6 insns) */
uint FUN_012d12f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618bc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1320 (6 insns) */
uint FUN_012d1320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618b38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618b3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1350 (5 insns) */
uint FUN_012d1350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618b64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1370 (5 insns) */
uint FUN_012d1370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618af0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d13a0 (7 insns) */
uint FUN_012d13a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c78u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d13d0 (7 insns) */
uint FUN_012d13d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618b50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618b58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1400 (7 insns) */
uint FUN_012d1400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618c20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1430 (7 insns) */
uint FUN_012d1430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618afcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1460 (6 insns) */
uint FUN_012d1460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1490 (6 insns) */
uint FUN_012d1490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d14c0 (12 insns) */
uint FUN_012d14c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618cd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ce8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618cf8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1520 (19 insns) */
uint FUN_012d1520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618c38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618c74u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d15b0 (6 insns) */
uint FUN_012d15b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1618c00u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf230)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d15d0 (6 insns) */
uint FUN_012d15d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1618bb6u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf240)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d15f0 (3 insns) */
uint FUN_012d15f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533a8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618ea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d17e0 (7 insns) */
uint FUN_012d17e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533ad4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618eacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533ad8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618eb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533adcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1820 (7 insns) */
uint FUN_012d1820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533ae0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618decu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533ae4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618df0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533ae8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618df4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1860 (7 insns) */
uint FUN_012d1860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533ac8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618e54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533accu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618e58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533ad0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d18a0 (3 insns) */
uint FUN_012d18a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533a8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d18c0 (4 insns) */
uint FUN_012d18c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d18e0 (4 insns) */
uint FUN_012d18e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618dc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1900 (6 insns) */
uint FUN_012d1900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618e3cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618e44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1930 (6 insns) */
uint FUN_012d1930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618e4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618e50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1960 (6 insns) */
uint FUN_012d1960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618db8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618dbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1990 (5 insns) */
uint FUN_012d1990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618de8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d19b0 (5 insns) */
uint FUN_012d19b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d19e0 (7 insns) */
uint FUN_012d19e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618efcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1a10 (7 insns) */
uint FUN_012d1a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618dd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618dd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1a40 (7 insns) */
uint FUN_012d1a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ea0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618ea4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1a70 (7 insns) */
uint FUN_012d1a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618d7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1aa0 (6 insns) */
uint FUN_012d1aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1618e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618e94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1ad0 (6 insns) */
uint FUN_012d1ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1b00 (12 insns) */
uint FUN_012d1b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618f60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618f80u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1b60 (19 insns) */
uint FUN_012d1b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1618eb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618eccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ee0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1618ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1618ef4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1bf0 (6 insns) */
uint FUN_012d1bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1618e84u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf250)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1c10 (6 insns) */
uint FUN_012d1c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1618e3au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf260)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1c30 (6 insns) */
uint FUN_012d1c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533c80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1618ddcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1c60 (4 insns) */
uint FUN_012d1c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533c80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1618ef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1c80 (68 insns) */
uint FUN_012d1c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b408u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b3ecu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618f88u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b3d0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618f8cu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b3b8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618f90u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618f94u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b384u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618f98u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x48u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b364u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618f9cu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b350u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fa0u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b33cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fa4u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b320u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fa8u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b304u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618facu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b408u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fb0u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1618fb4u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0x48u;
  *(uint *)((uint)GIMG(0x1618fb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1618fbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1618fc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1618fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1db0 (64 insns) */
uint FUN_012d1db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b480u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b45cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fc8u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b438u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fccu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b418u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fd0u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fd4u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b384u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fd8u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x48u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b364u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fdcu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b350u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fe0u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b33cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fe4u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b320u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fe8u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140b304u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1618fecu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1618ff0u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0x3cu;
  *(uint *)((uint)GIMG(0x1618ff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1618ff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1618ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1619000u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1619004u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d1ed0 (3 insns) */
uint FUN_012d1ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161919cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
