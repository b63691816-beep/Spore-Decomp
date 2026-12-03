/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0128aa50 (7 insns) */
uint FUN_0128aa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec27cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128aa80 (7 insns) */
uint FUN_0128aa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec154u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec158u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128aab0 (6 insns) */
uint FUN_0128aab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec26cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128aae0 (6 insns) */
uint FUN_0128aae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ab10 (12 insns) */
uint FUN_0128ab10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec338u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec34cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec358u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ab70 (19 insns) */
uint FUN_0128ab70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec290u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec29cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec2ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ac00 (3 insns) */
uint FUN_0128ac00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151578cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec4f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128adf0 (7 insns) */
uint FUN_0128adf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec4fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec500u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ae30 (7 insns) */
uint FUN_0128ae30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec480u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec484u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515900u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec488u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ae70 (7 insns) */
uint FUN_0128ae70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec4a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec4acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec4b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128aeb0 (3 insns) */
uint FUN_0128aeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15158d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec3fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128aed0 (7 insns) */
uint FUN_0128aed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ec41cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128aef0 (7 insns) */
uint FUN_0128aef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ec3b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128af10 (3 insns) */
uint FUN_0128af10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151578cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec558u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128af30 (4 insns) */
uint FUN_0128af30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128af50 (4 insns) */
uint FUN_0128af50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec418u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128af70 (6 insns) */
uint FUN_0128af70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec490u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec498u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128afa0 (6 insns) */
uint FUN_0128afa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec4a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec4a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128afd0 (6 insns) */
uint FUN_0128afd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec40cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b000 (5 insns) */
uint FUN_0128b000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec43cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b020 (5 insns) */
uint FUN_0128b020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec3b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec3bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec3c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b050 (7 insns) */
uint FUN_0128b050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec548u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b080 (7 insns) */
uint FUN_0128b080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec428u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b0b0 (7 insns) */
uint FUN_0128b0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec4ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec4f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec4f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b0e0 (7 insns) */
uint FUN_0128b0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec3c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec3c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec3ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec3d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b110 (6 insns) */
uint FUN_0128b110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec4d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec4dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec4e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec4e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b140 (6 insns) */
uint FUN_0128b140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b170 (12 insns) */
uint FUN_0128b170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec5b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec5c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec5d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b1d0 (19 insns) */
uint FUN_0128b1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec508u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec51cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec544u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b260 (3 insns) */
uint FUN_0128b260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515a54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b450 (7 insns) */
uint FUN_0128b450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec774u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec778u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec77cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b490 (7 insns) */
uint FUN_0128b490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec6f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec6fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b4d0 (7 insns) */
uint FUN_0128b4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515ba8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec720u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515bb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b510 (3 insns) */
uint FUN_0128b510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b530 (7 insns) */
uint FUN_0128b530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ec694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b550 (7 insns) */
uint FUN_0128b550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ec62cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b570 (3 insns) */
uint FUN_0128b570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515a54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec7d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b590 (4 insns) */
uint FUN_0128b590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec67cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b5b0 (4 insns) */
uint FUN_0128b5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec68cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b5d0 (6 insns) */
uint FUN_0128b5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec708u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec70cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b5d9 (5 insns) */
uint FUN_0128b5d9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(ghidra_xmm *)((uint)GIMG(0x15ec708u)) = xm[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec70cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

uint LAB_0128b5d9(void) { return FUN_0128b5d9(); }

/* lifted from 0x0128b600 (6 insns) */
uint FUN_0128b600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec718u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec71cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b630 (6 insns) */
uint FUN_0128b630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec684u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b660 (5 insns) */
uint FUN_0128b660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec6acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec6b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec6b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b680 (5 insns) */
uint FUN_0128b680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b6b0 (7 insns) */
uint FUN_0128b6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec7c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b6e0 (7 insns) */
uint FUN_0128b6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec69cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec6a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec6a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b710 (7 insns) */
uint FUN_0128b710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec76cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b740 (7 insns) */
uint FUN_0128b740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec644u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b770 (6 insns) */
uint FUN_0128b770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec75cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b7a0 (6 insns) */
uint FUN_0128b7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b7d0 (12 insns) */
uint FUN_0128b7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec828u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec838u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec83cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec848u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b830 (19 insns) */
uint FUN_0128b830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec780u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec794u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec7bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128b8c0 (3 insns) */
uint FUN_0128b8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515d1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec9e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bab0 (7 insns) */
uint FUN_0128bab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec9ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec9f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec9f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128baf0 (7 insns) */
uint FUN_0128baf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec970u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec974u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bb30 (7 insns) */
uint FUN_0128bb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec998u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec99cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec9a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bb70 (3 insns) */
uint FUN_0128bb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515e60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec8ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bb90 (7 insns) */
uint FUN_0128bb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ec90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bbb0 (7 insns) */
uint FUN_0128bbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ec8a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bbd0 (3 insns) */
uint FUN_0128bbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515d1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eca48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bbf0 (4 insns) */
uint FUN_0128bbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec8f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec8f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bc10 (4 insns) */
uint FUN_0128bc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bc30 (6 insns) */
uint FUN_0128bc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec980u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bc60 (6 insns) */
uint FUN_0128bc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec98cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec990u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bc90 (6 insns) */
uint FUN_0128bc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec8f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec8fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bcc0 (5 insns) */
uint FUN_0128bcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec92cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bce0 (5 insns) */
uint FUN_0128bce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec8a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec8acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec8b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bd10 (7 insns) */
uint FUN_0128bd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eca38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eca3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bd40 (7 insns) */
uint FUN_0128bd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec918u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bd70 (7 insns) */
uint FUN_0128bd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec9e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec9e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bda0 (7 insns) */
uint FUN_0128bda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec8b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec8bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec8c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bdd0 (6 insns) */
uint FUN_0128bdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ec9c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec9ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec9d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ec9d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128be00 (6 insns) */
uint FUN_0128be00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eca4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128be30 (12 insns) */
uint FUN_0128be30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecaa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecaa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecaa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecaacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecab0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecabcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecac0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128be90 (19 insns) */
uint FUN_0128be90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ec9f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ec9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eca10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eca24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eca34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128bf20 (3 insns) */
uint FUN_0128bf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515fe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c110 (7 insns) */
uint FUN_0128c110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516144u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516148u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151614cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c150 (7 insns) */
uint FUN_0128c150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516150u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecbe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516154u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecbecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516158u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecbf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c190 (7 insns) */
uint FUN_0128c190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516138u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151613cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516140u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c1d0 (3 insns) */
uint FUN_0128c1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516128u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecb64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c1f0 (7 insns) */
uint FUN_0128c1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ecb84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c210 (7 insns) */
uint FUN_0128c210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ecb1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c230 (3 insns) */
uint FUN_0128c230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1515fe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eccc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c250 (4 insns) */
uint FUN_0128c250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecb68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c270 (4 insns) */
uint FUN_0128c270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c290 (6 insns) */
uint FUN_0128c290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecbf8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecbfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c2c0 (6 insns) */
uint FUN_0128c2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecc0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c2f0 (6 insns) */
uint FUN_0128c2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecb78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c320 (5 insns) */
uint FUN_0128c320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecba4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c340 (5 insns) */
uint FUN_0128c340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecb20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c370 (7 insns) */
uint FUN_0128c370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eccb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eccb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eccb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eccbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c3a0 (7 insns) */
uint FUN_0128c3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecb8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecb94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c3d0 (7 insns) */
uint FUN_0128c3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecc5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c400 (7 insns) */
uint FUN_0128c400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecb2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecb34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecb38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c430 (6 insns) */
uint FUN_0128c430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecc40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c460 (6 insns) */
uint FUN_0128c460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eccc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eccc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eccccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eccd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c490 (12 insns) */
uint FUN_0128c490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecd18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecd1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecd20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecd24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecd28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecd2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecd30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecd38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c4f0 (19 insns) */
uint FUN_0128c4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecc70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecc74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecc88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecc98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecc9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eccacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c580 (3 insns) */
uint FUN_0128c580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15162acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eced8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c770 (7 insns) */
uint FUN_0128c770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151640cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecedcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516410u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecee0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516414u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c7b0 (7 insns) */
uint FUN_0128c7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516418u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151641cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516420u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c7f0 (7 insns) */
uint FUN_0128c7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516400u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516404u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c830 (3 insns) */
uint FUN_0128c830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15163f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c850 (7 insns) */
uint FUN_0128c850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ecdfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c870 (7 insns) */
uint FUN_0128c870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ecd94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c890 (3 insns) */
uint FUN_0128c890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15162acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecf38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c8b0 (4 insns) */
uint FUN_0128c8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecde0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecde4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c8d0 (4 insns) */
uint FUN_0128c8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecdf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecdf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c8f0 (6 insns) */
uint FUN_0128c8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece70u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ece74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ece78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c920 (6 insns) */
uint FUN_0128c920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ece80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ece84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c950 (6 insns) */
uint FUN_0128c950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecde8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecdecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecdf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c980 (5 insns) */
uint FUN_0128c980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ece14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ece18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ece1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c9a0 (5 insns) */
uint FUN_0128c9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecd98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecda0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128c9d0 (7 insns) */
uint FUN_0128c9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecf28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecf2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ca00 (7 insns) */
uint FUN_0128ca00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ece04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ece08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ece0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ece10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ca30 (7 insns) */
uint FUN_0128ca30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ececcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eced0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eced4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ca60 (7 insns) */
uint FUN_0128ca60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ecda4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecda8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecdacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecdb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ca90 (6 insns) */
uint FUN_0128ca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eceb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecec4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cac0 (6 insns) */
uint FUN_0128cac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecf3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128caf0 (12 insns) */
uint FUN_0128caf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecf90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecf94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecfa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecfa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecfa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecfacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecfb0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cb50 (19 insns) */
uint FUN_0128cb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ecee8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eceecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecefcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecf00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ecf14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ecf24u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cbe0 (3 insns) */
uint FUN_0128cbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516574u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cdd0 (7 insns) */
uint FUN_0128cdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed154u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed158u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed15cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ce10 (7 insns) */
uint FUN_0128ce10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed0d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed0dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed0e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ce50 (7 insns) */
uint FUN_0128ce50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed100u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed104u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed108u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ce90 (3 insns) */
uint FUN_0128ce90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15166b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed054u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ceb0 (7 insns) */
uint FUN_0128ceb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed074u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ced0 (7 insns) */
uint FUN_0128ced0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed00cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cef0 (3 insns) */
uint FUN_0128cef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516574u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed1b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cf10 (4 insns) */
uint FUN_0128cf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed05cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cf30 (4 insns) */
uint FUN_0128cf30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed06cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed070u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cf50 (6 insns) */
uint FUN_0128cf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed0e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed0f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cf80 (6 insns) */
uint FUN_0128cf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed0f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed0f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed0fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cfb0 (6 insns) */
uint FUN_0128cfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed064u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128cfe0 (5 insns) */
uint FUN_0128cfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed08cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed094u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d000 (5 insns) */
uint FUN_0128d000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed018u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d030 (7 insns) */
uint FUN_0128d030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed1a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed1a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed1acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d060 (7 insns) */
uint FUN_0128d060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed080u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed088u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d090 (7 insns) */
uint FUN_0128d090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed148u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed14cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d0c0 (7 insns) */
uint FUN_0128d0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed024u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d0f0 (6 insns) */
uint FUN_0128d0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed13cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d120 (6 insns) */
uint FUN_0128d120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed1b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed1bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d150 (12 insns) */
uint FUN_0128d150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed208u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed20cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed218u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed21cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed228u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d1b0 (19 insns) */
uint FUN_0128d1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed160u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed174u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed188u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed18cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed19cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d240 (3 insns) */
uint FUN_0128d240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151689cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed3c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d430 (7 insns) */
uint FUN_0128d430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15169fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed3ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516a00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed3d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516a04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed3d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d470 (7 insns) */
uint FUN_0128d470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516a08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed350u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516a0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed354u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516a10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d4b0 (7 insns) */
uint FUN_0128d4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15169f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed378u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15169f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed37cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15169f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d4f0 (3 insns) */
uint FUN_0128d4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15169e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed2ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d510 (7 insns) */
uint FUN_0128d510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed2ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d530 (7 insns) */
uint FUN_0128d530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed284u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d550 (3 insns) */
uint FUN_0128d550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151689cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d570 (4 insns) */
uint FUN_0128d570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed2d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed2d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d590 (4 insns) */
uint FUN_0128d590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed2e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d5b0 (6 insns) */
uint FUN_0128d5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed360u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed368u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d5e0 (6 insns) */
uint FUN_0128d5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed36cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed370u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d610 (6 insns) */
uint FUN_0128d610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed2d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed2dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed2e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d640 (5 insns) */
uint FUN_0128d640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed30cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d660 (5 insns) */
uint FUN_0128d660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed290u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d690 (7 insns) */
uint FUN_0128d690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed418u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed41cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d6c0 (7 insns) */
uint FUN_0128d6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed2f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d6f0 (7 insns) */
uint FUN_0128d6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed3b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed3c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d720 (7 insns) */
uint FUN_0128d720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed29cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed2a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d750 (6 insns) */
uint FUN_0128d750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed3a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d780 (6 insns) */
uint FUN_0128d780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d7b0 (12 insns) */
uint FUN_0128d7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed480u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed48cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed490u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed4a0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d810 (19 insns) */
uint FUN_0128d810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed3d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed3f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed3fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed40cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed414u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128d8a0 (3 insns) */
uint FUN_0128d8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516b6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128da90 (7 insns) */
uint FUN_0128da90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed644u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed648u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed64cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dad0 (7 insns) */
uint FUN_0128dad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516ce0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128db10 (7 insns) */
uint FUN_0128db10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128db50 (3 insns) */
uint FUN_0128db50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516cb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128db70 (7 insns) */
uint FUN_0128db70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed564u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128db90 (7 insns) */
uint FUN_0128db90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed4fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dbb0 (3 insns) */
uint FUN_0128dbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516b6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed6a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dbd0 (4 insns) */
uint FUN_0128dbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed54cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dbf0 (4 insns) */
uint FUN_0128dbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed560u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dc10 (6 insns) */
uint FUN_0128dc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed5dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed5e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dc40 (6 insns) */
uint FUN_0128dc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed5e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed5e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed5ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dc70 (6 insns) */
uint FUN_0128dc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed554u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed558u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dca0 (5 insns) */
uint FUN_0128dca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed57cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed584u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dcc0 (5 insns) */
uint FUN_0128dcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed508u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dcf0 (7 insns) */
uint FUN_0128dcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed690u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed69cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dd20 (7 insns) */
uint FUN_0128dd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed570u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dd50 (7 insns) */
uint FUN_0128dd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed638u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed63cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dd80 (7 insns) */
uint FUN_0128dd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed514u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ddb0 (6 insns) */
uint FUN_0128ddb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed62cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128dde0 (6 insns) */
uint FUN_0128dde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed6acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128de10 (12 insns) */
uint FUN_0128de10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed6f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed6fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed708u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed70cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed718u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128de70 (19 insns) */
uint FUN_0128de70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed650u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed664u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed68cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128df00 (3 insns) */
uint FUN_0128df00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed8b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e0f0 (7 insns) */
uint FUN_0128e0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516f94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed8bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516f98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed8c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516f9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed8c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e130 (7 insns) */
uint FUN_0128e130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed844u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516fa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed848u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e170 (7 insns) */
uint FUN_0128e170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516f88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed868u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516f8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed86cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516f90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e1b0 (3 insns) */
uint FUN_0128e1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e1d0 (7 insns) */
uint FUN_0128e1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed7dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e1f0 (7 insns) */
uint FUN_0128e1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e210 (3 insns) */
uint FUN_0128e210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1516e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e230 (4 insns) */
uint FUN_0128e230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed7c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e250 (4 insns) */
uint FUN_0128e250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed7d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e270 (6 insns) */
uint FUN_0128e270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed850u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed858u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e2a0 (6 insns) */
uint FUN_0128e2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed85cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed860u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e2d0 (6 insns) */
uint FUN_0128e2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed7ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed7d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e300 (5 insns) */
uint FUN_0128e300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed7f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed7f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e320 (5 insns) */
uint FUN_0128e320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed780u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e350 (7 insns) */
uint FUN_0128e350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed908u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e380 (7 insns) */
uint FUN_0128e380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed7e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed7f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e3b0 (7 insns) */
uint FUN_0128e3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed8a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed8b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e3e0 (7 insns) */
uint FUN_0128e3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed78cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed790u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e410 (6 insns) */
uint FUN_0128e410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed89cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e440 (6 insns) */
uint FUN_0128e440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed928u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e470 (12 insns) */
uint FUN_0128e470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed970u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed97cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed980u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed98cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed990u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e4d0 (19 insns) */
uint FUN_0128e4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed8c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed8ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ed8f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed904u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e560 (3 insns) */
uint FUN_0128e560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15170fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e750 (7 insns) */
uint FUN_0128e750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151725cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517264u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e790 (7 insns) */
uint FUN_0128e790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517268u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edab8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151726cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edabcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517270u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e7d0 (7 insns) */
uint FUN_0128e7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517250u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edae0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517254u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edae4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517258u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edae8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e810 (3 insns) */
uint FUN_0128e810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eda34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e830 (7 insns) */
uint FUN_0128e830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eda54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e850 (7 insns) */
uint FUN_0128e850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ed9ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e870 (3 insns) */
uint FUN_0128e870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15170fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e890 (4 insns) */
uint FUN_0128e890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eda38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e8b0 (4 insns) */
uint FUN_0128e8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eda4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e8d0 (6 insns) */
uint FUN_0128e8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edac8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edad0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e900 (6 insns) */
uint FUN_0128e900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edad8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edadcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e930 (6 insns) */
uint FUN_0128e930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eda40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eda48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e960 (5 insns) */
uint FUN_0128e960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eda6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e980 (5 insns) */
uint FUN_0128e980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ed9f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ed9f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e9b0 (7 insns) */
uint FUN_0128e9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb80u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128e9e0 (7 insns) */
uint FUN_0128e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eda5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eda64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ea10 (7 insns) */
uint FUN_0128ea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edb2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ea40 (7 insns) */
uint FUN_0128ea40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ed9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eda04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eda08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ea70 (6 insns) */
uint FUN_0128ea70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edb10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128eaa0 (6 insns) */
uint FUN_0128eaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ead0 (12 insns) */
uint FUN_0128ead0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edbe8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edbecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edbf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edbf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edbf8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edbfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edc00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edc04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edc08u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128eb30 (19 insns) */
uint FUN_0128eb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edb40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edb44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edb58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edb6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edb7cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ebc0 (3 insns) */
uint FUN_0128ebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15173c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edda8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128edb0 (7 insns) */
uint FUN_0128edb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517524u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eddacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517528u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eddb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151752cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eddb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128edf0 (7 insns) */
uint FUN_0128edf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517530u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517534u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517538u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ee30 (7 insns) */
uint FUN_0128ee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517518u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151751cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517520u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ee70 (3 insns) */
uint FUN_0128ee70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edcacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ee90 (7 insns) */
uint FUN_0128ee90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15edcccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128eeb0 (7 insns) */
uint FUN_0128eeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15edc64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128eed0 (3 insns) */
uint FUN_0128eed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15173c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ede08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128eef0 (4 insns) */
uint FUN_0128eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edcb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edcb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ef10 (4 insns) */
uint FUN_0128ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edcc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edcc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ef30 (6 insns) */
uint FUN_0128ef30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd40u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edd48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ef60 (6 insns) */
uint FUN_0128ef60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edd50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edd54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ef90 (6 insns) */
uint FUN_0128ef90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edcb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edcbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edcc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128efc0 (5 insns) */
uint FUN_0128efc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edcecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128efe0 (5 insns) */
uint FUN_0128efe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edc68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edc6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edc70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f010 (7 insns) */
uint FUN_0128f010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eddf8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eddfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f040 (7 insns) */
uint FUN_0128f040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edcd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edcd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edcdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f070 (7 insns) */
uint FUN_0128f070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edd98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edda0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edda4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f0a0 (7 insns) */
uint FUN_0128f0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edc74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edc78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edc7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edc80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f0d0 (6 insns) */
uint FUN_0128f0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edd88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edd8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edd90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edd94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f100 (6 insns) */
uint FUN_0128f100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ede0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f130 (12 insns) */
uint FUN_0128f130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ede60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ede64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ede74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ede80u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f190 (19 insns) */
uint FUN_0128f190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eddb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eddbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eddd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edde0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edde4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edde8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eddf4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f220 (4 insns) */
uint FUN_0128f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd280)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f230 (4 insns) */
uint FUN_0128f230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd220)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f240 (4 insns) */
uint FUN_0128f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd250)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f250 (3 insns) */
uint FUN_0128f250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f440 (7 insns) */
uint FUN_0128f440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517884u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee024u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517888u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee028u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151788cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee02cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f480 (7 insns) */
uint FUN_0128f480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517890u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfa8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517894u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517898u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f4c0 (7 insns) */
uint FUN_0128f4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517878u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151787cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517880u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f500 (3 insns) */
uint FUN_0128f500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517868u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edf24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f520 (7 insns) */
uint FUN_0128f520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15edf44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f540 (7 insns) */
uint FUN_0128f540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ededcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f560 (3 insns) */
uint FUN_0128f560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee080u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f580 (4 insns) */
uint FUN_0128f580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edf28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edf2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f5a0 (4 insns) */
uint FUN_0128f5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edf3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edf40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f5c0 (6 insns) */
uint FUN_0128f5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfb8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edfbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edfc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f5f0 (6 insns) */
uint FUN_0128f5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edfc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edfc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edfccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f620 (6 insns) */
uint FUN_0128f620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edf30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edf34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edf38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f650 (5 insns) */
uint FUN_0128f650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edf5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edf60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edf64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f670 (5 insns) */
uint FUN_0128f670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f6a0 (7 insns) */
uint FUN_0128f6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee070u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee07cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f6d0 (7 insns) */
uint FUN_0128f6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edf4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edf50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15edf54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edf58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f700 (7 insns) */
uint FUN_0128f700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee018u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee01cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f730 (7 insns) */
uint FUN_0128f730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15edeecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15edef4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15edef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f760 (6 insns) */
uint FUN_0128f760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee00cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f790 (6 insns) */
uint FUN_0128f790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee08cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f7c0 (12 insns) */
uint FUN_0128f7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee0d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee0e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee0e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee0f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee0f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee0f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f820 (19 insns) */
uint FUN_0128f820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee030u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee044u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee04cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee058u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee06cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f8b0 (4 insns) */
uint FUN_0128f8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd310)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f8c0 (4 insns) */
uint FUN_0128f8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd2b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f8d0 (4 insns) */
uint FUN_0128f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd2e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128f8e0 (3 insns) */
uint FUN_0128f8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517a84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee29cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fad0 (7 insns) */
uint FUN_0128fad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517be4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee2a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517be8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee2a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517becu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee2a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fb10 (7 insns) */
uint FUN_0128fb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517bf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee220u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517bf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee224u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517bf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fb50 (7 insns) */
uint FUN_0128fb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517bd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee248u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517bdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee24cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517be0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee250u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fb90 (3 insns) */
uint FUN_0128fb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517bc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee19cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fbb0 (7 insns) */
uint FUN_0128fbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee1bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fbd0 (7 insns) */
uint FUN_0128fbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee154u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fbf0 (3 insns) */
uint FUN_0128fbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517a84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee2acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fc10 (4 insns) */
uint FUN_0128fc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee1a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee1a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fc30 (4 insns) */
uint FUN_0128fc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee1b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee1b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fc50 (6 insns) */
uint FUN_0128fc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee230u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fc80 (6 insns) */
uint FUN_0128fc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee23cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee244u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fcb0 (6 insns) */
uint FUN_0128fcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee1a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee1acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee1b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fce0 (5 insns) */
uint FUN_0128fce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee1dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fd00 (5 insns) */
uint FUN_0128fd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fd30 (7 insns) */
uint FUN_0128fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee2f0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fd60 (7 insns) */
uint FUN_0128fd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee1c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee1ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee1d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fd90 (7 insns) */
uint FUN_0128fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee290u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fdc0 (7 insns) */
uint FUN_0128fdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee16cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fdf0 (6 insns) */
uint FUN_0128fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fe20 (6 insns) */
uint FUN_0128fe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee30cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128fe50 (12 insns) */
uint FUN_0128fe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee358u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee368u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee36cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee378u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128feb0 (19 insns) */
uint FUN_0128feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee2b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee2dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee2ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ff40 (4 insns) */
uint FUN_0128ff40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd3c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ff50 (4 insns) */
uint FUN_0128ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd360)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ff60 (4 insns) */
uint FUN_0128ff60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd390)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ff70 (4 insns) */
uint FUN_0128ff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd340)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0128ff80 (3 insns) */
uint FUN_0128ff80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee520u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290170 (7 insns) */
uint FUN_01290170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee524u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee528u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee52cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012901b0 (7 insns) */
uint FUN_012901b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012901f0 (7 insns) */
uint FUN_012901f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290230 (3 insns) */
uint FUN_01290230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517f28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290250 (7 insns) */
uint FUN_01290250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290270 (7 insns) */
uint FUN_01290270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee3d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290290 (3 insns) */
uint FUN_01290290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1517de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012902b0 (4 insns) */
uint FUN_012902b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012902d0 (4 insns) */
uint FUN_012902d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee43cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012902f0 (6 insns) */
uint FUN_012902f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee4c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290320 (6 insns) */
uint FUN_01290320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee4c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee4ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290350 (6 insns) */
uint FUN_01290350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee430u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290380 (5 insns) */
uint FUN_01290380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012903a0 (5 insns) */
uint FUN_012903a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee3e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012903d0 (7 insns) */
uint FUN_012903d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee570u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee57cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290400 (7 insns) */
uint FUN_01290400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290430 (7 insns) */
uint FUN_01290430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee518u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee51cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290460 (7 insns) */
uint FUN_01290460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee3ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee3f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee3f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290490 (6 insns) */
uint FUN_01290490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee50cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012904c0 (6 insns) */
uint FUN_012904c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee58cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012904f0 (12 insns) */
uint FUN_012904f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee5d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee5dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee5ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290550 (19 insns) */
uint FUN_01290550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee544u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee558u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee56cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012905e0 (3 insns) */
uint FUN_012905e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15180c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290600 (3 insns) */
uint FUN_01290600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15180ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012907f0 (7 insns) */
uint FUN_012907f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151824cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee79cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518250u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518254u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290830 (7 insns) */
uint FUN_01290830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518258u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee720u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151825cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290870 (7 insns) */
uint FUN_01290870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518244u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee74cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518248u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012908b0 (3 insns) */
uint FUN_012908b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee69cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012908d0 (7 insns) */
uint FUN_012908d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee6bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012908f0 (7 insns) */
uint FUN_012908f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290910 (3 insns) */
uint FUN_01290910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15180ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290930 (4 insns) */
uint FUN_01290930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee6a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290950 (4 insns) */
uint FUN_01290950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290970 (6 insns) */
uint FUN_01290970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee730u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012909a0 (6 insns) */
uint FUN_012909a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee73cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee740u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012909d0 (6 insns) */
uint FUN_012909d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a00 (5 insns) */
uint FUN_01290a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a20 (5 insns) */
uint FUN_01290a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee660u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a50 (7 insns) */
uint FUN_01290a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a80 (7 insns) */
uint FUN_01290a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290ab0 (7 insns) */
uint FUN_01290ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee790u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290ae0 (7 insns) */
uint FUN_01290ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee66cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee670u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290b10 (6 insns) */
uint FUN_01290b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290b40 (6 insns) */
uint FUN_01290b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290b70 (12 insns) */
uint FUN_01290b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee850u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee85cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee860u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee86cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee870u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290bd0 (19 insns) */
uint FUN_01290bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290c60 (3 insns) */
uint FUN_01290c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290e50 (7 insns) */
uint FUN_01290e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518514u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518518u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151851cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290e90 (7 insns) */
uint FUN_01290e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518520u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee964u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518524u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee968u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518528u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee96cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290ed0 (7 insns) */
uint FUN_01290ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151850cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518510u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f10 (3 insns) */
uint FUN_01290f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15184f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f30 (7 insns) */
uint FUN_01290f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f50 (7 insns) */
uint FUN_01290f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee8ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f70 (3 insns) */
uint FUN_01290f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f90 (4 insns) */
uint FUN_01290f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee928u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290fb0 (4 insns) */
uint FUN_01290fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee93cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290fd0 (6 insns) */
uint FUN_01290fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee9c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291000 (6 insns) */
uint FUN_01291000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee9d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee9d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291030 (6 insns) */
uint FUN_01291030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee930u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291060 (5 insns) */
uint FUN_01291060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291080 (5 insns) */
uint FUN_01291080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012910b0 (7 insns) */
uint FUN_012910b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eea8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012910e0 (7 insns) */
uint FUN_012910e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee94cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291110 (7 insns) */
uint FUN_01291110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291140 (7 insns) */
uint FUN_01291140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee8dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291170 (6 insns) */
uint FUN_01291170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eea08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012911a0 (6 insns) */
uint FUN_012911a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012911d0 (12 insns) */
uint FUN_012911d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeaf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eeaf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eeb04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291230 (19 insns) */
uint FUN_01291230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012912c0 (7 insns) */
uint FUN_012912c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291300 (7 insns) */
uint FUN_01291300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291340 (7 insns) */
uint FUN_01291340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291380 (3 insns) */
uint FUN_01291380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151867cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291570 (7 insns) */
uint FUN_01291570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012915b0 (7 insns) */
uint FUN_012915b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012915f0 (7 insns) */
uint FUN_012915f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291630 (3 insns) */
uint FUN_01291630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291650 (7 insns) */
uint FUN_01291650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eebd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291670 (7 insns) */
uint FUN_01291670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eeb6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291690 (3 insns) */
uint FUN_01291690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151867cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012916b0 (4 insns) */
uint FUN_012916b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eebb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012916d0 (4 insns) */
uint FUN_012916d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012916f0 (6 insns) */
uint FUN_012916f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec4cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eec50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eec54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
