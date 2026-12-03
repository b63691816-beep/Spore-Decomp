/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012c3920 (7 insns) */
uint FUN_012c3920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ea90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16025d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ea94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16025d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ea98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16025dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3960 (3 insns) */
uint FUN_012c3960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ea54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3980 (4 insns) */
uint FUN_012c3980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602534u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c39a0 (4 insns) */
uint FUN_012c39a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602548u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c39c0 (6 insns) */
uint FUN_012c39c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16025bcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16025c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16025c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c39f0 (6 insns) */
uint FUN_012c39f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16025c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16025ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16025d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3a20 (6 insns) */
uint FUN_012c3a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160253cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3a50 (5 insns) */
uint FUN_012c3a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3a70 (5 insns) */
uint FUN_012c3a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16024ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16024f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16024f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3aa0 (7 insns) */
uint FUN_012c3aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602678u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160267cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3ad0 (7 insns) */
uint FUN_012c3ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602554u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160255cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3b00 (7 insns) */
uint FUN_012c3b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160261cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3b30 (7 insns) */
uint FUN_012c3b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16024f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16024fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602500u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3b60 (6 insns) */
uint FUN_012c3b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160260cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602610u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3b90 (6 insns) */
uint FUN_012c3b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160268cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3bc0 (12 insns) */
uint FUN_012c3bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16026e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16026e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16026e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16026ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16026f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16026f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16026f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16026fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602700u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3c20 (19 insns) */
uint FUN_012c3c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602638u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160263cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160264cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160265cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602660u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160266cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602674u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3cb0 (3 insns) */
uint FUN_012c3cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ec54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16028a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3ea0 (7 insns) */
uint FUN_012c3ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ec9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16028acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eca0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16028b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16028b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3ee0 (7 insns) */
uint FUN_012c3ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eca8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602830u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ecacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602834u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ecb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3f20 (7 insns) */
uint FUN_012c3f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ec90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602858u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ec94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160285cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ec98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3f60 (3 insns) */
uint FUN_012c3f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ec54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3f80 (4 insns) */
uint FUN_012c3f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16027a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16027a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3fa0 (4 insns) */
uint FUN_012c3fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16027b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16027b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3fc0 (6 insns) */
uint FUN_012c3fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602840u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602848u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4000 (6 insns) */
uint FUN_012c4000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160284cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602850u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602854u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4030 (6 insns) */
uint FUN_012c4030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16027a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16027acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16027b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4060 (5 insns) */
uint FUN_012c4060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16027e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16027e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16027ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4080 (5 insns) */
uint FUN_012c4080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160275cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c40b0 (7 insns) */
uint FUN_012c40b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16028f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16028fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c40e0 (7 insns) */
uint FUN_012c40e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16027c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16027c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16027c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16027ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4110 (7 insns) */
uint FUN_012c4110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160289cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16028a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4140 (7 insns) */
uint FUN_012c4140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160276cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602770u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4170 (6 insns) */
uint FUN_012c4170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160288cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c41a0 (6 insns) */
uint FUN_012c41a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160290cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c41d0 (12 insns) */
uint FUN_012c41d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602960u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160296cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602970u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160297cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602980u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4230 (19 insns) */
uint FUN_012c4230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16028b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16028bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16028d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16028e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16028f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c42c0 (4 insns) */
uint FUN_012c42c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bed00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c42d0 (3 insns) */
uint FUN_012c42d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152efa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c44c0 (7 insns) */
uint FUN_012c44c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152efecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eff0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eff4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4500 (7 insns) */
uint FUN_012c4500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eff8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602a9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152effcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602aa0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f000u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602aa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4540 (7 insns) */
uint FUN_012c4540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152efe0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152efe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152efe8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4580 (3 insns) */
uint FUN_012c4580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152efa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c45a0 (4 insns) */
uint FUN_012c45a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602a60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c45c0 (4 insns) */
uint FUN_012c45c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c45e0 (6 insns) */
uint FUN_012c45e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602aecu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4610 (6 insns) */
uint FUN_012c4610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602afcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4640 (6 insns) */
uint FUN_012c4640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4670 (5 insns) */
uint FUN_012c4670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4690 (5 insns) */
uint FUN_012c4690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c46c0 (7 insns) */
uint FUN_012c46c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602ba8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602bb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c46f0 (7 insns) */
uint FUN_012c46f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4720 (7 insns) */
uint FUN_012c4720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602b50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4750 (7 insns) */
uint FUN_012c4750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602a30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602a34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4780 (6 insns) */
uint FUN_012c4780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c47b0 (6 insns) */
uint FUN_012c47b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602bc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c47e0 (12 insns) */
uint FUN_012c47e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602c10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4840 (19 insns) */
uint FUN_012c4840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602b68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602ba4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c48d0 (3 insns) */
uint FUN_012c48d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602dc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4ac0 (7 insns) */
uint FUN_012c4ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602dc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602dccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602dd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4b00 (7 insns) */
uint FUN_012c4b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4b40 (7 insns) */
uint FUN_012c4b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4b80 (3 insns) */
uint FUN_012c4b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f1a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602dd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4ba0 (4 insns) */
uint FUN_012c4ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602cd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4bc0 (4 insns) */
uint FUN_012c4bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4be0 (6 insns) */
uint FUN_012c4be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d5cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602d64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4c10 (6 insns) */
uint FUN_012c4c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602d6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4c40 (6 insns) */
uint FUN_012c4c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602cdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602ce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4c70 (5 insns) */
uint FUN_012c4c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602d08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4c90 (5 insns) */
uint FUN_012c4c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4cc0 (7 insns) */
uint FUN_012c4cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602e18u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4cf0 (7 insns) */
uint FUN_012c4cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602cf4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4d20 (7 insns) */
uint FUN_012c4d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602dbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4d50 (7 insns) */
uint FUN_012c4d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602ca0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602ca4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4d80 (6 insns) */
uint FUN_012c4d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4db0 (6 insns) */
uint FUN_012c4db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4de0 (12 insns) */
uint FUN_012c4de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602e80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602ea0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4e40 (19 insns) */
uint FUN_012c4e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602decu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602e14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c4ed0 (3 insns) */
uint FUN_012c4ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c50c0 (7 insns) */
uint FUN_012c50c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603038u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160303cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5100 (7 insns) */
uint FUN_012c5100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602f7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602f80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f400u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5140 (7 insns) */
uint FUN_012c5140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602fe4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602fe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5180 (3 insns) */
uint FUN_012c5180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f3a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c51a0 (4 insns) */
uint FUN_012c51a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c51c0 (4 insns) */
uint FUN_012c51c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c51e0 (6 insns) */
uint FUN_012c51e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602fccu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602fd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5210 (6 insns) */
uint FUN_012c5210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602fdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5240 (6 insns) */
uint FUN_012c5240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602f50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5270 (5 insns) */
uint FUN_012c5270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5290 (5 insns) */
uint FUN_012c5290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c52c0 (7 insns) */
uint FUN_012c52c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603088u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160308cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603094u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c52f0 (7 insns) */
uint FUN_012c52f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5320 (7 insns) */
uint FUN_012c5320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160302cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1603030u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5350 (7 insns) */
uint FUN_012c5350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602f10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602f14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5380 (6 insns) */
uint FUN_012c5380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1603014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160301cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c53b0 (6 insns) */
uint FUN_012c53b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160309cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16030a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16030a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c53e0 (12 insns) */
uint FUN_012c53e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16030f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16030f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16030f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16030fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603100u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1603104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160310cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603110u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5440 (19 insns) */
uint FUN_012c5440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603048u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160304cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160305cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1603060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160306cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603070u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1603074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160307cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603084u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c54d0 (3 insns) */
uint FUN_012c54d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c56c0 (7 insns) */
uint FUN_012c56c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160411cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5700 (7 insns) */
uint FUN_012c5700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603230u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603234u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5740 (7 insns) */
uint FUN_012c5740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603258u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160325cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5780 (3 insns) */
uint FUN_012c5780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f5a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c57a0 (4 insns) */
uint FUN_012c57a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16031b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16031b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c57c0 (4 insns) */
uint FUN_012c57c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16031c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16031ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c57e0 (6 insns) */
uint FUN_012c57e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603240u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1603244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5810 (6 insns) */
uint FUN_012c5810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160324cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603250u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1603254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5840 (6 insns) */
uint FUN_012c5840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16031bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16031c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16031c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5870 (5 insns) */
uint FUN_012c5870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16031e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16031e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16031ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5890 (5 insns) */
uint FUN_012c5890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c58c0 (7 insns) */
uint FUN_012c58c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604168u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160416cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c58f0 (7 insns) */
uint FUN_012c58f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16031d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16031d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16031dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16031e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5920 (7 insns) */
uint FUN_012c5920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160329cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16032a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16032a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5950 (7 insns) */
uint FUN_012c5950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160317cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603184u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1603188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5980 (6 insns) */
uint FUN_012c5980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1603288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160328cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1603294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c59b0 (6 insns) */
uint FUN_012c59b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160417cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c59e0 (12 insns) */
uint FUN_012c59e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16041d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16041d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16041d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16041dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16041e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16041e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16041e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16041ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16041f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5a40 (19 insns) */
uint FUN_012c5a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604128u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160412cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160413cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160414cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604150u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160415cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604164u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5ad0 (4 insns) */
uint FUN_012c5ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bed60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x012c5ae0: not lifted: call to unknown 0x11e0b85  @12c5af6 */
uint FUN_012c5ae0() { ghidra_unimplemented("FUN_012c5ae0"); return 0u; }

