/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01280d10 (7 insns) */
uint FUN_01280d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15111b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8698u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15111bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e869cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15111c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e86a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280d50 (7 insns) */
uint FUN_01280d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15111a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e86c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15111a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e86c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15111a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e86c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280d90 (3 insns) */
uint FUN_01280d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280db0 (7 insns) */
uint FUN_01280db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e8634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280dd0 (7 insns) */
uint FUN_01280dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e85ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280df0 (3 insns) */
uint FUN_01280df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151104cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280e10 (4 insns) */
uint FUN_01280e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e861cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280e30 (4 insns) */
uint FUN_01280e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e862cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280e50 (6 insns) */
uint FUN_01280e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e86a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e86acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e86b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280e80 (6 insns) */
uint FUN_01280e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e86b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e86b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e86bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280eb0 (6 insns) */
uint FUN_01280eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8624u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280ee0 (5 insns) */
uint FUN_01280ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e864cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280f00 (5 insns) */
uint FUN_01280f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e85d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e85d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e85d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280f30 (7 insns) */
uint FUN_01280f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8760u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e876cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280f60 (7 insns) */
uint FUN_01280f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e863cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8640u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280f90 (7 insns) */
uint FUN_01280f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8708u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e870cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01280fc0 (7 insns) */
uint FUN_01280fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e85dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e85e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e85e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e85e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281000 (6 insns) */
uint FUN_01281000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e86f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e86f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e86f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e86fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281030 (6 insns) */
uint FUN_01281030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e877cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8780u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281060 (12 insns) */
uint FUN_01281060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e87c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e87ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e87d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e87d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e87d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e87dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e87e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e87e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e87e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012810c0 (19 insns) */
uint FUN_012810c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e872cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8734u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e873cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8748u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e874cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e875cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281150 (3 insns) */
uint FUN_01281150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511318u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281340 (7 insns) */
uint FUN_01281340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511474u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8998u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e899cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151147cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e89a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281380 (7 insns) */
uint FUN_01281380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e88dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511484u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e88e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511488u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e88e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012813c0 (7 insns) */
uint FUN_012813c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511468u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8944u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151146cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8948u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511470u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e894cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281400 (3 insns) */
uint FUN_01281400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281420 (7 insns) */
uint FUN_01281420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e88b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281440 (7 insns) */
uint FUN_01281440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e8850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281460 (3 insns) */
uint FUN_01281460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511318u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e89a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281480 (4 insns) */
uint FUN_01281480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e889cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e88a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012814a0 (4 insns) */
uint FUN_012814a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e88b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e88b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012814c0 (6 insns) */
uint FUN_012814c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e892cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012814f0 (6 insns) */
uint FUN_012814f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e893cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8940u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281520 (6 insns) */
uint FUN_01281520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e88a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e88a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e88acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281550 (5 insns) */
uint FUN_01281550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e88d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e88d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e88d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281570 (5 insns) */
uint FUN_01281570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e885cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012815a0 (7 insns) */
uint FUN_012815a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e89e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e89ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012815d0 (7 insns) */
uint FUN_012815d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e88c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e88c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e88c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e88ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281600 (7 insns) */
uint FUN_01281600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e898cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281630 (7 insns) */
uint FUN_01281630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8868u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e886cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281660 (6 insns) */
uint FUN_01281660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e897cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281690 (6 insns) */
uint FUN_01281690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012816c0 (12 insns) */
uint FUN_012816c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8a58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8a78u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281720 (19 insns) */
uint FUN_01281720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e89a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e89acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e89c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e89d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e89e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012817b0 (23 insns) */
uint FUN_012817b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[75]; stk[75] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f7130u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f712cu))); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f7124u))); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x24u;
  *(uint *)((uint)GIMG(0x15e8840u)) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15e8848u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15e8844u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281800 (23 insns) */
uint FUN_01281800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[75]; stk[75] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f7138u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f712cu))); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f7124u))); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x24u;
  *(uint *)((uint)GIMG(0x15e89f8u)) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15e8a00u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15e89fcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281850 (3 insns) */
