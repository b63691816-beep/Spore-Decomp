/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013999d0 (21 insns) */
uint FUN_013999d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16db39cu)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399a90 (6 insns) */
uint FUN_01399a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16db3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db3ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db3f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399b20 (7 insns) */
uint FUN_01399b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b60f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dba08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b60fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dba0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6100u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dba10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399b60 (5 insns) */
uint FUN_01399b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16db9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dba00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dba04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399b80 (6 insns) */
uint FUN_01399b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16db424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399bb0 (12 insns) */
uint FUN_01399bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16db9d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16db9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db9e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db9e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16db9ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db9f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16db9f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399c10 (5 insns) */
uint FUN_01399c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db468u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16db46cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399c30 (5 insns) */
uint FUN_01399c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db474u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16db478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db47cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399c50 (5 insns) */
uint FUN_01399c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db480u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16db484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399c70 (5 insns) */
uint FUN_01399c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db48cu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16db490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399c90 (5 insns) */
uint FUN_01399c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db498u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16db49cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399cb0 (5 insns) */
uint FUN_01399cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4a4u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16db4a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399cd0 (5 insns) */
uint FUN_01399cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4b0u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16db4b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399cf0 (5 insns) */
uint FUN_01399cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4bcu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16db4c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399d10 (5 insns) */
uint FUN_01399d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4c8u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16db4ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399d30 (5 insns) */
uint FUN_01399d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4d4u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16db4d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399d50 (5 insns) */
uint FUN_01399d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4e0u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16db4e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399d70 (5 insns) */
uint FUN_01399d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4ecu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16db4f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db4f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399d90 (5 insns) */
uint FUN_01399d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db4f8u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16db4fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db500u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399db0 (5 insns) */
uint FUN_01399db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db504u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16db508u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db50cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399dd0 (5 insns) */
uint FUN_01399dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db510u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16db514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399df0 (5 insns) */
uint FUN_01399df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db51cu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16db520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399e10 (5 insns) */
uint FUN_01399e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db528u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16db52cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db530u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399e30 (5 insns) */
uint FUN_01399e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db534u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16db538u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db53cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399e50 (5 insns) */
uint FUN_01399e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db540u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16db544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399e70 (5 insns) */
uint FUN_01399e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db54cu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16db550u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db554u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399e90 (5 insns) */
uint FUN_01399e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db558u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16db55cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db560u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399eb0 (5 insns) */
uint FUN_01399eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db564u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16db568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db56cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399ed0 (5 insns) */
uint FUN_01399ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db570u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16db574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399ef0 (5 insns) */
uint FUN_01399ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db57cu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16db580u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db584u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399f10 (5 insns) */
uint FUN_01399f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db588u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16db58cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399f30 (5 insns) */
uint FUN_01399f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db594u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16db598u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db59cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399f50 (5 insns) */
uint FUN_01399f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5a0u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16db5a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399f70 (5 insns) */
uint FUN_01399f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5acu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16db5b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399f90 (5 insns) */
uint FUN_01399f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5b8u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16db5bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399fb0 (5 insns) */
uint FUN_01399fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5c4u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16db5c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01399fd0 (5 insns) */
uint FUN_01399fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5d0u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16db5d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a000 (5 insns) */
uint FUN_0139a000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5dcu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16db5e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a020 (5 insns) */
uint FUN_0139a020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5e8u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16db5ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a040 (5 insns) */
uint FUN_0139a040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db5f4u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16db5f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db5fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a060 (5 insns) */
uint FUN_0139a060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db600u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16db604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a080 (5 insns) */
uint FUN_0139a080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db60cu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16db610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a0a0 (5 insns) */
uint FUN_0139a0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db618u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16db61cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a0c0 (5 insns) */
uint FUN_0139a0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db624u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16db628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db62cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a0e0 (5 insns) */
uint FUN_0139a0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db630u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16db634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a100 (5 insns) */
uint FUN_0139a100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db63cu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16db640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a120 (5 insns) */
uint FUN_0139a120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db648u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16db64cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db650u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a140 (5 insns) */
uint FUN_0139a140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db654u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16db658u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db65cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a160 (5 insns) */
uint FUN_0139a160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db660u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16db664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a180 (5 insns) */
uint FUN_0139a180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db66cu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16db670u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db674u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a1a0 (5 insns) */
uint FUN_0139a1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db678u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16db67cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db680u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a1c0 (5 insns) */
uint FUN_0139a1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db684u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16db688u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db68cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a1e0 (5 insns) */
uint FUN_0139a1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db690u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16db694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db698u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a200 (5 insns) */
uint FUN_0139a200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db69cu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16db6a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a220 (5 insns) */
uint FUN_0139a220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db6a8u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16db6acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a240 (5 insns) */
uint FUN_0139a240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db6b4u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16db6b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a260 (10 insns) */
uint FUN_0139a260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16db6c0u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16db6c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a290 (5 insns) */
uint FUN_0139a290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db6ccu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16db6d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a2b0 (5 insns) */
uint FUN_0139a2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db6d8u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16db6dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a2d0 (5 insns) */
uint FUN_0139a2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db6e4u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16db6e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a2f0 (5 insns) */
uint FUN_0139a2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db6f0u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16db6f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db6f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a310 (5 insns) */
uint FUN_0139a310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db6fcu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16db700u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db704u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a330 (5 insns) */
uint FUN_0139a330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db708u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16db70cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db710u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a350 (5 insns) */
uint FUN_0139a350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db714u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16db718u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db71cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a370 (5 insns) */
uint FUN_0139a370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db720u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16db724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db728u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a390 (5 insns) */
uint FUN_0139a390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db72cu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16db730u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a3b0 (5 insns) */
uint FUN_0139a3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db738u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16db73cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db740u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a3d0 (5 insns) */
uint FUN_0139a3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db744u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16db748u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db74cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a3f0 (5 insns) */
uint FUN_0139a3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db750u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16db754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db758u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a410 (5 insns) */
uint FUN_0139a410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db75cu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16db760u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db764u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a430 (5 insns) */
uint FUN_0139a430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db768u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16db76cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db770u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a450 (5 insns) */
uint FUN_0139a450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db774u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16db778u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db77cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a470 (5 insns) */
uint FUN_0139a470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db780u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16db784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db788u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a490 (5 insns) */
uint FUN_0139a490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db78cu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16db790u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a4b0 (5 insns) */
uint FUN_0139a4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db798u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16db79cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a4d0 (5 insns) */
uint FUN_0139a4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7a4u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16db7a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a4f0 (5 insns) */
uint FUN_0139a4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7b0u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16db7b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a510 (5 insns) */
uint FUN_0139a510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7bcu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16db7c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a530 (5 insns) */
uint FUN_0139a530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7c8u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16db7ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a550 (5 insns) */
uint FUN_0139a550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7d4u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16db7d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a570 (5 insns) */
uint FUN_0139a570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7e0u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16db7e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a590 (5 insns) */
uint FUN_0139a590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7ecu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16db7f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db7f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a5b0 (5 insns) */
uint FUN_0139a5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db7f8u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16db7fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db800u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a5d0 (5 insns) */
uint FUN_0139a5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db804u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16db808u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db80cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a5f0 (5 insns) */
uint FUN_0139a5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db810u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16db814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db818u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a610 (5 insns) */
uint FUN_0139a610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db81cu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16db820u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a630 (5 insns) */
uint FUN_0139a630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db828u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16db82cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a650 (5 insns) */
uint FUN_0139a650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db834u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16db838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db83cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a670 (5 insns) */
uint FUN_0139a670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db840u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16db844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db848u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a690 (5 insns) */
uint FUN_0139a690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db84cu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16db850u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db854u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a6b0 (5 insns) */
uint FUN_0139a6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db858u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16db85cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db860u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a6d0 (5 insns) */
uint FUN_0139a6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db864u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16db868u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db86cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a6f0 (5 insns) */
uint FUN_0139a6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db870u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16db874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db878u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a710 (5 insns) */
uint FUN_0139a710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db87cu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16db880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db884u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a730 (5 insns) */
uint FUN_0139a730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db888u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16db88cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db890u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a750 (5 insns) */
uint FUN_0139a750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db894u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16db898u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db89cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a770 (5 insns) */
uint FUN_0139a770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8a0u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16db8a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a790 (5 insns) */
uint FUN_0139a790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8acu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16db8b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a7b0 (5 insns) */
uint FUN_0139a7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8b8u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16db8bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a7d0 (5 insns) */
uint FUN_0139a7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8c4u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16db8c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a7f0 (5 insns) */
uint FUN_0139a7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8d0u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16db8d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a810 (5 insns) */
uint FUN_0139a810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8dcu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16db8e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a830 (5 insns) */
uint FUN_0139a830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8e8u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16db8ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a850 (5 insns) */
uint FUN_0139a850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db8f4u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16db8f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db8fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a870 (5 insns) */
uint FUN_0139a870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db900u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16db904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db908u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a890 (5 insns) */
uint FUN_0139a890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db90cu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16db910u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db914u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a8b0 (5 insns) */
uint FUN_0139a8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db918u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16db91cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db920u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a8d0 (5 insns) */
uint FUN_0139a8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db924u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16db928u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db92cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a8f0 (5 insns) */
uint FUN_0139a8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db930u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16db934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db938u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a910 (5 insns) */
uint FUN_0139a910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db93cu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16db940u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db944u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a930 (5 insns) */
uint FUN_0139a930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db948u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16db94cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db950u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a950 (5 insns) */
uint FUN_0139a950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db954u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16db958u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db95cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a970 (7 insns) */
uint FUN_0139a970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db8d0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db8d4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db8d8u))));
  *(uint *)((uint)GIMG(0x16db960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db964u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db968u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a9a0 (7 insns) */
uint FUN_0139a9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db8e8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db8ecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db8f0u))));
  *(uint *)((uint)GIMG(0x16db96cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db970u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db974u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139a9d0 (7 insns) */
uint FUN_0139a9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db8acu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db8b0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db8b4u))));
  *(uint *)((uint)GIMG(0x16db978u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db97cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db980u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aa00 (7 insns) */
uint FUN_0139aa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db8dcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db8e0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db8e4u))));
  *(uint *)((uint)GIMG(0x16db984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db988u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db98cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aa30 (7 insns) */
uint FUN_0139aa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db8f4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db8f8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db8fcu))));
  *(uint *)((uint)GIMG(0x16db990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db994u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db998u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aa60 (7 insns) */
uint FUN_0139aa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db8b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db8bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db8c0u))));
  *(uint *)((uint)GIMG(0x16db99cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db9a0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db9a4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aa90 (7 insns) */
uint FUN_0139aa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db8a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db8a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db8a8u))));
  *(uint *)((uint)GIMG(0x16db9a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db9acu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db9b0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aac0 (7 insns) */
uint FUN_0139aac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db900u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db904u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db908u))));
  *(uint *)((uint)GIMG(0x16db9b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db9b8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db9bcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aaf0 (7 insns) */
uint FUN_0139aaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16db90cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16db910u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16db914u))));
  *(uint *)((uint)GIMG(0x16db9c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db9c4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16db9c8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ab20 (5 insns) */
uint FUN_0139ab20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16db9ccu)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16db9d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16db9d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ac20 (4 insns) */
uint FUN_0139ac20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6160u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16db441u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ac30 (3 insns) */
uint FUN_0139ac30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6258u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc09cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ad10 (7 insns) */
uint FUN_0139ad10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b626cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc048u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6270u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc04cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6274u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc050u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ad50 (7 insns) */
uint FUN_0139ad50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc0c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b627cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc0ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc0d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ad90 (7 insns) */
uint FUN_0139ad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc054u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6264u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc058u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6268u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc05cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139add0 (5 insns) */
uint FUN_0139add0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16dc03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139adf0 (6 insns) */
uint FUN_0139adf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc00cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc014u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ae20 (12 insns) */
uint FUN_0139ae20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc018u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dc01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc028u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dc02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc038u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ae80 (5 insns) */
uint FUN_0139ae80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dba90u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dba94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dba98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aea0 (5 insns) */
uint FUN_0139aea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dba9cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dbaa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbaa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aec0 (5 insns) */
uint FUN_0139aec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbaa8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dbaacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139aee0 (5 insns) */
uint FUN_0139aee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbab4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dbab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139af00 (5 insns) */
uint FUN_0139af00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbac0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dbac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139af20 (5 insns) */
uint FUN_0139af20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbaccu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dbad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139af40 (5 insns) */
uint FUN_0139af40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbad8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dbadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139af60 (5 insns) */
uint FUN_0139af60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbae4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dbae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbaecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139af80 (5 insns) */
uint FUN_0139af80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbaf0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dbaf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbaf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139afa0 (5 insns) */
uint FUN_0139afa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbafcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dbb00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139afc0 (5 insns) */
uint FUN_0139afc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb08u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dbb0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139afe0 (5 insns) */
uint FUN_0139afe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb14u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dbb18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b000 (5 insns) */
uint FUN_0139b000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb20u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dbb24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b020 (5 insns) */
uint FUN_0139b020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb2cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dbb30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b040 (5 insns) */
uint FUN_0139b040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb38u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dbb3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b060 (5 insns) */
uint FUN_0139b060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb44u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dbb48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b080 (5 insns) */
uint FUN_0139b080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb50u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16dbb54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b0a0 (5 insns) */
uint FUN_0139b0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb5cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16dbb60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b0c0 (5 insns) */
uint FUN_0139b0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb68u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16dbb6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b0e0 (5 insns) */
uint FUN_0139b0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb74u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16dbb78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b100 (5 insns) */
uint FUN_0139b100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb80u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16dbb84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b120 (5 insns) */
uint FUN_0139b120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb8cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16dbb90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbb94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b140 (5 insns) */
uint FUN_0139b140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbb98u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16dbb9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b160 (5 insns) */
uint FUN_0139b160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbba4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16dbba8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbbacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b180 (5 insns) */
uint FUN_0139b180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbbb0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16dbbb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbbb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b1a0 (5 insns) */
uint FUN_0139b1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbbbcu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16dbbc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbbc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b1c0 (5 insns) */
uint FUN_0139b1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbbc8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16dbbccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbbd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b1e0 (5 insns) */
uint FUN_0139b1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbbd4u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16dbbd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbbdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b200 (5 insns) */
uint FUN_0139b200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbbe0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16dbbe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbbe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b220 (5 insns) */
uint FUN_0139b220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbbecu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16dbbf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbbf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b240 (5 insns) */
uint FUN_0139b240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbbf8u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16dbbfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b260 (5 insns) */
uint FUN_0139b260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc04u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16dbc08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b280 (5 insns) */
uint FUN_0139b280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc10u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16dbc14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b2a0 (5 insns) */
uint FUN_0139b2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc1cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16dbc20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b2c0 (5 insns) */
uint FUN_0139b2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc28u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16dbc2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b2e0 (5 insns) */
uint FUN_0139b2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc34u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16dbc38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b300 (5 insns) */
uint FUN_0139b300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc40u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16dbc44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b320 (5 insns) */
uint FUN_0139b320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc4cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16dbc50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b340 (5 insns) */
uint FUN_0139b340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc58u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16dbc5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b360 (5 insns) */
uint FUN_0139b360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc64u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16dbc68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b380 (5 insns) */
uint FUN_0139b380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc70u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16dbc74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b3a0 (5 insns) */
uint FUN_0139b3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc7cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16dbc80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b3c0 (5 insns) */
uint FUN_0139b3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc88u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16dbc8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b3e0 (5 insns) */
uint FUN_0139b3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbc94u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16dbc98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbc9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b400 (5 insns) */
uint FUN_0139b400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbca0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16dbca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbca8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b420 (5 insns) */
uint FUN_0139b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbcacu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dbcb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbcb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b440 (5 insns) */
uint FUN_0139b440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbcb8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dbcbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbcc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b460 (5 insns) */
uint FUN_0139b460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbcc4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dbcc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbcccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b480 (5 insns) */
uint FUN_0139b480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbcd0u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dbcd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbcd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b4a0 (5 insns) */
uint FUN_0139b4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbcdcu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dbce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbce4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b4c0 (10 insns) */
uint FUN_0139b4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dbce8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dbcecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbcf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b4f0 (5 insns) */
uint FUN_0139b4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbcf4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dbcf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbcfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b510 (5 insns) */
uint FUN_0139b510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd00u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dbd04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b530 (5 insns) */
uint FUN_0139b530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd0cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dbd10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b550 (5 insns) */
uint FUN_0139b550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd18u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dbd1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b570 (5 insns) */
uint FUN_0139b570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd24u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dbd28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b590 (5 insns) */
uint FUN_0139b590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd30u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dbd34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b5b0 (5 insns) */
uint FUN_0139b5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd3cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dbd40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b5d0 (5 insns) */
uint FUN_0139b5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd48u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dbd4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b5f0 (5 insns) */
uint FUN_0139b5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd54u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dbd58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b610 (5 insns) */
uint FUN_0139b610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd60u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dbd64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b630 (5 insns) */
uint FUN_0139b630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd6cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dbd70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b650 (5 insns) */
uint FUN_0139b650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd78u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dbd7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b670 (5 insns) */
uint FUN_0139b670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd84u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dbd88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b690 (5 insns) */
uint FUN_0139b690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd90u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dbd94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbd98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b6b0 (5 insns) */
uint FUN_0139b6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbd9cu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dbda0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbda4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b6d0 (5 insns) */
uint FUN_0139b6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbda8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dbdacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbdb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b6f0 (5 insns) */
uint FUN_0139b6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbdb4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dbdb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbdbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b710 (5 insns) */
uint FUN_0139b710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbdc0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dbdc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbdc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b730 (5 insns) */
uint FUN_0139b730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbdccu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dbdd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbdd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b750 (5 insns) */
uint FUN_0139b750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbdd8u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16dbddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbde0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b770 (5 insns) */
uint FUN_0139b770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbde4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16dbde8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbdecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b790 (5 insns) */
uint FUN_0139b790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbdf0u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16dbdf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbdf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b7b0 (5 insns) */
uint FUN_0139b7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbdfcu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16dbe00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b7d0 (5 insns) */
uint FUN_0139b7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe08u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16dbe0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b7f0 (5 insns) */
uint FUN_0139b7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe14u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16dbe18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b810 (5 insns) */
uint FUN_0139b810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe20u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16dbe24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b830 (5 insns) */
uint FUN_0139b830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe2cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16dbe30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b850 (5 insns) */
uint FUN_0139b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe38u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16dbe3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b870 (5 insns) */
uint FUN_0139b870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe44u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16dbe48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b890 (5 insns) */
uint FUN_0139b890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe50u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16dbe54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b8b0 (5 insns) */
uint FUN_0139b8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe5cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16dbe60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b8d0 (5 insns) */
uint FUN_0139b8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe68u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16dbe6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b8f0 (5 insns) */
uint FUN_0139b8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe74u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16dbe78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b910 (5 insns) */
uint FUN_0139b910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe80u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16dbe84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b930 (5 insns) */
uint FUN_0139b930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe8cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16dbe90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbe94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b950 (5 insns) */
uint FUN_0139b950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbe98u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16dbe9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b970 (5 insns) */
uint FUN_0139b970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbea4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16dbea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbeacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b990 (5 insns) */
uint FUN_0139b990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbeb0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16dbeb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbeb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b9b0 (5 insns) */
uint FUN_0139b9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbebcu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16dbec0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbec4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b9d0 (5 insns) */
uint FUN_0139b9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbec8u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16dbeccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbed0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139b9f0 (5 insns) */
uint FUN_0139b9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbed4u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16dbed8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbedcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ba10 (5 insns) */
uint FUN_0139ba10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbee0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16dbee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbee8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ba30 (5 insns) */
uint FUN_0139ba30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbeecu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16dbef0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbef4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ba50 (5 insns) */
uint FUN_0139ba50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbef8u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16dbefcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ba70 (5 insns) */
uint FUN_0139ba70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf04u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16dbf08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ba90 (5 insns) */
uint FUN_0139ba90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf10u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16dbf14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bab0 (5 insns) */
uint FUN_0139bab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf1cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16dbf20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bad0 (5 insns) */
uint FUN_0139bad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf28u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16dbf2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139baf0 (5 insns) */
uint FUN_0139baf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf34u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16dbf38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bb10 (5 insns) */
uint FUN_0139bb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf40u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16dbf44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bb30 (5 insns) */
uint FUN_0139bb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf4cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16dbf50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bb50 (5 insns) */
uint FUN_0139bb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf58u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16dbf5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bb70 (5 insns) */
uint FUN_0139bb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf64u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16dbf68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bb90 (5 insns) */
uint FUN_0139bb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf70u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16dbf74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bbb0 (5 insns) */
uint FUN_0139bbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbf7cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16dbf80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bbd0 (7 insns) */
uint FUN_0139bbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbef8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbefcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbf00u))));
  *(uint *)((uint)GIMG(0x16dbf88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf8cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbf90u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bc00 (7 insns) */
uint FUN_0139bc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbf10u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbf14u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbf18u))));
  *(uint *)((uint)GIMG(0x16dbf94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbf98u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbf9cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bc30 (7 insns) */
uint FUN_0139bc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbed4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbed8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbedcu))));
  *(uint *)((uint)GIMG(0x16dbfa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbfa4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbfa8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bc60 (7 insns) */
uint FUN_0139bc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbf04u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbf08u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbf0cu))));
  *(uint *)((uint)GIMG(0x16dbfacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbfb0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbfb4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bc90 (7 insns) */
uint FUN_0139bc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbf1cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbf20u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbf24u))));
  *(uint *)((uint)GIMG(0x16dbfb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbfbcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbfc0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bcc0 (7 insns) */
uint FUN_0139bcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbee0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbee4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbee8u))));
  *(uint *)((uint)GIMG(0x16dbfc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbfc8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbfccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bcf0 (7 insns) */
uint FUN_0139bcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbec8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbeccu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbed0u))));
  *(uint *)((uint)GIMG(0x16dbfd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbfd4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbfd8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bd20 (7 insns) */
uint FUN_0139bd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbf28u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbf2cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbf30u))));
  *(uint *)((uint)GIMG(0x16dbfdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbfe0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbfe4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bd50 (7 insns) */
uint FUN_0139bd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dbf34u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dbf38u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dbf3cu))));
  *(uint *)((uint)GIMG(0x16dbfe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbfecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dbff0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bd80 (5 insns) */
uint FUN_0139bd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dbff4u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16dbff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dbffcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bda0 (3 insns) */
uint FUN_0139bda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b62acu))));
  *(uint *)((uint)GIMG(0x16dc004u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bdb0 (4 insns) */
uint FUN_0139bdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca360)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bdc0 (4 insns) */
uint FUN_0139bdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca300)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bdd0 (4 insns) */
uint FUN_0139bdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca330)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139bfe0 (36 insns) */
uint FUN_0139bfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x15b625cu)));
  fp[1] = (double)(*(float *)((uint)GIMG(0x1495204u)));
  fp[1] = fp[1] * fp[0];
  fp[2] = (double)(fp[1]);
  fp[2] = ghidra_fcos(fp[2]);
  *(float *)((uint)GIMG(0x16dba24u)) = (float)fp[2];
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)((uint)GIMG(0x16dba28u)) = (float)fp[1];
  fp[1] = (double)(*(float *)((uint)GIMG(0x1495200u)));
  fp[1] = fp[1] * fp[0];
  fp[2] = (double)(fp[1]);
  fp[2] = ghidra_fcos(fp[2]);
  *(float *)((uint)GIMG(0x16dba30u)) = (float)fp[2];
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)((uint)GIMG(0x16dba34u)) = (float)fp[1];
  fp[1] = (double)(*(float *)((uint)GIMG(0x14951fcu)));
  fp[1] = fp[1] * fp[0];
  fp[2] = (double)(fp[1]);
  fp[2] = ghidra_fcos(fp[2]);
  *(float *)((uint)GIMG(0x16dba3cu)) = (float)fp[2];
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)((uint)GIMG(0x16dba40u)) = (float)fp[1];
  fp[1] = (double)(*(float *)((uint)GIMG(0x13f7344u)));
  fp[1] = fp[1] * fp[0];
  fp[2] = (double)(fp[1]);
  fp[2] = ghidra_fcos(fp[2]);
  *(float *)((uint)GIMG(0x16dba48u)) = (float)fp[2];
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)((uint)GIMG(0x16dba4cu)) = (float)fp[1];
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14951f8u));
  fp[1] = (double)(fp[0]);
  fp[1] = ghidra_fcos(fp[1]);
  *(float *)((uint)GIMG(0x16dba54u)) = (float)fp[1];
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)((uint)GIMG(0x16dba58u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c070 (16 insns) */
uint FUN_0139c070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b625cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x14951fcu)));
  *(uint *)((uint)GIMG(0x16dc0d4u)) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x1495200u)));
  *(uint *)((uint)GIMG(0x16dc0d8u)) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x1464ce8u)));
  *(uint *)((uint)GIMG(0x16dc0dcu)) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x14951f8u)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13f7344u)));
  *(uint *)((uint)GIMG(0x16dc0e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dc0e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c0e0 (4 insns) */
uint FUN_0139c0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16dc09cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1495208u)));
  *(uint *)((uint)GIMG(0x16dc0a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c2b0 (4 insns) */
uint FUN_0139c2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6378u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc001u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c2c0 (3 insns) */
uint FUN_0139c2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b64b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc720u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c3a0 (7 insns) */
uint FUN_0139c3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b64d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc714u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b64d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc718u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b64d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc71cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c3e0 (5 insns) */
uint FUN_0139c3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16dc6e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c400 (6 insns) */
uint FUN_0139c400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc11cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c430 (12 insns) */
uint FUN_0139c430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dc6c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dc6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dc6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dc6e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c490 (5 insns) */
uint FUN_0139c490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc150u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dc154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c4b0 (5 insns) */
uint FUN_0139c4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc15cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dc160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c4d0 (5 insns) */
uint FUN_0139c4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc168u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dc16cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c4f0 (5 insns) */
uint FUN_0139c4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc174u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dc178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc17cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c510 (5 insns) */
uint FUN_0139c510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc180u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dc184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c530 (5 insns) */
uint FUN_0139c530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc18cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dc190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c550 (5 insns) */
uint FUN_0139c550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc198u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dc19cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c570 (5 insns) */
uint FUN_0139c570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1a4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dc1a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c590 (5 insns) */
uint FUN_0139c590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1b0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dc1b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c5b0 (5 insns) */
uint FUN_0139c5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1bcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dc1c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c5d0 (5 insns) */
uint FUN_0139c5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1c8u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dc1ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c5f0 (5 insns) */
uint FUN_0139c5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1d4u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dc1d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c610 (5 insns) */
uint FUN_0139c610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1e0u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dc1e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c630 (5 insns) */
uint FUN_0139c630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1ecu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dc1f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc1f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c650 (5 insns) */
uint FUN_0139c650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc1f8u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dc1fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc200u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c670 (5 insns) */
uint FUN_0139c670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc204u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dc208u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc20cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c690 (5 insns) */
uint FUN_0139c690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc210u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16dc214u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc218u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c6b0 (5 insns) */
uint FUN_0139c6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc21cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16dc220u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc224u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c6d0 (5 insns) */
uint FUN_0139c6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc228u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16dc22cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc230u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c6f0 (5 insns) */
uint FUN_0139c6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc234u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16dc238u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc23cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c710 (5 insns) */
uint FUN_0139c710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc240u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16dc244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc248u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c730 (5 insns) */
uint FUN_0139c730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc24cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16dc250u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc254u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c750 (5 insns) */
uint FUN_0139c750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc258u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16dc25cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc260u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c770 (5 insns) */
uint FUN_0139c770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc264u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16dc268u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc26cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c790 (5 insns) */
uint FUN_0139c790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc270u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16dc274u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc278u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c7b0 (5 insns) */
uint FUN_0139c7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc27cu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16dc280u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc284u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c7d0 (5 insns) */
uint FUN_0139c7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc288u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16dc28cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc290u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c7f0 (5 insns) */
uint FUN_0139c7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc294u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16dc298u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc29cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c810 (5 insns) */
uint FUN_0139c810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2a0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16dc2a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c830 (5 insns) */
uint FUN_0139c830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2acu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16dc2b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c850 (5 insns) */
uint FUN_0139c850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2b8u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16dc2bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c870 (5 insns) */
uint FUN_0139c870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2c4u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16dc2c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c890 (5 insns) */
uint FUN_0139c890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2d0u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16dc2d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c8b0 (5 insns) */
uint FUN_0139c8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2dcu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16dc2e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c8d0 (5 insns) */
uint FUN_0139c8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2e8u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16dc2ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c8f0 (5 insns) */
uint FUN_0139c8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc2f4u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16dc2f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc2fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c910 (5 insns) */
uint FUN_0139c910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc300u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16dc304u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc308u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c930 (5 insns) */
uint FUN_0139c930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc30cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16dc310u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc314u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c950 (5 insns) */
uint FUN_0139c950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc318u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16dc31cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc320u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c970 (5 insns) */
uint FUN_0139c970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc324u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16dc328u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc32cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c990 (5 insns) */
uint FUN_0139c990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc330u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16dc334u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc338u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c9b0 (5 insns) */
uint FUN_0139c9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc33cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16dc340u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc344u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c9d0 (5 insns) */
uint FUN_0139c9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc348u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16dc34cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc350u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139c9f0 (5 insns) */
uint FUN_0139c9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc354u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16dc358u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc35cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ca10 (5 insns) */
uint FUN_0139ca10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc360u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16dc364u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc368u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ca30 (5 insns) */
uint FUN_0139ca30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc36cu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dc370u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc374u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ca50 (5 insns) */
uint FUN_0139ca50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc378u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dc37cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc380u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ca70 (5 insns) */
uint FUN_0139ca70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc384u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dc388u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc38cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ca90 (5 insns) */
uint FUN_0139ca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc390u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dc394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cab0 (5 insns) */
uint FUN_0139cab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc39cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dc3a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cad0 (10 insns) */
uint FUN_0139cad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dc3a8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dc3acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb00 (5 insns) */
uint FUN_0139cb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3b4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dc3b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb20 (5 insns) */
uint FUN_0139cb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3c0u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dc3c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb40 (5 insns) */
uint FUN_0139cb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3ccu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dc3d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb60 (5 insns) */
uint FUN_0139cb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3d8u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dc3dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb80 (5 insns) */
uint FUN_0139cb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3e4u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dc3e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cba0 (5 insns) */
uint FUN_0139cba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3f0u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dc3f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cbc0 (5 insns) */
uint FUN_0139cbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3fcu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dc400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cbe0 (5 insns) */
uint FUN_0139cbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc408u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dc40cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc410u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc00 (5 insns) */
uint FUN_0139cc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc414u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dc418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc41cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc20 (5 insns) */
uint FUN_0139cc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc420u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dc424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc40 (5 insns) */
uint FUN_0139cc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc42cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dc430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc60 (5 insns) */
uint FUN_0139cc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc438u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dc43cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc80 (5 insns) */
uint FUN_0139cc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc444u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dc448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc44cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cca0 (5 insns) */
uint FUN_0139cca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc450u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dc454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ccc0 (5 insns) */
uint FUN_0139ccc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc45cu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dc460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cce0 (5 insns) */
uint FUN_0139cce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc468u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dc46cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd00 (5 insns) */
uint FUN_0139cd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc474u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dc478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc47cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd20 (5 insns) */
uint FUN_0139cd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc480u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dc484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd40 (5 insns) */
uint FUN_0139cd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc48cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dc490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd60 (5 insns) */
uint FUN_0139cd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc498u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16dc49cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd80 (5 insns) */
uint FUN_0139cd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4a4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16dc4a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cda0 (5 insns) */
uint FUN_0139cda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4b0u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16dc4b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cdc0 (5 insns) */
uint FUN_0139cdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4bcu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16dc4c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cde0 (5 insns) */
uint FUN_0139cde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4c8u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16dc4ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce00 (5 insns) */
uint FUN_0139ce00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4d4u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16dc4d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce20 (5 insns) */
uint FUN_0139ce20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4e0u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16dc4e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce40 (5 insns) */
uint FUN_0139ce40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4ecu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16dc4f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce60 (5 insns) */
uint FUN_0139ce60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4f8u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16dc4fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc500u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce80 (5 insns) */
uint FUN_0139ce80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc504u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16dc508u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc50cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cea0 (5 insns) */
uint FUN_0139cea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc510u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16dc514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cec0 (5 insns) */
uint FUN_0139cec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc51cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16dc520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cee0 (5 insns) */
uint FUN_0139cee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc528u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16dc52cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc530u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf00 (5 insns) */
uint FUN_0139cf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc534u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16dc538u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc53cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf20 (5 insns) */
uint FUN_0139cf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc540u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16dc544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf40 (5 insns) */
uint FUN_0139cf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc54cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16dc550u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc554u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf60 (5 insns) */
uint FUN_0139cf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc558u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16dc55cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc560u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf80 (5 insns) */
uint FUN_0139cf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc564u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16dc568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc56cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cfa0 (5 insns) */
uint FUN_0139cfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc570u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16dc574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cfc0 (5 insns) */
uint FUN_0139cfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc57cu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16dc580u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc584u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cfe0 (5 insns) */
uint FUN_0139cfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc588u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16dc58cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d000 (5 insns) */
uint FUN_0139d000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc594u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16dc598u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc59cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d020 (5 insns) */
uint FUN_0139d020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5a0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16dc5a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d040 (5 insns) */
uint FUN_0139d040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5acu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16dc5b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d060 (5 insns) */
uint FUN_0139d060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5b8u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16dc5bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d080 (5 insns) */
uint FUN_0139d080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5c4u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16dc5c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d0a0 (5 insns) */
uint FUN_0139d0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5d0u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16dc5d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d0c0 (5 insns) */
uint FUN_0139d0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5dcu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16dc5e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d0e0 (5 insns) */
uint FUN_0139d0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5e8u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16dc5ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d100 (5 insns) */
uint FUN_0139d100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5f4u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16dc5f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d120 (5 insns) */
uint FUN_0139d120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc600u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16dc604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d140 (5 insns) */
uint FUN_0139d140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc60cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16dc610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d160 (5 insns) */
uint FUN_0139d160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc618u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16dc61cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d180 (5 insns) */
uint FUN_0139d180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc624u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16dc628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc62cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d1a0 (5 insns) */
uint FUN_0139d1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc630u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16dc634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d1c0 (5 insns) */
uint FUN_0139d1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc63cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16dc640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d1e0 (7 insns) */
uint FUN_0139d1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5c0u))));
  *(uint *)((uint)GIMG(0x16dc648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc64cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc650u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d210 (7 insns) */
uint FUN_0139d210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5d0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5d4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5d8u))));
  *(uint *)((uint)GIMG(0x16dc654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc658u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc65cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d240 (7 insns) */
uint FUN_0139d240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc594u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc598u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc59cu))));
  *(uint *)((uint)GIMG(0x16dc660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc664u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc668u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d270 (7 insns) */
uint FUN_0139d270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5c4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5c8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5ccu))));
  *(uint *)((uint)GIMG(0x16dc66cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc670u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc674u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d2a0 (7 insns) */
uint FUN_0139d2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5dcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5e0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5e4u))));
  *(uint *)((uint)GIMG(0x16dc678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc67cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc680u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d2d0 (7 insns) */
uint FUN_0139d2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5a8u))));
  *(uint *)((uint)GIMG(0x16dc684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc688u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc68cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d300 (7 insns) */
uint FUN_0139d300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc588u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc58cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc590u))));
  *(uint *)((uint)GIMG(0x16dc690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc694u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc698u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d330 (7 insns) */
uint FUN_0139d330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5e8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5ecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5f0u))));
  *(uint *)((uint)GIMG(0x16dc69cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc6a0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc6a4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d360 (7 insns) */
uint FUN_0139d360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5f4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5f8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5fcu))));
  *(uint *)((uint)GIMG(0x16dc6a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc6acu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc6b0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d390 (5 insns) */
uint FUN_0139d390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc6b4u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16dc6b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc6bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3b0 (4 insns) */
uint FUN_0139d3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca410)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3c0 (4 insns) */
uint FUN_0139d3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca3b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3d0 (4 insns) */
uint FUN_0139d3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca3e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3e0 (6 insns) */
uint FUN_0139d3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16dc10du)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013ca390)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d400 (6 insns) */
uint FUN_0139d400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16dc10eu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013ca3a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d670 (4 insns) */
uint FUN_0139d670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6618u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc10fu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d680 (41 insns) */
uint FUN_0139d680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145c060u)));
  *(uint *)(esp + 0xcu) = (uint)(0x670d7edu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b67c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b67fcu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x149553cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x670d7f4u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d760 (4 insns) */
uint FUN_0139d760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b67c0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc724u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d770 (21 insns) */
uint FUN_0139d770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16dc7a8u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d7d0 (5 insns) */
uint FUN_0139d7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc7dcu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dc7e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc7e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d7f0 (5 insns) */
uint FUN_0139d7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc7e8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dc7ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc7f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d810 (5 insns) */
uint FUN_0139d810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc7f4u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dc7f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc7fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d830 (5 insns) */
uint FUN_0139d830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc800u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dc804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d850 (5 insns) */
uint FUN_0139d850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc80cu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dc810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d870 (5 insns) */
uint FUN_0139d870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc818u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dc81cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d890 (5 insns) */
uint FUN_0139d890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc824u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dc828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc82cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d8b0 (5 insns) */
uint FUN_0139d8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc830u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dc834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d8d0 (5 insns) */
uint FUN_0139d8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc83cu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dc840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d8f0 (5 insns) */
uint FUN_0139d8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc848u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dc84cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d910 (5 insns) */
uint FUN_0139d910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc854u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dc858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc85cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d930 (5 insns) */
uint FUN_0139d930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc860u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dc864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d950 (5 insns) */
uint FUN_0139d950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc86cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dc870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d970 (5 insns) */
uint FUN_0139d970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc878u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dc87cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d990 (5 insns) */
uint FUN_0139d990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc884u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dc888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc88cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d9b0 (5 insns) */
uint FUN_0139d9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc890u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dc894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
