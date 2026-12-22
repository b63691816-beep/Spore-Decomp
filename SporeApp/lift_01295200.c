/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01295200 (5 insns) */
uint FUN_01295200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f024cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295220 (5 insns) */
uint FUN_01295220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f01d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295250 (7 insns) */
uint FUN_01295250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0360u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f036cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295280 (7 insns) */
uint FUN_01295280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f023cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012952b0 (7 insns) */
uint FUN_012952b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f030cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012952e0 (7 insns) */
uint FUN_012952e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f01dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f01e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295310 (6 insns) */
uint FUN_01295310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f02f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295340 (6 insns) */
uint FUN_01295340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f037cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295370 (12 insns) */
uint FUN_01295370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f03c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f03ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f03dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012953d0 (19 insns) */
uint FUN_012953d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0320u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f032cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0334u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f033cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f034cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f035cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295460 (3 insns) */
uint FUN_01295460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a66cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295650 (7 insns) */
uint FUN_01295650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f059cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295690 (7 insns) */
uint FUN_01295690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0520u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0524u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0528u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012956d0 (7 insns) */
uint FUN_012956d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0548u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f054cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295710 (3 insns) */
uint FUN_01295710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f049cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295730 (7 insns) */
uint FUN_01295730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f04bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295750 (7 insns) */
uint FUN_01295750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0454u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295770 (3 insns) */
uint FUN_01295770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a66cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295790 (4 insns) */
uint FUN_01295790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f04a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012957b0 (4 insns) */
uint FUN_012957b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f04b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012957d0 (6 insns) */
uint FUN_012957d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0530u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295800 (6 insns) */
uint FUN_01295800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f053cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295830 (6 insns) */
uint FUN_01295830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f04a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f04b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295860 (5 insns) */
uint FUN_01295860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f04d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295880 (5 insns) */
uint FUN_01295880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f045cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0460u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012958b0 (7 insns) */
uint FUN_012958b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f05ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012958e0 (7 insns) */
uint FUN_012958e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f04c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f04ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295910 (7 insns) */
uint FUN_01295910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f058cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0590u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295940 (7 insns) */
uint FUN_01295940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f046cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295970 (6 insns) */
uint FUN_01295970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f057cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0584u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012959a0 (6 insns) */
uint FUN_012959a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012959d0 (12 insns) */
uint FUN_012959d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0650u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f065cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0660u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f066cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0670u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295a30 (19 insns) */
uint FUN_01295a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f05acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f05c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f05d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ac0 (4 insns) */
uint FUN_01295ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd710)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ad0 (4 insns) */
uint FUN_01295ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd6b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ae0 (4 insns) */
uint FUN_01295ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd6e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295af0 (3 insns) */
uint FUN_01295af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a9ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ce0 (7 insns) */
uint FUN_01295ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0814u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0818u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f081cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295d20 (7 insns) */
uint FUN_01295d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0798u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f079cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295d60 (7 insns) */
uint FUN_01295d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295da0 (3 insns) */
uint FUN_01295da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0714u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295dc0 (7 insns) */
uint FUN_01295dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295de0 (7 insns) */
uint FUN_01295de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f06ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e00 (3 insns) */
uint FUN_01295e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a9ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e20 (4 insns) */
uint FUN_01295e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f071cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e40 (4 insns) */
uint FUN_01295e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f072cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0730u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e60 (6 insns) */
uint FUN_01295e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f07acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e90 (6 insns) */
uint FUN_01295e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f07bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ec0 (6 insns) */
uint FUN_01295ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ef0 (5 insns) */
uint FUN_01295ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f074cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295f10 (5 insns) */
uint FUN_01295f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f06d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295f40 (7 insns) */
uint FUN_01295f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0860u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f086cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295f70 (7 insns) */
uint FUN_01295f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f073cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0740u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0748u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295fa0 (7 insns) */
uint FUN_01295fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0808u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f080cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295fd0 (7 insns) */
uint FUN_01295fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f06dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f06e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296000 (6 insns) */
uint FUN_01296000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f07f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296030 (6 insns) */
uint FUN_01296030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f087cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296060 (12 insns) */
uint FUN_01296060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f08c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f08ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f08dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012960c0 (19 insns) */
uint FUN_012960c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0820u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f082cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0834u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f083cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0848u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f084cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f085cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296150 (3 insns) */
uint FUN_01296150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ac98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296340 (7 insns) */
uint FUN_01296340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0aa0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0aa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296380 (7 insns) */
uint FUN_01296380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ae00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ae04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ae08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012963c0 (7 insns) */
uint FUN_012963c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ade8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296400 (3 insns) */
uint FUN_01296400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151add8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f098cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296420 (7 insns) */
uint FUN_01296420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f09acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296440 (7 insns) */
uint FUN_01296440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0944u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296460 (3 insns) */
uint FUN_01296460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ac98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296480 (4 insns) */
uint FUN_01296480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012964a0 (4 insns) */
uint FUN_012964a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f09a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012964c0 (6 insns) */
uint FUN_012964c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012964f0 (6 insns) */
uint FUN_012964f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0a44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296520 (6 insns) */
uint FUN_01296520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f099cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f09a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296550 (5 insns) */
uint FUN_01296550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f09c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296570 (5 insns) */
uint FUN_01296570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f094cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012965a0 (7 insns) */
uint FUN_012965a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ae8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012965d0 (7 insns) */
uint FUN_012965d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f09b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f09bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296600 (7 insns) */
uint FUN_01296600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296630 (7 insns) */
uint FUN_01296630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f095cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296660 (6 insns) */
uint FUN_01296660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296690 (6 insns) */
uint FUN_01296690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012966c0 (12 insns) */
uint FUN_012966c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0b50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b70u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296720 (19 insns) */
uint FUN_01296720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0aa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0abcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ad0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ae4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012967b0 (8 insns) */
uint FUN_012967b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x151ac94u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f0a1cu)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013bd740)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012967d0 (3 insns) */
uint FUN_012967d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012969c0 (7 insns) */
uint FUN_012969c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296a00 (7 insns) */
uint FUN_01296a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ca0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296a40 (7 insns) */
uint FUN_01296a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296a80 (3 insns) */
uint FUN_01296a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296aa0 (7 insns) */
uint FUN_01296aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ac0 (7 insns) */
uint FUN_01296ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0bccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ae0 (3 insns) */
uint FUN_01296ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b00 (4 insns) */
uint FUN_01296b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b20 (4 insns) */
uint FUN_01296b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b40 (6 insns) */
uint FUN_01296b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ca8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b70 (6 insns) */
uint FUN_01296b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0cbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ba0 (6 insns) */
uint FUN_01296ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296bd0 (5 insns) */
uint FUN_01296bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296bf0 (5 insns) */
uint FUN_01296bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0bd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296c20 (7 insns) */
uint FUN_01296c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296c50 (7 insns) */
uint FUN_01296c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296c80 (7 insns) */
uint FUN_01296c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296cb0 (7 insns) */
uint FUN_01296cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0be4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0be8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ce0 (6 insns) */
uint FUN_01296ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296d10 (6 insns) */
uint FUN_01296d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296d40 (12 insns) */
uint FUN_01296d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0dc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0de8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296da0 (19 insns) */
uint FUN_01296da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296e30 (4 insns) */
uint FUN_01296e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd7d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296e40 (4 insns) */
uint FUN_01296e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd770)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296e50 (4 insns) */
uint FUN_01296e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd7a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296e60 (3 insns) */
uint FUN_01296e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b2c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297050 (7 insns) */
uint FUN_01297050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b424u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b42cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297090 (7 insns) */
uint FUN_01297090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b434u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012970d0 (7 insns) */
uint FUN_012970d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b418u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b41cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b420u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297110 (3 insns) */
uint FUN_01297110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0e8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297130 (7 insns) */
uint FUN_01297130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297150 (7 insns) */
uint FUN_01297150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297170 (3 insns) */
uint FUN_01297170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b2c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0fe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297190 (4 insns) */
uint FUN_01297190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012971b0 (4 insns) */
uint FUN_012971b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012971d0 (6 insns) */
uint FUN_012971d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f20u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297200 (6 insns) */
uint FUN_01297200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297230 (6 insns) */
uint FUN_01297230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297260 (5 insns) */
uint FUN_01297260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297280 (5 insns) */
uint FUN_01297280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012972b0 (7 insns) */
uint FUN_012972b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0fd8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012972e0 (7 insns) */
uint FUN_012972e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0eb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297310 (7 insns) */
uint FUN_01297310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297340 (7 insns) */
uint FUN_01297340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0e60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297370 (6 insns) */
uint FUN_01297370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012973a0 (6 insns) */
uint FUN_012973a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012973d0 (12 insns) */
uint FUN_012973d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1040u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f104cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f105cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1060u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297430 (19 insns) */
uint FUN_01297430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0facu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012974c0 (3 insns) */
uint FUN_012974c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012976b0 (7 insns) */
uint FUN_012976b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1204u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1208u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f120cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012976f0 (7 insns) */
uint FUN_012976f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1188u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f118cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1190u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297730 (7 insns) */
uint FUN_01297730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297770 (3 insns) */
uint FUN_01297770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297790 (7 insns) */
uint FUN_01297790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012977b0 (7 insns) */
uint FUN_012977b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f10bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012977d0 (3 insns) */
uint FUN_012977d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012977f0 (4 insns) */
uint FUN_012977f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f110cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297810 (4 insns) */
uint FUN_01297810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f111cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1120u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297830 (6 insns) */
uint FUN_01297830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1198u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f119cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297860 (6 insns) */
uint FUN_01297860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f11acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297890 (6 insns) */
uint FUN_01297890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1114u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012978c0 (5 insns) */
uint FUN_012978c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f113cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1144u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012978e0 (5 insns) */
uint FUN_012978e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f10c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297910 (7 insns) */
uint FUN_01297910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1250u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f125cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297940 (7 insns) */
uint FUN_01297940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f112cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297970 (7 insns) */
uint FUN_01297970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f11fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012979a0 (7 insns) */
uint FUN_012979a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f10ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f10d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012979d0 (6 insns) */
uint FUN_012979d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f11e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297a00 (6 insns) */
uint FUN_01297a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f126cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297a30 (12 insns) */
uint FUN_01297a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f12b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f12bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f12ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297a90 (19 insns) */
uint FUN_01297a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1210u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f121cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1224u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f122cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f123cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f124cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297b20 (3 insns) */
uint FUN_01297b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b858u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1478u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297d10 (7 insns) */
uint FUN_01297d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f147cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1480u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297d50 (7 insns) */
uint FUN_01297d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1400u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1404u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297d90 (7 insns) */
uint FUN_01297d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f142cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297dd0 (3 insns) */
uint FUN_01297dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b998u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f137cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297df0 (7 insns) */
uint FUN_01297df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f139cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e10 (7 insns) */
uint FUN_01297e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e30 (3 insns) */
uint FUN_01297e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b858u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f14d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e50 (4 insns) */
uint FUN_01297e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e70 (4 insns) */
uint FUN_01297e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e90 (6 insns) */
uint FUN_01297e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1410u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1418u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297ec0 (6 insns) */
uint FUN_01297ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f141cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1420u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297ef0 (6 insns) */
uint FUN_01297ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f138cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297f20 (5 insns) */
uint FUN_01297f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f13b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297f40 (5 insns) */
uint FUN_01297f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f133cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297f70 (7 insns) */
uint FUN_01297f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f14c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f14ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297fa0 (7 insns) */
uint FUN_01297fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f13a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f13acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297fd0 (7 insns) */
uint FUN_01297fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f146cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1470u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298000 (7 insns) */
uint FUN_01298000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f134cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1350u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298030 (6 insns) */
uint FUN_01298030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f145cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298060 (6 insns) */
uint FUN_01298060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f14dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298090 (12 insns) */
uint FUN_01298090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f153cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f154cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1550u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012980f0 (19 insns) */
uint FUN_012980f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1488u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f148cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f149cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f14a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f14b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298180 (3 insns) */
uint FUN_01298180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bb1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298370 (7 insns) */
uint FUN_01298370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012983b0 (7 insns) */
uint FUN_012983b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1678u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f167cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012983f0 (7 insns) */
uint FUN_012983f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298430 (3 insns) */
uint FUN_01298430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f15f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298450 (7 insns) */
uint FUN_01298450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298470 (7 insns) */
uint FUN_01298470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f15acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298490 (3 insns) */
uint FUN_01298490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bb1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012984b0 (4 insns) */
uint FUN_012984b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f15f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012984d0 (4 insns) */
uint FUN_012984d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f160cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1610u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012984f0 (6 insns) */
uint FUN_012984f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1688u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f168cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298520 (6 insns) */
uint FUN_01298520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f169cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298550 (6 insns) */
uint FUN_01298550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1604u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298580 (5 insns) */
uint FUN_01298580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f162cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012985a0 (5 insns) */
uint FUN_012985a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f15b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012985d0 (7 insns) */
uint FUN_012985d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1740u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f174cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298600 (7 insns) */
uint FUN_01298600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f161cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1620u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298630 (7 insns) */
uint FUN_01298630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f16ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298660 (7 insns) */
uint FUN_01298660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f15bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f15c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298690 (6 insns) */
uint FUN_01298690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f16d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012986c0 (6 insns) */
uint FUN_012986c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f175cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012986f0 (12 insns) */
uint FUN_012986f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f17a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f17acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f17bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298750 (19 insns) */
uint FUN_01298750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1700u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f170cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1714u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f171cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1728u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f172cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f173cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012987e0 (3 insns) */
uint FUN_012987e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1968u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012989d0 (7 insns) */
uint FUN_012989d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f196cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1970u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1974u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298a10 (7 insns) */
uint FUN_01298a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f18f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f18f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f18f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298a50 (7 insns) */
uint FUN_01298a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1918u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f191cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298a90 (3 insns) */
uint FUN_01298a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f186cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298ab0 (7 insns) */
uint FUN_01298ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f188cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298ad0 (7 insns) */
uint FUN_01298ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298af0 (3 insns) */
uint FUN_01298af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f19c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b10 (4 insns) */
uint FUN_01298b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1874u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b30 (4 insns) */
uint FUN_01298b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b50 (6 insns) */
uint FUN_01298b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1900u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b80 (6 insns) */
uint FUN_01298b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f190cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1910u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298bb0 (6 insns) */
uint FUN_01298bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f187cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298be0 (5 insns) */
uint FUN_01298be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f18a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f18a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f18acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c00 (5 insns) */
uint FUN_01298c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f182cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c30 (7 insns) */
uint FUN_01298c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f19b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f19bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c60 (7 insns) */
uint FUN_01298c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1898u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f189cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f18a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c90 (7 insns) */
uint FUN_01298c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f195cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1960u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1964u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298cc0 (7 insns) */
uint FUN_01298cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f183cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1840u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298cf0 (6 insns) */
uint FUN_01298cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f194cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298d20 (6 insns) */
uint FUN_01298d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f19ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298d50 (12 insns) */
uint FUN_01298d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1a20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298db0 (19 insns) */
uint FUN_01298db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1978u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f197cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f198cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f199cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f19a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298e40 (3 insns) */
uint FUN_01298e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c0acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1be0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299030 (7 insns) */
uint FUN_01299030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c20cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1be4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c210u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1be8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c214u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1becu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299070 (7 insns) */
uint FUN_01299070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c218u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c21cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c220u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012990b0 (7 insns) */
uint FUN_012990b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c204u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c208u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012990f0 (3 insns) */
uint FUN_012990f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c1f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299110 (7 insns) */
uint FUN_01299110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1b04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299130 (7 insns) */
uint FUN_01299130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1a9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299150 (3 insns) */
uint FUN_01299150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c0acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299170 (4 insns) */
uint FUN_01299170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1aecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299190 (4 insns) */
uint FUN_01299190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012991b0 (6 insns) */
uint FUN_012991b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b78u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012991e0 (6 insns) */
uint FUN_012991e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1b8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299210 (6 insns) */
uint FUN_01299210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1af4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299240 (5 insns) */
uint FUN_01299240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299260 (5 insns) */
uint FUN_01299260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1aa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299290 (7 insns) */
uint FUN_01299290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012992c0 (7 insns) */
uint FUN_012992c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012992f0 (7 insns) */
uint FUN_012992f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1bdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299320 (7 insns) */
uint FUN_01299320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ab4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299350 (6 insns) */
uint FUN_01299350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299380 (6 insns) */
uint FUN_01299380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012993b0 (12 insns) */
uint FUN_012993b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ca8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1cb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299410 (19 insns) */
uint FUN_01299410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1bf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994a0 (4 insns) */
uint FUN_012994a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd860)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994b0 (4 insns) */
uint FUN_012994b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd800)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994c0 (4 insns) */
uint FUN_012994c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994d0 (3 insns) */
uint FUN_012994d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012996c0 (7 insns) */
uint FUN_012996c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c588u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299700 (7 insns) */
uint FUN_01299700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c590u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1de0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1de4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c598u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1de8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299740 (7 insns) */
uint FUN_01299740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c578u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c57cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c580u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299780 (3 insns) */
uint FUN_01299780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c568u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012997a0 (7 insns) */
uint FUN_012997a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1d7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012997c0 (7 insns) */
uint FUN_012997c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1d14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012997e0 (3 insns) */
uint FUN_012997e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1eb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299800 (4 insns) */
uint FUN_01299800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299820 (4 insns) */
uint FUN_01299820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299840 (6 insns) */
uint FUN_01299840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1df0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1df8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299870 (6 insns) */
uint FUN_01299870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012998a0 (6 insns) */
uint FUN_012998a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012998d0 (5 insns) */
uint FUN_012998d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012998f0 (5 insns) */
uint FUN_012998f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299920 (7 insns) */
uint FUN_01299920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ea8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1eacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1eb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299950 (7 insns) */
uint FUN_01299950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299980 (7 insns) */
uint FUN_01299980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012999b0 (7 insns) */
uint FUN_012999b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012999e0 (6 insns) */
uint FUN_012999e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299a10 (6 insns) */
uint FUN_01299a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299a40 (12 insns) */
uint FUN_01299a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1f10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299aa0 (19 insns) */
uint FUN_01299aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ea4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299b30 (3 insns) */
uint FUN_01299b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c70cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299d20 (7 insns) */
uint FUN_01299d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c86cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c870u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c874u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299d60 (7 insns) */
uint FUN_01299d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c878u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f201cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2020u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c880u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2024u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299da0 (7 insns) */
uint FUN_01299da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c860u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2084u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c864u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2088u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c868u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f208cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299de0 (3 insns) */
uint FUN_01299de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c850u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e00 (7 insns) */
uint FUN_01299e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1ff8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e20 (7 insns) */
uint FUN_01299e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1f90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e40 (3 insns) */
uint FUN_01299e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c70cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e60 (4 insns) */
uint FUN_01299e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e80 (4 insns) */
uint FUN_01299e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299ea0 (6 insns) */
uint FUN_01299ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f206cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2074u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299ed0 (6 insns) */
uint FUN_01299ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f207cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2080u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f00 (6 insns) */
uint FUN_01299f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f30 (5 insns) */
uint FUN_01299f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2018u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f50 (5 insns) */
uint FUN_01299f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f80 (7 insns) */
uint FUN_01299f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2128u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f212cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299fb0 (7 insns) */
uint FUN_01299fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2004u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f200cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a000 (7 insns) */
uint FUN_0129a000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f20d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a030 (7 insns) */
uint FUN_0129a030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fa8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a060 (6 insns) */
uint FUN_0129a060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f20b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a090 (6 insns) */
uint FUN_0129a090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f213cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a0c0 (12 insns) */
uint FUN_0129a0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f214cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f215cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f216cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a120 (19 insns) */
uint FUN_0129a120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f20ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f210cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2110u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f211cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2124u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a1b0 (6 insns) */
uint FUN_0129a1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15f20b4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bd890)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a1d0 (6 insns) */
uint FUN_0129a1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15f206au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bd8a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a1f0 (3 insns) */
uint FUN_0129a1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c9f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2348u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a3e0 (7 insns) */
uint FUN_0129a3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f234cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2350u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2354u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a420 (7 insns) */
uint FUN_0129a420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a460 (7 insns) */
uint FUN_0129a460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a4a0 (3 insns) */
uint FUN_0129a4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f224cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a4c0 (7 insns) */
uint FUN_0129a4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f226cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a4e0 (7 insns) */
uint FUN_0129a4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2204u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a500 (3 insns) */
uint FUN_0129a500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c9f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f23a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a520 (4 insns) */
uint FUN_0129a520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a540 (4 insns) */
uint FUN_0129a540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a560 (6 insns) */
uint FUN_0129a560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f22e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f22e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a590 (6 insns) */
uint FUN_0129a590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f22f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f22f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a5c0 (6 insns) */
uint FUN_0129a5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f225cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a5f0 (5 insns) */
uint FUN_0129a5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f228cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a610 (5 insns) */
uint FUN_0129a610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f220cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2210u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a640 (7 insns) */
uint FUN_0129a640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2398u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f239cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a670 (7 insns) */
uint FUN_0129a670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f227cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a6a0 (7 insns) */
uint FUN_0129a6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f233cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2340u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a6d0 (7 insns) */
uint FUN_0129a6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f221cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a700 (6 insns) */
uint FUN_0129a700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f232cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a730 (6 insns) */
uint FUN_0129a730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f23acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a760 (12 insns) */
uint FUN_0129a760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f240cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2410u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f241cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2420u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a7c0 (19 insns) */
uint FUN_0129a7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2358u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f235cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f236cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f237cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f238cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2394u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a850 (3 insns) */
uint FUN_0129a850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ccbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aa40 (7 insns) */
uint FUN_0129aa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aa80 (7 insns) */
uint FUN_0129aa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2548u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f254cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aac0 (7 insns) */
uint FUN_0129aac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2570u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2574u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab00 (3 insns) */
uint FUN_0129ab00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab20 (7 insns) */
uint FUN_0129ab20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f24e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab40 (7 insns) */
uint FUN_0129ab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f247cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab60 (3 insns) */
uint FUN_0129ab60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ccbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab80 (4 insns) */
uint FUN_0129ab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aba0 (4 insns) */
uint FUN_0129aba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129abc0 (6 insns) */
uint FUN_0129abc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2558u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f255cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2560u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129abf0 (6 insns) */
uint FUN_0129abf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2568u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f256cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac20 (6 insns) */
uint FUN_0129ac20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac50 (5 insns) */
uint FUN_0129ac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac70 (5 insns) */
uint FUN_0129ac70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2488u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aca0 (7 insns) */
uint FUN_0129aca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2610u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f261cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129acd0 (7 insns) */
uint FUN_0129acd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f24f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad00 (7 insns) */
uint FUN_0129ad00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad30 (7 insns) */
uint FUN_0129ad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f248cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2498u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad60 (6 insns) */
uint FUN_0129ad60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f25a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad90 (6 insns) */
uint FUN_0129ad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f262cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129adc0 (12 insns) */
uint FUN_0129adc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f267cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2688u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f268cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2698u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ae20 (19 insns) */
uint FUN_0129ae20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f260cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aeb0 (4 insns) */
uint FUN_0129aeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aec0 (4 insns) */
uint FUN_0129aec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd8b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aed0 (4 insns) */
uint FUN_0129aed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd8e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aee0 (3 insns) */
uint FUN_0129aee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d01cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b0d0 (7 insns) */
uint FUN_0129b0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d17cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f283cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2844u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b110 (7 insns) */
uint FUN_0129b110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d18cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b150 (7 insns) */
uint FUN_0129b150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b190 (3 insns) */
uint FUN_0129b190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f273cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1b0 (7 insns) */
uint FUN_0129b1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f275cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1d0 (7 insns) */
uint FUN_0129b1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f26f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1f0 (3 insns) */
uint FUN_0129b1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d01cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b210 (4 insns) */
uint FUN_0129b210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b230 (4 insns) */
uint FUN_0129b230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b250 (6 insns) */
uint FUN_0129b250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f27d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f27d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b280 (6 insns) */
uint FUN_0129b280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f27e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f27e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b2b0 (6 insns) */
uint FUN_0129b2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f274cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b2e0 (5 insns) */
uint FUN_0129b2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f277cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b300 (5 insns) */
uint FUN_0129b300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f26f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f26fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b330 (7 insns) */
uint FUN_0129b330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2888u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f288cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b360 (7 insns) */
uint FUN_0129b360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f276cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b390 (7 insns) */
uint FUN_0129b390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f282cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2830u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2834u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b3c0 (7 insns) */
uint FUN_0129b3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f270cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b3f0 (6 insns) */
uint FUN_0129b3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f281cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2824u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b420 (6 insns) */
uint FUN_0129b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f289cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b450 (12 insns) */
uint FUN_0129b450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f28f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f28f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f290cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2910u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b4b0 (19 insns) */
uint FUN_0129b4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2848u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f284cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f285cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f286cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2870u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f287cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2884u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b540 (3 insns) */
uint FUN_0129b540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b730 (7 insns) */
uint FUN_0129b730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d44cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2accu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b770 (7 insns) */
uint FUN_0129b770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b7b0 (7 insns) */
uint FUN_0129b7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d43cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b7f0 (3 insns) */
uint FUN_0129b7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b810 (7 insns) */
uint FUN_0129b810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f29e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b830 (7 insns) */
uint FUN_0129b830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f297cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b850 (3 insns) */
uint FUN_0129b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b870 (4 insns) */
uint FUN_0129b870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b890 (4 insns) */
uint FUN_0129b890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b8b0 (6 insns) */
uint FUN_0129b8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b8e0 (6 insns) */
uint FUN_0129b8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2a6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b910 (6 insns) */
uint FUN_0129b910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b940 (5 insns) */
uint FUN_0129b940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b960 (5 insns) */
uint FUN_0129b960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b990 (7 insns) */
uint FUN_0129b990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b10u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b9c0 (7 insns) */
uint FUN_0129b9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f29f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b9f0 (7 insns) */
uint FUN_0129b9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ab8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2abcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba20 (7 insns) */
uint FUN_0129ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f298cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2994u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba50 (6 insns) */
uint FUN_0129ba50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba80 (6 insns) */
uint FUN_0129ba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bab0 (12 insns) */
uint FUN_0129bab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bb10 (19 insns) */
uint FUN_0129bb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ad0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ae4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b0cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bba0 (3 insns) */
uint FUN_0129bba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bd90 (7 insns) */
uint FUN_0129bd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d744u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d74cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bdd0 (7 insns) */
uint FUN_0129bdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d750u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d754u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d758u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be10 (7 insns) */
uint FUN_0129be10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d738u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ce8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d73cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be50 (3 insns) */
uint FUN_0129be50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be70 (7 insns) */
uint FUN_0129be70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2c5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be90 (7 insns) */
uint FUN_0129be90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2bf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
