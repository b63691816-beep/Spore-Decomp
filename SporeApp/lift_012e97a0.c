/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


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