/* lifted from 0x012c5b10 (3 insns) */
uint FUN_012c5b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f7ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5d00 (7 insns) */
uint FUN_012c5d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f814u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604388u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f818u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160438cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f81cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5d40 (7 insns) */
uint FUN_012c5d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f820u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16042ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f824u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16042d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f828u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16042d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5d80 (7 insns) */
uint FUN_012c5d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f808u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f80cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604338u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f810u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160433cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5dc0 (3 insns) */
uint FUN_012c5dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f7ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604394u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5de0 (4 insns) */
uint FUN_012c5de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5e00 (4 insns) */
uint FUN_012c5e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16042a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16042a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5e20 (6 insns) */
uint FUN_012c5e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160431cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5e50 (6 insns) */
uint FUN_012c5e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160432cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5e80 (6 insns) */
uint FUN_012c5e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160429cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16042a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5eb0 (5 insns) */
uint FUN_012c5eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16042c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16042c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16042c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5ed0 (5 insns) */
uint FUN_012c5ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160424cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5f00 (7 insns) */
uint FUN_012c5f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16043d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16043dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5f30 (7 insns) */
uint FUN_012c5f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16042b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16042b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16042b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16042bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5f60 (7 insns) */
uint FUN_012c5f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160437cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5f90 (7 insns) */
uint FUN_012c5f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160425cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604260u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5fc0 (6 insns) */
uint FUN_012c5fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160436cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604370u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c5ff0 (6 insns) */
uint FUN_012c5ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16043e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6020 (12 insns) */
uint FUN_012c6020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604440u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160444cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160445cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604460u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6080 (19 insns) */
uint FUN_012c6080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604398u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160439cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16043b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16043c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16043d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6110 (3 insns) */
uint FUN_012c6110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f9ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16045f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6300 (7 insns) */
uint FUN_012c6300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16045f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16045fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604600u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6340 (7 insns) */
uint FUN_012c6340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160453cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604540u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6380 (7 insns) */
uint FUN_012c6380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16045a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16045a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fa10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16045acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c63c0 (3 insns) */
uint FUN_012c63c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152f9ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c63e0 (4 insns) */
uint FUN_012c63e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6400 (4 insns) */
uint FUN_012c6400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6420 (6 insns) */
uint FUN_012c6420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160458cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6450 (6 insns) */
uint FUN_012c6450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160459cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16045a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6480 (6 insns) */
uint FUN_012c6480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160450cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c64b0 (5 insns) */
uint FUN_012c64b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c64d0 (5 insns) */
uint FUN_012c64d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16044bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16044c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16044c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6500 (7 insns) */
uint FUN_012c6500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604648u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160464cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6530 (7 insns) */
uint FUN_012c6530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604524u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160452cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6560 (7 insns) */
uint FUN_012c6560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16045e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16045e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16045ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16045f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6590 (7 insns) */
uint FUN_012c6590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16044c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16044ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16044d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16044d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c65c0 (6 insns) */
uint FUN_012c65c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16045d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16045d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16045dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16045e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c65f0 (6 insns) */
uint FUN_012c65f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160465cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6620 (12 insns) */
uint FUN_012c6620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16046b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16046b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16046b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16046bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16046c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16046c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16046c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16046ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16046d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6680 (19 insns) */
uint FUN_012c6680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604608u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160460cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160461cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160462cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604630u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160463cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604644u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6710 (3 insns) */
uint FUN_012c6710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fbd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604868u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6900 (7 insns) */
uint FUN_012c6900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160486cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604870u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604874u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6940 (7 insns) */
uint FUN_012c6940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16047f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16047f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16047f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6980 (7 insns) */
uint FUN_012c6980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604818u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160481cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fc10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c69c0 (3 insns) */
uint FUN_012c69c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fbd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16048c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c69e0 (4 insns) */
uint FUN_012c69e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6a00 (4 insns) */
uint FUN_012c6a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160478cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6a20 (6 insns) */
uint FUN_012c6a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604800u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6a50 (6 insns) */
uint FUN_012c6a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160480cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604810u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604814u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6a80 (6 insns) */
uint FUN_012c6a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160477cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604780u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6ab0 (5 insns) */
uint FUN_012c6ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16047a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16047a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16047acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6ad0 (5 insns) */
uint FUN_012c6ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6b00 (7 insns) */
uint FUN_012c6b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16048b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16048bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6b30 (7 insns) */
uint FUN_012c6b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604798u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160479cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16047a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6b60 (7 insns) */
uint FUN_012c6b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160485cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604860u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6b90 (7 insns) */
uint FUN_012c6b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160473cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604744u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604748u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6bc0 (6 insns) */
uint FUN_012c6bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160484cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604854u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6bf0 (6 insns) */
uint FUN_012c6bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16048ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6c20 (12 insns) */
uint FUN_012c6c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604920u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160492cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604930u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160493cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604940u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6c80 (19 insns) */
uint FUN_012c6c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160487cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160488cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160489cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16048a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16048b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6d10 (4 insns) */
uint FUN_012c6d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beda0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6d20 (3 insns) */
uint FUN_012c6d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ad4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6f10 (7 insns) */
uint FUN_012c6f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ad8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604adcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ae0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6f50 (7 insns) */
uint FUN_012c6f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6f90 (7 insns) */
uint FUN_012c6f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fe28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c6fd0 (3 insns) */
uint FUN_012c6fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152fde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7000 (4 insns) */
uint FUN_012c7000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16049e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16049e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7020 (4 insns) */
uint FUN_012c7020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16049f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16049f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7040 (6 insns) */
uint FUN_012c7040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a6cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604a74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7070 (6 insns) */
uint FUN_012c7070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604a7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604a80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c70a0 (6 insns) */
uint FUN_012c70a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16049e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16049ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16049f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c70d0 (5 insns) */
uint FUN_012c70d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604a18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c70f0 (5 insns) */
uint FUN_012c70f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160499cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16049a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16049a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7120 (7 insns) */
uint FUN_012c7120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604b28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7150 (7 insns) */
uint FUN_012c7150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604a04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604a0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7180 (7 insns) */
uint FUN_012c7180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604accu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604ad0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c71b0 (7 insns) */
uint FUN_012c71b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16049a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16049acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16049b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16049b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c71e0 (6 insns) */
uint FUN_012c71e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7210 (6 insns) */
uint FUN_012c7210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7240 (12 insns) */
uint FUN_012c7240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604bd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604be0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604bf0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c72a0 (19 insns) */
uint FUN_012c72a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ae8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604afcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604b24u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7330 (4 insns) */
uint FUN_012c7330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bedc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7510 (7 insns) */
uint FUN_012c7510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530030u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530034u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530038u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7550 (7 insns) */
uint FUN_012c7550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153003cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604cccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530040u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604cd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530044u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604cd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7590 (7 insns) */
uint FUN_012c7590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530024u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530028u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153002cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c75d0 (4 insns) */
uint FUN_012c75d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c75f0 (4 insns) */
uint FUN_012c75f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7610 (6 insns) */
uint FUN_012c7610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d1cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7640 (6 insns) */
uint FUN_012c7640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7670 (6 insns) */
uint FUN_012c7670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604c9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ca0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c76a0 (5 insns) */
uint FUN_012c76a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c76c0 (5 insns) */
uint FUN_012c76c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c76f0 (7 insns) */
uint FUN_012c76f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604dd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7720 (7 insns) */
uint FUN_012c7720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604cb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604cbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7750 (7 insns) */
uint FUN_012c7750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7780 (7 insns) */
uint FUN_012c7780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604c60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604c64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c77b0 (6 insns) */
uint FUN_012c77b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c77e0 (6 insns) */
uint FUN_012c77e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604decu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7810 (12 insns) */
uint FUN_012c7810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604e38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604e48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604e58u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7870 (19 insns) */
uint FUN_012c7870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604d90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604da4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604db8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604dccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7900 (4 insns) */
uint FUN_012c7900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)((uint)GIMG(0x1604e60u))); fb = 0xff0fffffu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x1604e60u)) = (uint)(fr);
  *(uchar *)((uint)GIMG(0x1604e63u)) = (uchar)(0x0u);
  fa = (*(uint *)((uint)GIMG(0x1604e60u))); fb = 0xfff00000u;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x1604e60u)) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7920 (2 insns) */