uint FUN_01281850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15115dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281a40 (7 insns) */
uint FUN_01281a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151173cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511744u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281a80 (7 insns) */
uint FUN_01281a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ba0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151174cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ba4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511750u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ba8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281ac0 (7 insns) */
uint FUN_01281ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511730u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8bc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511734u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8bccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511738u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8bd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281b00 (3 insns) */
uint FUN_01281b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8b1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281b20 (7 insns) */
uint FUN_01281b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e8b3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281b40 (7 insns) */
uint FUN_01281b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e8ad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281b60 (3 insns) */
uint FUN_01281b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15115dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281b80 (4 insns) */
uint FUN_01281b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281ba0 (4 insns) */
uint FUN_01281ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8b38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281bc0 (6 insns) */
uint FUN_01281bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8bb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8bb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281bf0 (6 insns) */
uint FUN_01281bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8bc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8bc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281c20 (6 insns) */
uint FUN_01281c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8b2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281c50 (5 insns) */
uint FUN_01281c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8b5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281c70 (5 insns) */
uint FUN_01281c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ae0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281ca0 (7 insns) */
uint FUN_01281ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281cd0 (7 insns) */
uint FUN_01281cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8b48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8b50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281d00 (7 insns) */
uint FUN_01281d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281d30 (7 insns) */
uint FUN_01281d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8ae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8aecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8af0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281d60 (6 insns) */
uint FUN_01281d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281d90 (6 insns) */
uint FUN_01281d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281dc0 (12 insns) */
uint FUN_01281dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8cd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ce0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8cf0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281e20 (19 insns) */
uint FUN_01281e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8c28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8c64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01281eb0 (3 insns) */
uint FUN_01281eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15118a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012820a0 (7 insns) */
uint FUN_012820a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511a04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511a08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511a0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012820e0 (7 insns) */
uint FUN_012820e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511a10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511a14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511a18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282120 (7 insns) */
uint FUN_01282120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15119f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15119fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511a00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282160 (3 insns) */
uint FUN_01282160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15119e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8d94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282180 (7 insns) */
uint FUN_01282180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e8db4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012821a0 (7 insns) */
uint FUN_012821a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e8d4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012821c0 (3 insns) */
uint FUN_012821c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15118a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ef0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012821e0 (4 insns) */
uint FUN_012821e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8d9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282200 (4 insns) */
uint FUN_01282200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282220 (6 insns) */
uint FUN_01282220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8e30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282250 (6 insns) */
uint FUN_01282250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8e38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8e3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282280 (6 insns) */
uint FUN_01282280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8da4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8da8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012822b0 (5 insns) */
uint FUN_012822b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8dd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012822d0 (5 insns) */
uint FUN_012822d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8d58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282300 (7 insns) */
uint FUN_01282300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ee0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8eecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282330 (7 insns) */
uint FUN_01282330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8dc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8dc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282360 (7 insns) */
uint FUN_01282360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8e88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8e8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282390 (7 insns) */
uint FUN_01282390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8d5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8d64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8d68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012823c0 (6 insns) */
uint FUN_012823c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8e7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012823f0 (6 insns) */
uint FUN_012823f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8f00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282420 (12 insns) */
uint FUN_01282420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8f48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8f58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8f68u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282480 (19 insns) */
uint FUN_01282480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8ea0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8eacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8eb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8eb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ec8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e8eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8edcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282510 (3 insns) */
uint FUN_01282510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511b6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9108u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282700 (7 insns) */
uint FUN_01282700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e910cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9110u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9114u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282740 (7 insns) */
uint FUN_01282740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9090u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9094u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511ce0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9098u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282780 (7 insns) */
uint FUN_01282780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e90b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e90bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e90c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012827c0 (3 insns) */
uint FUN_012827c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511cb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e900cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012827e0 (7 insns) */
uint FUN_012827e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e902cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282800 (7 insns) */
uint FUN_01282800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e8fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282820 (3 insns) */
uint FUN_01282820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511b6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282840 (4 insns) */
uint FUN_01282840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9014u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282860 (4 insns) */
uint FUN_01282860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282880 (6 insns) */
uint FUN_01282880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e90a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e90a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012828b0 (6 insns) */
uint FUN_012828b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e90acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e90b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012828e0 (6 insns) */
uint FUN_012828e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e901cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282910 (5 insns) */
uint FUN_01282910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e904cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282930 (5 insns) */
uint FUN_01282930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8fd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282960 (7 insns) */
uint FUN_01282960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9158u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e915cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9164u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282990 (7 insns) */
uint FUN_01282990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9038u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e903cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012829c0 (7 insns) */
uint FUN_012829c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e90f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9100u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012829f0 (7 insns) */
uint FUN_012829f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8fdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282a20 (6 insns) */
uint FUN_01282a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e90e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282a50 (6 insns) */
uint FUN_01282a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e916cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282a80 (12 insns) */
uint FUN_01282a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e91c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e91c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e91d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ae0 (19 insns) */
uint FUN_01282ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9118u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e911cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e912cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e913cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9140u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e914cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9154u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282b70 (3 insns) */
uint FUN_01282b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282d60 (7 insns) */
uint FUN_01282d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9384u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9388u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e938cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282da0 (7 insns) */
uint FUN_01282da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9308u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e930cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511fa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282de0 (7 insns) */
uint FUN_01282de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9330u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e20 (3 insns) */
uint FUN_01282e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e40 (7 insns) */
uint FUN_01282e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e92a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e60 (7 insns) */
uint FUN_01282e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e923cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e80 (3 insns) */
uint FUN_01282e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e93e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ea0 (4 insns) */
uint FUN_01282ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e928cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ec0 (4 insns) */
uint FUN_01282ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e929cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ee0 (6 insns) */
uint FUN_01282ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9318u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e931cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f10 (6 insns) */
uint FUN_01282f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9328u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e932cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f40 (6 insns) */
uint FUN_01282f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9294u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f70 (5 insns) */
uint FUN_01282f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e92bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f90 (5 insns) */
uint FUN_01282f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282fc0 (7 insns) */
uint FUN_01282fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e93d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e93d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283000 (7 insns) */
uint FUN_01283000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e92acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e92b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283030 (7 insns) */
uint FUN_01283030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9378u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e937cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283060 (7 insns) */
uint FUN_01283060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e924cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9254u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9258u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283090 (6 insns) */
uint FUN_01283090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e936cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012830c0 (6 insns) */
uint FUN_012830c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e93e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012830f0 (12 insns) */
uint FUN_012830f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9438u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e943cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9448u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e944cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9458u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283150 (19 insns) */
uint FUN_01283150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9390u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e939cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e93a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e93bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012831e0 (3 insns) */
uint FUN_012831e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15120fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012833d0 (7 insns) */
uint FUN_012833d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151225cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9600u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512264u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283410 (7 insns) */
uint FUN_01283410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512268u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9580u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151226cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9584u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512270u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9588u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283450 (7 insns) */
uint FUN_01283450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512250u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512254u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512258u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283490 (3 insns) */
uint FUN_01283490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e94fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012834b0 (7 insns) */
uint FUN_012834b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e951cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012834d0 (7 insns) */
uint FUN_012834d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e94b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012834f0 (3 insns) */
uint FUN_012834f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15120fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9658u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283510 (4 insns) */
uint FUN_01283510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283530 (4 insns) */
uint FUN_01283530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283550 (6 insns) */
uint FUN_01283550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9590u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283580 (6 insns) */
uint FUN_01283580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e959cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e95a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012835b0 (6 insns) */
uint FUN_012835b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e950cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012835e0 (5 insns) */
uint FUN_012835e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e953cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283600 (5 insns) */
uint FUN_01283600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e94b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283630 (7 insns) */
uint FUN_01283630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9648u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e964cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283660 (7 insns) */
uint FUN_01283660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e952cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283690 (7 insns) */
uint FUN_01283690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e95f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012836c0 (7 insns) */
uint FUN_012836c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e94c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e94d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012836f0 (6 insns) */
uint FUN_012836f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e95d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283720 (6 insns) */
uint FUN_01283720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e965cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283750 (12 insns) */
uint FUN_01283750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e96b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e96b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e96c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012837b0 (19 insns) */
uint FUN_012837b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9608u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e960cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e961cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e962cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9630u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e963cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9644u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283840 (3 insns) */
uint FUN_01283840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15123c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283a30 (7 insns) */
uint FUN_01283a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512524u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9874u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512528u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9878u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151252cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e987cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283a70 (7 insns) */
uint FUN_01283a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512530u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e97f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512534u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e97fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512538u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9800u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283ab0 (7 insns) */
uint FUN_01283ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512518u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9820u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151251cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512520u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283af0 (3 insns) */
uint FUN_01283af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b10 (7 insns) */
uint FUN_01283b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b30 (7 insns) */
uint FUN_01283b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e972cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b50 (3 insns) */
uint FUN_01283b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15123c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e98d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b70 (4 insns) */
uint FUN_01283b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e977cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b90 (4 insns) */
uint FUN_01283b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e978cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9790u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283bb0 (6 insns) */
uint FUN_01283bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9808u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e980cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283be0 (6 insns) */
uint FUN_01283be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e981cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c10 (6 insns) */
uint FUN_01283c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9784u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9788u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c40 (5 insns) */
uint FUN_01283c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e97acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c60 (5 insns) */
uint FUN_01283c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c90 (7 insns) */
uint FUN_01283c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e98c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e98c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283cc0 (7 insns) */
uint FUN_01283cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e979cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e97a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283cf0 (7 insns) */
uint FUN_01283cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9868u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e986cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283d20 (7 insns) */
uint FUN_01283d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e973cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9744u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9748u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283d50 (6 insns) */
uint FUN_01283d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e985cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283d80 (6 insns) */
uint FUN_01283d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e98d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283db0 (12 insns) */
uint FUN_01283db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e992cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9938u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e993cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9948u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283e10 (19 insns) */
uint FUN_01283e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9880u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e988cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9894u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e989cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e98acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283ea0 (3 insns) */
uint FUN_01283ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151268cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ae8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284090 (7 insns) */
uint FUN_01284090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9aecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9af0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012840d0 (7 insns) */
uint FUN_012840d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512800u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284110 (7 insns) */
uint FUN_01284110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9aa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284150 (3 insns) */
uint FUN_01284150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e99ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284170 (7 insns) */
uint FUN_01284170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9a0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284190 (7 insns) */
uint FUN_01284190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e99a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012841b0 (3 insns) */
uint FUN_012841b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151268cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9b48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012841d0 (4 insns) */
uint FUN_012841d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e99f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012841f0 (4 insns) */
uint FUN_012841f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284210 (6 insns) */
uint FUN_01284210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a80u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284240 (6 insns) */
uint FUN_01284240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284270 (6 insns) */
uint FUN_01284270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e99f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012842a0 (5 insns) */
uint FUN_012842a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012842c0 (5 insns) */
uint FUN_012842c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e99a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012842f0 (7 insns) */
uint FUN_012842f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9b38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284320 (7 insns) */
uint FUN_01284320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284350 (7 insns) */
uint FUN_01284350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ae0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284380 (7 insns) */
uint FUN_01284380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e99b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e99c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012843b0 (6 insns) */
uint FUN_012843b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ad4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012843e0 (6 insns) */
uint FUN_012843e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284410 (12 insns) */
uint FUN_01284410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ba0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bc0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284470 (19 insns) */
uint FUN_01284470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9af8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9b10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284500 (3 insns) */
uint FUN_01284500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512954u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012846f0 (7 insns) */
uint FUN_012846f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ab4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ab8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512abcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284730 (7 insns) */
uint FUN_01284730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ac0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ce8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ac4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9cecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ac8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284770 (7 insns) */
uint FUN_01284770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512aa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512aacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ab0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012847b0 (3 insns) */
uint FUN_012847b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512a98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012847d0 (7 insns) */
uint FUN_012847d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9c84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012847f0 (7 insns) */
uint FUN_012847f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284810 (3 insns) */
uint FUN_01284810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512954u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284830 (4 insns) */
uint FUN_01284830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284850 (4 insns) */
uint FUN_01284850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284870 (6 insns) */
uint FUN_01284870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9cf8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012848a0 (6 insns) */
uint FUN_012848a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012848d0 (6 insns) */
uint FUN_012848d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284900 (5 insns) */
uint FUN_01284900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ca4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284920 (5 insns) */
uint FUN_01284920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284950 (7 insns) */
uint FUN_01284950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9db0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284980 (7 insns) */
uint FUN_01284980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012849b0 (7 insns) */
uint FUN_012849b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012849e0 (7 insns) */
uint FUN_012849e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284a10 (6 insns) */
uint FUN_01284a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284a40 (6 insns) */
uint FUN_01284a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284a70 (12 insns) */
uint FUN_01284a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9e18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284ad0 (19 insns) */
uint FUN_01284ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284b60 (3 insns) */
uint FUN_01284b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284d50 (7 insns) */
uint FUN_01284d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fe0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284d90 (7 insns) */
uint FUN_01284d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284dd0 (7 insns) */
uint FUN_01284dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e10 (3 insns) */
uint FUN_01284e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e30 (7 insns) */
uint FUN_01284e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9efcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e50 (7 insns) */
uint FUN_01284e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9e94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e70 (3 insns) */
uint FUN_01284e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e90 (4 insns) */
uint FUN_01284e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284eb0 (4 insns) */
uint FUN_01284eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284ed0 (6 insns) */
uint FUN_01284ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f70u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f00 (6 insns) */
uint FUN_01284f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f30 (6 insns) */
uint FUN_01284f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9eecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ef0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f60 (5 insns) */
uint FUN_01284f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f80 (5 insns) */
uint FUN_01284f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284fb0 (7 insns) */
uint FUN_01284fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea028u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285000 (7 insns) */
uint FUN_01285000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285030 (7 insns) */
uint FUN_01285030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9fd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285060 (7 insns) */
uint FUN_01285060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9eacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9eb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285090 (6 insns) */
uint FUN_01285090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012850c0 (6 insns) */
uint FUN_012850c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012850f0 (12 insns) */
uint FUN_012850f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea090u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea09cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285150 (19 insns) */
uint FUN_01285150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fe8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ffcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea00cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea010u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea024u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012851e0 (3 insns) */
uint FUN_012851e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512f34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea250u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012853d0 (7 insns) */
uint FUN_012853d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea254u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea258u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151309cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea25cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285410 (7 insns) */
uint FUN_01285410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15130a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15130a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15130a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285450 (7 insns) */
uint FUN_01285450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513088u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea200u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151308cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea204u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285490 (3 insns) */
uint FUN_01285490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513078u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea154u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012854b0 (7 insns) */
uint FUN_012854b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea174u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012854d0 (7 insns) */
uint FUN_012854d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea10cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012854f0 (3 insns) */
uint FUN_012854f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512f34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea2b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285510 (4 insns) */
uint FUN_01285510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea15cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285530 (4 insns) */
uint FUN_01285530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285550 (6 insns) */
uint FUN_01285550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea1f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285580 (6 insns) */
uint FUN_01285580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea1f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea1fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012855b0 (6 insns) */
uint FUN_012855b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea164u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012855e0 (5 insns) */
uint FUN_012855e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea18cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285600 (5 insns) */
uint FUN_01285600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285630 (7 insns) */
uint FUN_01285630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea2a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea2a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285660 (7 insns) */
uint FUN_01285660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea180u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285690 (7 insns) */
uint FUN_01285690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea248u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea24cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012856c0 (7 insns) */
uint FUN_012856c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea11cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea124u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012856f0 (6 insns) */
uint FUN_012856f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea23cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285720 (6 insns) */
uint FUN_01285720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285750 (12 insns) */
uint FUN_01285750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea318u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea328u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012857b0 (19 insns) */
uint FUN_012857b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea260u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea274u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea288u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea29cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285840 (3 insns) */
uint FUN_01285840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285a30 (7 insns) */
uint FUN_01285a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151335cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285a70 (7 insns) */
uint FUN_01285a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea450u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151336cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea454u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285ab0 (7 insns) */
uint FUN_01285ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea478u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea47cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea480u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285af0 (3 insns) */
uint FUN_01285af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513340u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b10 (7 insns) */
uint FUN_01285b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea3ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b30 (7 insns) */
uint FUN_01285b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea384u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b50 (3 insns) */
uint FUN_01285b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea528u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b70 (4 insns) */
uint FUN_01285b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b90 (4 insns) */
uint FUN_01285b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285bb0 (6 insns) */
uint FUN_01285bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea460u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285be0 (6 insns) */
uint FUN_01285be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea470u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c10 (6 insns) */
uint FUN_01285c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea3d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c40 (5 insns) */
uint FUN_01285c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c60 (5 insns) */
uint FUN_01285c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea38cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c90 (7 insns) */
uint FUN_01285c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea518u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea51cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285cc0 (7 insns) */
uint FUN_01285cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea3fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285cf0 (7 insns) */
uint FUN_01285cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea4c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285d20 (7 insns) */
uint FUN_01285d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea39cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285d50 (6 insns) */
uint FUN_01285d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea4a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285d80 (6 insns) */
uint FUN_01285d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285db0 (12 insns) */
uint FUN_01285db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea580u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea58cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea590u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea5a0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285e10 (19 insns) */
uint FUN_01285e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea4dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea500u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea514u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285ea0 (3 insns) */
uint FUN_01285ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15134e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286090 (7 insns) */
uint FUN_01286090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151363cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513640u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea74cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513644u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012860d0 (7 insns) */
uint FUN_012860d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513648u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea68cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151364cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea690u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513650u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286110 (7 insns) */
uint FUN_01286110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513630u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513634u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513638u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286150 (3 insns) */
uint FUN_01286150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286170 (7 insns) */
uint FUN_01286170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286190 (7 insns) */
uint FUN_01286190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea600u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012861b0 (3 insns) */
uint FUN_012861b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15134e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012861d0 (4 insns) */
uint FUN_012861d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012861f0 (4 insns) */
uint FUN_012861f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286210 (6 insns) */
uint FUN_01286210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6dcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea6e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286240 (6 insns) */
uint FUN_01286240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea6ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea6f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286270 (6 insns) */
uint FUN_01286270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea658u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea65cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012862a0 (5 insns) */
uint FUN_012862a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012862c0 (5 insns) */
uint FUN_012862c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea60cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012862f0 (7 insns) */
uint FUN_012862f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea798u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286320 (7 insns) */
uint FUN_01286320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea674u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea67cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286350 (7 insns) */
uint FUN_01286350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea73cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286380 (7 insns) */
uint FUN_01286380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea618u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea61cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012863b0 (6 insns) */
uint FUN_012863b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea72cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea730u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012863e0 (6 insns) */
uint FUN_012863e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286410 (12 insns) */
uint FUN_01286410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea800u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea80cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea810u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea820u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286470 (19 insns) */
uint FUN_01286470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea758u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea75cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea76cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea780u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea794u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286500 (3 insns) */
uint FUN_01286500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15137acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012866f0 (7 insns) */
uint FUN_012866f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151390cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513910u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513914u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286730 (7 insns) */
uint FUN_01286730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513918u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea948u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151391cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea94cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513920u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286770 (7 insns) */
uint FUN_01286770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513900u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea970u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513904u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea974u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513908u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012867b0 (3 insns) */
uint FUN_012867b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15138f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012867d0 (7 insns) */
uint FUN_012867d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea8e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012867f0 (7 insns) */
uint FUN_012867f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286810 (3 insns) */
uint FUN_01286810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15137acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286830 (4 insns) */
uint FUN_01286830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea8c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286850 (4 insns) */
uint FUN_01286850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286870 (6 insns) */
uint FUN_01286870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea958u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012868a0 (6 insns) */
uint FUN_012868a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea968u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea96cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012868d0 (6 insns) */
uint FUN_012868d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286900 (5 insns) */
uint FUN_01286900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286920 (5 insns) */
uint FUN_01286920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286950 (7 insns) */
uint FUN_01286950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa10u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eaa14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286980 (7 insns) */
uint FUN_01286980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea8f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012869b0 (7 insns) */
uint FUN_012869b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012869e0 (7 insns) */
uint FUN_012869e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea88cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea894u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286a10 (6 insns) */
uint FUN_01286a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea9a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286a40 (6 insns) */
uint FUN_01286a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286a70 (12 insns) */
uint FUN_01286a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaa7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaa8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286ad0 (19 insns) */
uint FUN_01286ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa0cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286b60 (3 insns) */
uint FUN_01286b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513a74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286d50 (7 insns) */
uint FUN_01286d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286d90 (7 insns) */
uint FUN_01286d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513be0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513be4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513be8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286dd0 (7 insns) */
uint FUN_01286dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e10 (3 insns) */
uint FUN_01286e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e30 (7 insns) */
uint FUN_01286e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eab5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e50 (7 insns) */
uint FUN_01286e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eaaf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e70 (3 insns) */
uint FUN_01286e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513a74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e90 (4 insns) */
uint FUN_01286e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286eb0 (4 insns) */
uint FUN_01286eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286ed0 (6 insns) */
uint FUN_01286ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eabd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eabd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f00 (6 insns) */
uint FUN_01286f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eabe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eabe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f30 (6 insns) */
uint FUN_01286f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f60 (5 insns) */
uint FUN_01286f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f80 (5 insns) */
uint FUN_01286f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286fb0 (7 insns) */
uint FUN_01286fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eac8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287000 (7 insns) */
uint FUN_01287000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eab6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287030 (7 insns) */
uint FUN_01287030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287060 (7 insns) */
uint FUN_01287060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287090 (6 insns) */
uint FUN_01287090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eac18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012870c0 (6 insns) */
uint FUN_012870c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012870f0 (12 insns) */
uint FUN_012870f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eacf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eacf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eacf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eacfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ead04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287150 (19 insns) */
uint FUN_01287150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012871e0 (3 insns) */
uint FUN_012871e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaeb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012873d0 (7 insns) */
uint FUN_012873d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaeb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513ea0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaeb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513ea4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287410 (7 insns) */
uint FUN_01287410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513ea8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513eacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513eb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287450 (7 insns) */
uint FUN_01287450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287490 (3 insns) */
uint FUN_01287490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eadb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012874b0 (7 insns) */
uint FUN_012874b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eadd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012874d0 (7 insns) */
uint FUN_012874d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ead6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012874f0 (3 insns) */
uint FUN_012874f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287510 (4 insns) */
uint FUN_01287510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eadb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287530 (4 insns) */
uint FUN_01287530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eadccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287550 (6 insns) */
uint FUN_01287550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eae4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287580 (6 insns) */
uint FUN_01287580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eae5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012875b0 (6 insns) */
uint FUN_012875b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eadc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eadc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012875e0 (5 insns) */
uint FUN_012875e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eadecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287600 (5 insns) */
uint FUN_01287600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ead70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287630 (7 insns) */
uint FUN_01287630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eaf04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287660 (7 insns) */
uint FUN_01287660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eade0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eade4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eade8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287690 (7 insns) */
uint FUN_01287690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaea8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaeacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012876c0 (7 insns) */
uint FUN_012876c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ead7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ead88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012876f0 (6 insns) */
uint FUN_012876f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eae90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287720 (6 insns) */
uint FUN_01287720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287750 (12 insns) */
uint FUN_01287750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaf6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaf7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf88u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012877b0 (19 insns) */
uint FUN_012877b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaec0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaeccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaed4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaee8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaeecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaefcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287840 (3 insns) */
uint FUN_01287840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514004u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287a30 (7 insns) */
uint FUN_01287a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb12cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb130u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151416cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287a70 (7 insns) */
uint FUN_01287a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287ab0 (7 insns) */
uint FUN_01287ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514158u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151415cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287af0 (3 insns) */
uint FUN_01287af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514148u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb02cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b10 (7 insns) */
uint FUN_01287b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb04cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b30 (7 insns) */
uint FUN_01287b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eafe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b50 (3 insns) */
uint FUN_01287b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514004u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b70 (4 insns) */
uint FUN_01287b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