uint FUN_012c7920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)((uint)GIMG(0x1604e68u))); fb = 0xff000000u;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x1604e68u)) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7930 (2 insns) */
uint FUN_012c7930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)((uint)GIMG(0x15301e8u))); fb = 0xff000000u;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x15301e8u)) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7940 (2 insns) */
uint FUN_012c7940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)((uint)GIMG(0x15301f0u))); fb = 0xff000000u;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x15301f0u)) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7950 (2 insns) */
uint FUN_012c7950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)((uint)GIMG(0x15301f8u))); fb = 0xff000000u;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x15301f8u)) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7960 (3 insns) */
uint FUN_012c7960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530204u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605000u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7b50 (7 insns) */
uint FUN_012c7b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153024cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605004u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530250u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605008u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530254u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160500cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7b90 (7 insns) */
uint FUN_012c7b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530258u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604f88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153025cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604f8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604f90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7bd0 (7 insns) */
uint FUN_012c7bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604fb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530244u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604fb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530248u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604fb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7c10 (3 insns) */
uint FUN_012c7c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530204u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605060u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7c30 (4 insns) */
uint FUN_012c7c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7c50 (4 insns) */
uint FUN_012c7c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604f24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7c70 (6 insns) */
uint FUN_012c7c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604f98u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604fa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7ca0 (6 insns) */
uint FUN_012c7ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604fa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7cd0 (6 insns) */
uint FUN_012c7cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604f18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7d00 (5 insns) */
uint FUN_012c7d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7d20 (5 insns) */
uint FUN_012c7d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7d50 (7 insns) */
uint FUN_012c7d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605050u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160505cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7d80 (7 insns) */
uint FUN_012c7d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604f30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604f38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7db0 (7 insns) */
uint FUN_012c7db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ff8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1604ffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7de0 (7 insns) */
uint FUN_012c7de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604edcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1604ee0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7e10 (6 insns) */
uint FUN_012c7e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1604fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1604fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7e40 (6 insns) */
uint FUN_012c7e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160506cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605070u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7e70 (12 insns) */
uint FUN_012c7e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16050b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16050bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16050c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16050c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16050c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16050ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16050d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16050d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16050d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7ed0 (19 insns) */
uint FUN_012c7ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605010u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160501cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160502cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605038u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160503cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160504cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c7f60 (3 insns) */
uint FUN_012c7f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530404u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160526cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8150 (7 insns) */
uint FUN_012c8150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153044cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605270u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605274u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605278u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8190 (7 insns) */
uint FUN_012c8190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16051b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153045cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16051b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530460u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16051bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c81d0 (7 insns) */
uint FUN_012c81d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160521cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605220u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8210 (3 insns) */
uint FUN_012c8210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530404u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160527cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8230 (4 insns) */
uint FUN_012c8230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160517cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8250 (4 insns) */
uint FUN_012c8250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160518cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605190u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8270 (6 insns) */
uint FUN_012c8270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605204u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160520cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c82a0 (6 insns) */
uint FUN_012c82a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605214u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c82d0 (6 insns) */
uint FUN_012c82d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605184u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8300 (5 insns) */
uint FUN_012c8300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16051a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16051acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16051b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8320 (5 insns) */
uint FUN_012c8320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160513cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8350 (7 insns) */
uint FUN_012c8350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16052c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16052c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8380 (7 insns) */
uint FUN_012c8380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160519cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16051a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16051a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c83b0 (7 insns) */
uint FUN_012c83b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160525cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605264u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c83e0 (7 insns) */
uint FUN_012c83e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605148u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160514cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8410 (6 insns) */
uint FUN_012c8410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160524cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605258u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8440 (6 insns) */
uint FUN_012c8440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16052d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8470 (12 insns) */
uint FUN_012c8470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605328u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160532cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605338u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160533cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605348u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c84d0 (19 insns) */
uint FUN_012c84d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605280u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160528cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605294u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160529cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16052acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16052bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8560 (3 insns) */
uint FUN_012c8560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16054e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8750 (7 insns) */
uint FUN_012c8750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153065cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16054e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530660u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16054ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530664u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16054f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8790 (7 insns) */
uint FUN_012c8790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530668u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160542cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153066cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605430u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530670u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c87d0 (7 insns) */
uint FUN_012c87d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530650u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530654u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605498u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530658u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160549cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8810 (3 insns) */
uint FUN_012c8810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16054f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8830 (4 insns) */
uint FUN_012c8830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16053f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16053f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8850 (4 insns) */
uint FUN_012c8850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8870 (6 insns) */
uint FUN_012c8870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160547cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c88a0 (6 insns) */
uint FUN_012c88a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160548cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c88d0 (6 insns) */
uint FUN_012c88d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16053f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16053fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8900 (5 insns) */
uint FUN_012c8900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8920 (5 insns) */
uint FUN_012c8920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16053acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16053b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16053b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8950 (7 insns) */
uint FUN_012c8950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605538u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160553cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8980 (7 insns) */
uint FUN_012c8980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605414u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160541cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c89b0 (7 insns) */
uint FUN_012c89b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16054d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16054d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16054dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16054e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c89e0 (7 insns) */
uint FUN_012c89e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16053b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16053bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16053c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16053c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8a10 (6 insns) */
uint FUN_012c8a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16054c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16054c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16054ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16054d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8a40 (6 insns) */
uint FUN_012c8a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160554cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8a70 (12 insns) */
uint FUN_012c8a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16055a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16055a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16055a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16055acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16055b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16055b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16055b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16055bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16055c0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8ad0 (19 insns) */
uint FUN_012c8ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16054f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16054fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160550cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160551cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605520u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160552cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605534u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8b60 (4 insns) */
uint FUN_012c8b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bee50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8b70 (4 insns) */
uint FUN_012c8b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bedf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8b80 (4 insns) */
uint FUN_012c8b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bee20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8b90 (4 insns) */
uint FUN_012c8b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bee80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8ba0 (3 insns) */
uint FUN_012c8ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15308ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8d90 (7 insns) */
uint FUN_012c8d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530914u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605758u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530918u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160575cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153091cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8dd0 (7 insns) */
uint FUN_012c8dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530920u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160569cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530924u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16056a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530928u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16056a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8e10 (7 insns) */
uint FUN_012c8e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530908u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605704u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153090cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605708u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530910u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160570cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8e50 (3 insns) */
uint FUN_012c8e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15308ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8e70 (4 insns) */
uint FUN_012c8e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8e90 (4 insns) */
uint FUN_012c8e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8eb0 (6 insns) */
uint FUN_012c8eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16056ecu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16056f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16056f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8ee0 (6 insns) */
uint FUN_012c8ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16056f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16056fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8f10 (6 insns) */
uint FUN_012c8f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160566cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605670u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8f40 (5 insns) */
uint FUN_012c8f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8f60 (5 insns) */
uint FUN_012c8f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160561cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8f90 (7 insns) */
uint FUN_012c8f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16057a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16057acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16057b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16057b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c8fc0 (7 insns) */
uint FUN_012c8fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605684u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160568cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9000 (7 insns) */
uint FUN_012c9000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160574cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9030 (7 insns) */
uint FUN_012c9030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160562cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605630u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9060 (6 insns) */
uint FUN_012c9060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160573cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9090 (6 insns) */
uint FUN_012c9090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16057b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16057bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16057c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16057c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c90c0 (12 insns) */
uint FUN_012c90c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605810u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160581cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605820u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160582cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605830u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9120 (19 insns) */
uint FUN_012c9120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160576cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160577cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160578cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605790u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160579cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16057a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16057a4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c91b0 (4 insns) */
uint FUN_012c91b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bef20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c91c0 (4 insns) */
uint FUN_012c91c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c91d0 (4 insns) */
uint FUN_012c91d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c91e0 (3 insns) */
uint FUN_012c91e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530b64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16059c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c93d0 (7 insns) */
uint FUN_012c93d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530bacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16059c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530bb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16059ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530bb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16059d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9410 (7 insns) */
uint FUN_012c9410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530bb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160590cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530bbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605910u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530bc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9450 (7 insns) */
uint FUN_012c9450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530ba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605974u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530ba4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605978u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530ba8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160597cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9490 (3 insns) */
uint FUN_012c9490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530b64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16059d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c94b0 (4 insns) */
uint FUN_012c94b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16058d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16058d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c94d0 (4 insns) */
uint FUN_012c94d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16058e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16058e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c94f0 (6 insns) */
uint FUN_012c94f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160595cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605964u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9520 (6 insns) */
uint FUN_012c9520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160596cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605970u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9550 (6 insns) */
uint FUN_012c9550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16058d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16058dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16058e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9580 (5 insns) */
uint FUN_012c9580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c95a0 (5 insns) */
uint FUN_012c95a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160588cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c95d0 (7 insns) */
uint FUN_012c95d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605a18u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9600 (7 insns) */
uint FUN_012c9600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16058f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16058f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16058f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16058fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9630 (7 insns) */
uint FUN_012c9630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16059b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16059c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9660 (7 insns) */
uint FUN_012c9660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160589cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16058a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16058a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9690 (6 insns) */
uint FUN_012c9690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16059a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c96c0 (6 insns) */
uint FUN_012c96c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c96f0 (12 insns) */
uint FUN_012c96f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605a80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605aa0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9750 (19 insns) */
uint FUN_012c9750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16059d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16059dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16059f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16059fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605a14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c97e0 (4 insns) */
uint FUN_012c97e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013befb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c97f0 (4 insns) */
uint FUN_012c97f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bef50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9800 (4 insns) */
uint FUN_012c9800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bef80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9810 (3 insns) */
uint FUN_012c9810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530dfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605c44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9a00 (7 insns) */
uint FUN_012c9a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605c48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605c4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9a40 (7 insns) */
uint FUN_012c9a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9a80 (7 insns) */
uint FUN_012c9a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605bf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605bf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530e40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605bfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9ac0 (3 insns) */
uint FUN_012c9ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1530dfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9ae0 (4 insns) */
uint FUN_012c9ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9b00 (4 insns) */
uint FUN_012c9b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9b20 (6 insns) */
uint FUN_012c9b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605bdcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605be4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9b50 (6 insns) */
uint FUN_012c9b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605becu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605bf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9b80 (6 insns) */
uint FUN_012c9b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9bb0 (5 insns) */
uint FUN_012c9bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9bd0 (5 insns) */
uint FUN_012c9bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9c00 (7 insns) */
uint FUN_012c9c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605d48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605d54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9c30 (7 insns) */
uint FUN_012c9c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9c60 (7 insns) */
uint FUN_012c9c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605c40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9c90 (7 insns) */
uint FUN_012c9c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605b20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9cc0 (6 insns) */
uint FUN_012c9cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9cf0 (6 insns) */
uint FUN_012c9cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605d5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605d64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9d20 (12 insns) */
uint FUN_012c9d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605db0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605dc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605dd0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9d80 (19 insns) */
uint FUN_012c9d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605c58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605c94u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9e10 (6 insns) */
uint FUN_012c9e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1605c98u)));
  FUN_006b8460(ecx);
  tmp = (uint)(((uint)FUN_013befe0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c9e30 (3 insns) */
uint FUN_012c9e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531004u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca020 (7 insns) */
uint FUN_012ca020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153104cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531050u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531054u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca060 (7 insns) */
uint FUN_012ca060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531058u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605eacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605eb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531060u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca0a0 (7 insns) */
uint FUN_012ca0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531040u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531044u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531048u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca0e0 (3 insns) */
uint FUN_012ca0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531004u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca100 (4 insns) */
uint FUN_012ca100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca120 (4 insns) */
uint FUN_012ca120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca140 (6 insns) */
uint FUN_012ca140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605efcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca170 (6 insns) */
uint FUN_012ca170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca1a0 (6 insns) */
uint FUN_012ca1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605e80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca1d0 (5 insns) */
uint FUN_012ca1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605ea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca1f0 (5 insns) */
uint FUN_012ca1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca220 (7 insns) */
uint FUN_012ca220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605fb8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca250 (7 insns) */
uint FUN_012ca250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca280 (7 insns) */
uint FUN_012ca280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605f60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca2b0 (7 insns) */
uint FUN_012ca2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605e40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605e44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca2e0 (6 insns) */
uint FUN_012ca2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1605f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca310 (6 insns) */
uint FUN_012ca310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca340 (12 insns) */
uint FUN_012ca340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606020u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160602cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606030u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160603cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606040u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca3a0 (19 insns) */
uint FUN_012ca3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1605f78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1605fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1605fb4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca430 (4 insns) */
uint FUN_012ca430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf050)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca440 (4 insns) */
uint FUN_012ca440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beff0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca450 (4 insns) */
uint FUN_012ca450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf020)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca630 (7 insns) */
uint FUN_012ca630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16061d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16061d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16061dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca670 (7 insns) */
uint FUN_012ca670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160611cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca6b0 (7 insns) */
uint FUN_012ca6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606184u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606188u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15312e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160618cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca6f0 (4 insns) */
uint FUN_012ca6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16060e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16060e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca710 (4 insns) */
uint FUN_012ca710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16060f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16060f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca730 (6 insns) */
uint FUN_012ca730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160616cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca760 (6 insns) */
uint FUN_012ca760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160617cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606180u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca790 (6 insns) */
uint FUN_012ca790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16060e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16060ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16060f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca7c0 (5 insns) */
uint FUN_012ca7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca7e0 (5 insns) */
uint FUN_012ca7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160609cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16060a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16060a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca810 (7 insns) */
uint FUN_012ca810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606220u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1606224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160622cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca840 (7 insns) */
uint FUN_012ca840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606104u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1606108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160610cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca870 (7 insns) */
uint FUN_012ca870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16061c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16061d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca8a0 (7 insns) */
uint FUN_012ca8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16060a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16060acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16060b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16060b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca8d0 (6 insns) */
uint FUN_012ca8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16061b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca900 (6 insns) */
uint FUN_012ca900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160623cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca930 (12 insns) */
uint FUN_012ca930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606288u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160628cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606298u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160629cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16062a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16062a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16062a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ca990 (19 insns) */
uint FUN_012ca990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16061e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16061e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16061f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16061fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606208u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160620cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1606218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160621cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012caa20 (3 insns) */
uint FUN_012caa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160643cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cac10 (7 insns) */
uint FUN_012cac10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606440u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606444u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012cac50 (7 insns) */
uint FUN_012cac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606384u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15314fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1606388u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1531500u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160638cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
