/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013837f0 (7 insns) */
uint FUN_013837f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a89ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a89d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a89d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383830 (5 insns) */
uint FUN_01383830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383850 (12 insns) */
uint FUN_01383850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b78u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383910 (5 insns) */
uint FUN_01383910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383930 (12 insns) */
uint FUN_01383930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5bdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5becu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5bf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5bfcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013839f0 (5 insns) */
uint FUN_013839f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383a10 (12 insns) */
uint FUN_01383a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5c4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c6cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383b30 (7 insns) */
uint FUN_01383b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6270u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6274u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6278u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383b70 (7 insns) */
uint FUN_01383b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c627cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6280u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383bb0 (5 insns) */
uint FUN_01383bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c62acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383bd0 (12 insns) */
uint FUN_01383bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6288u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c628cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6298u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c629cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c30 (5 insns) */
uint FUN_01383c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5cdcu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c5ce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ce4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c50 (5 insns) */
uint FUN_01383c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ce8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c5cecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5cf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c70 (5 insns) */
uint FUN_01383c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5cf4u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c5cf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5cfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c90 (5 insns) */
uint FUN_01383c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d00u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c5d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383cb0 (5 insns) */
uint FUN_01383cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d0cu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c5d10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383cd0 (5 insns) */
uint FUN_01383cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d18u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c5d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383cf0 (5 insns) */
uint FUN_01383cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d24u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c5d28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d10 (5 insns) */
uint FUN_01383d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d30u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c5d34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d30 (5 insns) */
uint FUN_01383d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d3cu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c5d40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d50 (5 insns) */
uint FUN_01383d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d48u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c5d4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d70 (5 insns) */
uint FUN_01383d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d54u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c5d58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d90 (5 insns) */
uint FUN_01383d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d60u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c5d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383db0 (5 insns) */
uint FUN_01383db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d6cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c5d70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383dd0 (5 insns) */
uint FUN_01383dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d78u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c5d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383df0 (5 insns) */
uint FUN_01383df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d84u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c5d88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e10 (5 insns) */
uint FUN_01383e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d90u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c5d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e30 (5 insns) */
uint FUN_01383e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d9cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c5da0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5da4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e50 (5 insns) */
uint FUN_01383e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5da8u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c5dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5db0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e70 (5 insns) */
uint FUN_01383e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5db4u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c5db8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5dbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e90 (5 insns) */
uint FUN_01383e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dc0u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c5dc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5dc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383eb0 (5 insns) */
uint FUN_01383eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dccu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c5dd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5dd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383ed0 (5 insns) */
uint FUN_01383ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dd8u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c5ddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5de0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383ef0 (5 insns) */
uint FUN_01383ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5de4u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c5de8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5decu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f10 (5 insns) */
uint FUN_01383f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5df0u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c5df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5df8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f30 (5 insns) */
uint FUN_01383f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dfcu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c5e00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f50 (5 insns) */
uint FUN_01383f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e08u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c5e0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f70 (5 insns) */
uint FUN_01383f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e14u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c5e18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f90 (5 insns) */
uint FUN_01383f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e20u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c5e24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383fb0 (5 insns) */
uint FUN_01383fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e2cu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c5e30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383fd0 (5 insns) */
uint FUN_01383fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e38u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c5e3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384000 (5 insns) */
uint FUN_01384000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e44u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c5e48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384020 (5 insns) */
uint FUN_01384020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e50u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c5e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384040 (5 insns) */
uint FUN_01384040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e5cu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c5e60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384060 (5 insns) */
uint FUN_01384060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e68u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c5e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384080 (5 insns) */
uint FUN_01384080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e74u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c5e78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013840a0 (5 insns) */
uint FUN_013840a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e80u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c5e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013840c0 (5 insns) */
uint FUN_013840c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e8cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c5e90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013840e0 (5 insns) */
uint FUN_013840e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e98u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c5e9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384100 (5 insns) */
uint FUN_01384100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ea4u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c5ea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384120 (5 insns) */
uint FUN_01384120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5eb0u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c5eb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5eb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384140 (5 insns) */
uint FUN_01384140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ebcu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c5ec0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ec4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384160 (5 insns) */
uint FUN_01384160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ec8u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c5eccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ed0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384180 (5 insns) */
uint FUN_01384180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ed4u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c5ed8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5edcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013841a0 (5 insns) */
uint FUN_013841a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ee0u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c5ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ee8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013841c0 (5 insns) */
uint FUN_013841c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5eecu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c5ef0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ef4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013841e0 (5 insns) */
uint FUN_013841e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ef8u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c5efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384200 (5 insns) */
uint FUN_01384200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f04u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c5f08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384220 (5 insns) */
uint FUN_01384220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f10u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c5f14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384240 (5 insns) */
uint FUN_01384240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f1cu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c5f20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384260 (5 insns) */
uint FUN_01384260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f28u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c5f2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384280 (10 insns) */
uint FUN_01384280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c5f34u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c5f38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013842b0 (5 insns) */
uint FUN_013842b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f40u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c5f44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013842d0 (5 insns) */
uint FUN_013842d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f4cu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c5f50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013842f0 (5 insns) */
uint FUN_013842f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f58u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c5f5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384310 (5 insns) */
uint FUN_01384310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f64u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c5f68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384330 (5 insns) */
uint FUN_01384330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f70u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c5f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384350 (5 insns) */
uint FUN_01384350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f7cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c5f80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384370 (5 insns) */
uint FUN_01384370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f88u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c5f8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384390 (5 insns) */
uint FUN_01384390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f94u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c5f98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013843b0 (5 insns) */
uint FUN_013843b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fa0u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c5fa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013843d0 (5 insns) */
uint FUN_013843d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5facu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c5fb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013843f0 (5 insns) */
uint FUN_013843f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fb8u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c5fbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384410 (5 insns) */
uint FUN_01384410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fc4u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c5fc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384430 (5 insns) */
uint FUN_01384430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fd0u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c5fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384450 (5 insns) */
uint FUN_01384450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fdcu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c5fe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384470 (5 insns) */
uint FUN_01384470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fe8u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c5fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ff0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384490 (5 insns) */
uint FUN_01384490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ff4u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c5ff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ffcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013844b0 (5 insns) */
uint FUN_013844b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6000u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c6004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6008u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013844d0 (5 insns) */
uint FUN_013844d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c600cu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c6010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6014u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013844f0 (5 insns) */
uint FUN_013844f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6018u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c601cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384510 (5 insns) */
uint FUN_01384510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6024u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c6028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c602cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384530 (5 insns) */
uint FUN_01384530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6030u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c6034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384550 (5 insns) */
uint FUN_01384550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c603cu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c6040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6044u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384570 (5 insns) */
uint FUN_01384570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6048u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c604cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6050u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384590 (5 insns) */
uint FUN_01384590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6054u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c6058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c605cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013845b0 (5 insns) */
uint FUN_013845b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6060u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c6064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6068u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013845d0 (5 insns) */
uint FUN_013845d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c606cu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c6070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6074u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013845f0 (5 insns) */
uint FUN_013845f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6078u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c607cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6080u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384610 (5 insns) */
uint FUN_01384610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6084u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c6088u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c608cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384630 (5 insns) */
uint FUN_01384630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6090u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c6094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6098u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384650 (5 insns) */
uint FUN_01384650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c609cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c60a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384670 (5 insns) */
uint FUN_01384670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60a8u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c60acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384690 (5 insns) */
uint FUN_01384690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60b4u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c60b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013846b0 (5 insns) */
uint FUN_013846b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60c0u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c60c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013846d0 (5 insns) */
uint FUN_013846d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60ccu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c60d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013846f0 (5 insns) */
uint FUN_013846f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60d8u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c60dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384710 (5 insns) */
uint FUN_01384710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60e4u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c60e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384730 (5 insns) */
uint FUN_01384730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60f0u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c60f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384750 (5 insns) */
uint FUN_01384750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60fcu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c6100u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6104u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384770 (5 insns) */
uint FUN_01384770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6108u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c610cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6110u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384790 (5 insns) */
uint FUN_01384790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6114u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c6118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c611cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013847b0 (5 insns) */
uint FUN_013847b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6120u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c6124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6128u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013847d0 (5 insns) */
uint FUN_013847d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c612cu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c6130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6134u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013847f0 (5 insns) */
uint FUN_013847f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6138u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c613cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6140u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384810 (5 insns) */
uint FUN_01384810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6144u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c6148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c614cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384830 (5 insns) */
uint FUN_01384830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6150u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c6154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384850 (5 insns) */
uint FUN_01384850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c615cu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c6160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384870 (5 insns) */
uint FUN_01384870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6168u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c616cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384890 (5 insns) */
uint FUN_01384890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6174u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c6178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c617cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013848b0 (5 insns) */
uint FUN_013848b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6180u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c6184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013848d0 (5 insns) */
uint FUN_013848d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c618cu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c6190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013848f0 (5 insns) */
uint FUN_013848f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6198u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c619cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384910 (5 insns) */
uint FUN_01384910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61a4u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c61a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384930 (5 insns) */
uint FUN_01384930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61b0u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c61b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384950 (5 insns) */
uint FUN_01384950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61bcu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c61c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384970 (5 insns) */
uint FUN_01384970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61c8u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c61ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384990 (7 insns) */
uint FUN_01384990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6144u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6148u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c614cu))));
  *(uint *)((uint)GIMG(0x16c61d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c61dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013849c0 (7 insns) */
uint FUN_013849c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c615cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6160u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6164u))));
  *(uint *)((uint)GIMG(0x16c61e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c61e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013849f0 (7 insns) */
uint FUN_013849f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6120u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6124u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6128u))));
  *(uint *)((uint)GIMG(0x16c61ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c61f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384a20 (7 insns) */
uint FUN_01384a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6150u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6154u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6158u))));
  *(uint *)((uint)GIMG(0x16c61f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61fcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6200u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384a50 (7 insns) */
uint FUN_01384a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6168u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c616cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6170u))));
  *(uint *)((uint)GIMG(0x16c6204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6208u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c620cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384a80 (7 insns) */
uint FUN_01384a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c612cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6130u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6134u))));
  *(uint *)((uint)GIMG(0x16c6210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6214u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6218u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ab0 (7 insns) */
uint FUN_01384ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6114u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6118u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c611cu))));
  *(uint *)((uint)GIMG(0x16c621cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6220u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6224u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ae0 (7 insns) */
uint FUN_01384ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6174u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6178u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c617cu))));
  *(uint *)((uint)GIMG(0x16c6228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c622cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6230u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384b10 (7 insns) */
uint FUN_01384b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6180u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6184u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6188u))));
  *(uint *)((uint)GIMG(0x16c6234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6238u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c623cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384b40 (5 insns) */
uint FUN_01384b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6240u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c6244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6248u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384c20 (5 insns) */
uint FUN_01384c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c6344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c634cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384c40 (12 insns) */
uint FUN_01384c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6320u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c632cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6330u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c633cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6340u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ca0 (3 insns) */
uint FUN_01384ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8ac4u))));
  *(uint *)((uint)GIMG(0x16c62c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384d70 (5 insns) */
uint FUN_01384d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c6934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c693cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384d90 (6 insns) */
uint FUN_01384d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c690cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384dc0 (12 insns) */
uint FUN_01384dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6910u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c691cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6920u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c692cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6930u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e20 (5 insns) */
uint FUN_01384e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6390u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c6394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e40 (5 insns) */
uint FUN_01384e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c639cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c63a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e60 (5 insns) */
uint FUN_01384e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63a8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c63acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e80 (5 insns) */
uint FUN_01384e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63b4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c63b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ea0 (5 insns) */
uint FUN_01384ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63c0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c63c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ec0 (5 insns) */
uint FUN_01384ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63ccu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c63d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ee0 (5 insns) */
uint FUN_01384ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63d8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c63dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f00 (5 insns) */
uint FUN_01384f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63e4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c63e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f20 (5 insns) */
uint FUN_01384f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63f0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c63f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f40 (5 insns) */
uint FUN_01384f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63fcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c6400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f60 (5 insns) */
uint FUN_01384f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6408u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c640cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6410u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f80 (5 insns) */
uint FUN_01384f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6414u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c6418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c641cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384fa0 (5 insns) */
uint FUN_01384fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6420u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c6424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384fc0 (5 insns) */
uint FUN_01384fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c642cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c6430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384fe0 (5 insns) */
uint FUN_01384fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6438u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c643cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385000 (5 insns) */
uint FUN_01385000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6444u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c6448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c644cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385020 (5 insns) */
uint FUN_01385020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6450u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c6454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385040 (5 insns) */
uint FUN_01385040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c645cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c6460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385060 (5 insns) */
uint FUN_01385060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6468u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c646cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385080 (5 insns) */
uint FUN_01385080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6474u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c6478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c647cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013850a0 (5 insns) */
uint FUN_013850a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6480u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c6484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013850c0 (5 insns) */
uint FUN_013850c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c648cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c6490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013850e0 (5 insns) */
uint FUN_013850e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6498u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c649cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385100 (5 insns) */
uint FUN_01385100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64a4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c64a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385120 (5 insns) */
uint FUN_01385120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64b0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c64b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385140 (5 insns) */
uint FUN_01385140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64bcu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c64c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385160 (5 insns) */
uint FUN_01385160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64c8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c64ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385180 (5 insns) */
uint FUN_01385180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64d4u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c64d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013851a0 (5 insns) */
uint FUN_013851a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64e0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c64e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013851c0 (5 insns) */
uint FUN_013851c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64ecu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c64f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013851e0 (5 insns) */
uint FUN_013851e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64f8u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c64fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6500u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385200 (5 insns) */
uint FUN_01385200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6504u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c6508u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c650cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385220 (5 insns) */
uint FUN_01385220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6510u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c6514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385240 (5 insns) */
uint FUN_01385240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c651cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c6520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385260 (5 insns) */
uint FUN_01385260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6528u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c652cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6530u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385280 (5 insns) */
uint FUN_01385280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6534u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c6538u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c653cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013852a0 (5 insns) */
uint FUN_013852a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6540u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c6544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013852c0 (5 insns) */
uint FUN_013852c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c654cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c6550u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6554u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013852e0 (5 insns) */
uint FUN_013852e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6558u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c655cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6560u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385300 (5 insns) */
uint FUN_01385300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6564u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c6568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c656cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385320 (5 insns) */
uint FUN_01385320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6570u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c6574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385340 (5 insns) */
uint FUN_01385340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c657cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c6580u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6584u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385360 (5 insns) */
uint FUN_01385360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6588u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c658cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385380 (5 insns) */
uint FUN_01385380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6594u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c6598u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c659cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013853a0 (5 insns) */
uint FUN_013853a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65a0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c65a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013853c0 (5 insns) */
uint FUN_013853c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65acu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c65b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013853e0 (5 insns) */
uint FUN_013853e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65b8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c65bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385400 (5 insns) */
uint FUN_01385400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65c4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c65c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385420 (5 insns) */
uint FUN_01385420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65d0u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c65d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385440 (5 insns) */
uint FUN_01385440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65dcu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c65e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385460 (10 insns) */
uint FUN_01385460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c65e8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c65ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385490 (5 insns) */
uint FUN_01385490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65f4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c65f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013854b0 (5 insns) */
uint FUN_013854b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6600u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c6604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013854d0 (5 insns) */
uint FUN_013854d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c660cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c6610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013854f0 (5 insns) */
uint FUN_013854f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6618u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c661cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385510 (5 insns) */
uint FUN_01385510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6624u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c6628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c662cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385530 (5 insns) */
uint FUN_01385530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6630u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c6634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385550 (5 insns) */
uint FUN_01385550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c663cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c6640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385570 (5 insns) */
uint FUN_01385570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6648u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c664cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6650u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385590 (5 insns) */
uint FUN_01385590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6654u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c6658u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c665cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013855b0 (5 insns) */
uint FUN_013855b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6660u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c6664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013855d0 (5 insns) */
uint FUN_013855d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c666cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c6670u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6674u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013855f0 (5 insns) */
uint FUN_013855f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6678u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c667cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6680u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385610 (5 insns) */
uint FUN_01385610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6684u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c6688u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c668cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385630 (5 insns) */
uint FUN_01385630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6690u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c6694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6698u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385650 (5 insns) */
uint FUN_01385650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c669cu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c66a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385670 (5 insns) */
uint FUN_01385670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66a8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c66acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385690 (5 insns) */
uint FUN_01385690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66b4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c66b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013856b0 (5 insns) */
uint FUN_013856b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66c0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c66c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013856d0 (5 insns) */
uint FUN_013856d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66ccu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c66d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013856f0 (5 insns) */
uint FUN_013856f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66d8u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c66dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385710 (5 insns) */
uint FUN_01385710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66e4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c66e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385730 (5 insns) */
uint FUN_01385730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66f0u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c66f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c66f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385750 (5 insns) */
uint FUN_01385750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c66fcu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c6700u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6704u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385770 (5 insns) */
uint FUN_01385770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6708u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c670cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6710u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385790 (5 insns) */
uint FUN_01385790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6714u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c6718u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c671cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013857b0 (5 insns) */
uint FUN_013857b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6720u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c6724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6728u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013857d0 (5 insns) */
uint FUN_013857d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c672cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c6730u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013857f0 (5 insns) */
uint FUN_013857f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6738u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c673cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6740u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385810 (5 insns) */
uint FUN_01385810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6744u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c6748u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c674cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385830 (5 insns) */
uint FUN_01385830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6750u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c6754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6758u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385850 (5 insns) */
uint FUN_01385850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c675cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c6760u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6764u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385870 (5 insns) */
uint FUN_01385870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6768u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c676cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6770u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385890 (5 insns) */
uint FUN_01385890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6774u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c6778u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c677cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013858b0 (5 insns) */
uint FUN_013858b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6780u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c6784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6788u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013858d0 (5 insns) */
uint FUN_013858d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c678cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c6790u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013858f0 (5 insns) */
uint FUN_013858f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6798u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c679cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385910 (5 insns) */
uint FUN_01385910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67a4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c67a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385930 (5 insns) */
uint FUN_01385930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67b0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c67b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385950 (5 insns) */
uint FUN_01385950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67bcu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c67c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385970 (5 insns) */
uint FUN_01385970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67c8u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c67ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385990 (5 insns) */
uint FUN_01385990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67d4u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c67d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013859b0 (5 insns) */
uint FUN_013859b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67e0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c67e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013859d0 (5 insns) */
uint FUN_013859d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67ecu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c67f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c67f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013859f0 (5 insns) */
uint FUN_013859f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c67f8u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c67fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6800u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385a10 (5 insns) */
uint FUN_01385a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6804u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c6808u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c680cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385a30 (5 insns) */
uint FUN_01385a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6810u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c6814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6818u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385a50 (5 insns) */
uint FUN_01385a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c681cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c6820u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385a70 (5 insns) */
uint FUN_01385a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6828u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c682cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385a90 (5 insns) */
uint FUN_01385a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6834u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c6838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c683cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385ab0 (5 insns) */
uint FUN_01385ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6840u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c6844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6848u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385ad0 (5 insns) */
uint FUN_01385ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c684cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c6850u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6854u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385af0 (5 insns) */
uint FUN_01385af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6858u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c685cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6860u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385b10 (5 insns) */
uint FUN_01385b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6864u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c6868u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c686cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385b30 (5 insns) */
uint FUN_01385b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6870u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c6874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6878u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385b50 (5 insns) */
uint FUN_01385b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c687cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c6880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6884u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385b70 (7 insns) */
uint FUN_01385b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c67f8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c67fcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6800u))));
  *(uint *)((uint)GIMG(0x16c6888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c688cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6890u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385ba0 (7 insns) */
uint FUN_01385ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6810u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6814u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6818u))));
  *(uint *)((uint)GIMG(0x16c6894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6898u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c689cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385bd0 (7 insns) */
uint FUN_01385bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c67d4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c67d8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c67dcu))));
  *(uint *)((uint)GIMG(0x16c68a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68a4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c68a8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385c00 (7 insns) */
uint FUN_01385c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6804u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6808u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c680cu))));
  *(uint *)((uint)GIMG(0x16c68acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68b0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c68b4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385c30 (7 insns) */
uint FUN_01385c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c681cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6820u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6824u))));
  *(uint *)((uint)GIMG(0x16c68b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c68c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385c60 (7 insns) */
uint FUN_01385c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c67e0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c67e4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c67e8u))));
  *(uint *)((uint)GIMG(0x16c68c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68c8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c68ccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385c90 (7 insns) */
uint FUN_01385c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c67c8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c67ccu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c67d0u))));
  *(uint *)((uint)GIMG(0x16c68d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68d4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c68d8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385cc0 (7 insns) */
uint FUN_01385cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6828u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c682cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6830u))));
  *(uint *)((uint)GIMG(0x16c68dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68e0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c68e4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385cf0 (7 insns) */
uint FUN_01385cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6834u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6838u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c683cu))));
  *(uint *)((uint)GIMG(0x16c68e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68ecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c68f0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385d20 (5 insns) */
uint FUN_01385d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c68f4u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c68f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c68fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385da0 (5 insns) */
uint FUN_01385da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c69e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385dc0 (6 insns) */
uint FUN_01385dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c69acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385df0 (12 insns) */
uint FUN_01385df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c69c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c69c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c69d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c69e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385e50 (6 insns) */
uint FUN_01385e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c69bcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c8110)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385e70 (6 insns) */
uint FUN_01385e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c69bdu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c8120)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385e90 (3 insns) */
uint FUN_01385e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8b54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c69c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385eb0 (14 insns) */
uint FUN_01385eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c69f4u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c8130)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385fa0 (7 insns) */
uint FUN_01385fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8c50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6ac8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8c54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6accu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8c58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6ad0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385fe0 (7 insns) */
uint FUN_01385fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8c5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6abcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8c60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6ac0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8c64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386020 (5 insns) */
uint FUN_01386020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c6aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6aacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386040 (12 insns) */
uint FUN_01386040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6a80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6a90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6aa0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013860a0 (3 insns) */
uint FUN_013860a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8c4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6ab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013860c0 (7 insns) */
uint FUN_013860c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c6ab4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013860e0 (7 insns) */
uint FUN_013860e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c6ab8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386160 (6 insns) */
uint FUN_01386160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c7088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c708cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c7090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c7094u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386190 (5 insns) */
uint FUN_01386190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b18u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c6b1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013861b0 (5 insns) */
uint FUN_013861b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b24u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c6b28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013861d0 (5 insns) */
uint FUN_013861d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b30u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c6b34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013861f0 (5 insns) */
uint FUN_013861f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b3cu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c6b40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386210 (5 insns) */
uint FUN_01386210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b48u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c6b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386230 (5 insns) */
uint FUN_01386230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b54u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c6b58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386250 (5 insns) */
uint FUN_01386250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b60u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c6b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386270 (5 insns) */
uint FUN_01386270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b6cu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c6b70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386290 (5 insns) */
uint FUN_01386290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b78u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c6b7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013862b0 (5 insns) */
uint FUN_013862b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b84u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c6b88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013862d0 (5 insns) */
uint FUN_013862d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b90u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c6b94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6b98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013862f0 (5 insns) */
uint FUN_013862f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6b9cu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c6ba0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ba4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386310 (5 insns) */
uint FUN_01386310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ba8u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c6bacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6bb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386330 (5 insns) */
uint FUN_01386330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6bb4u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c6bb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6bbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386350 (5 insns) */
uint FUN_01386350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6bc0u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c6bc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6bc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386370 (5 insns) */
uint FUN_01386370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6bccu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c6bd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6bd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386390 (5 insns) */
uint FUN_01386390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6bd8u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c6bdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6be0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013863b0 (5 insns) */
uint FUN_013863b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6be4u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c6be8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6becu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013863d0 (5 insns) */
uint FUN_013863d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6bf0u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c6bf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6bf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013863f0 (5 insns) */
uint FUN_013863f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6bfcu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c6c00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386410 (5 insns) */
uint FUN_01386410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c08u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c6c0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386430 (5 insns) */
uint FUN_01386430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c14u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c6c18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386450 (5 insns) */
uint FUN_01386450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c20u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c6c24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386470 (5 insns) */
uint FUN_01386470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c2cu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c6c30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386490 (5 insns) */
uint FUN_01386490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c38u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c6c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013864b0 (5 insns) */
uint FUN_013864b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c44u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c6c48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013864d0 (5 insns) */
uint FUN_013864d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c50u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c6c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013864f0 (5 insns) */
uint FUN_013864f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c5cu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c6c60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386510 (5 insns) */
uint FUN_01386510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c68u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c6c6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386530 (5 insns) */
uint FUN_01386530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c74u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c6c78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386550 (5 insns) */
uint FUN_01386550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c80u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c6c84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386570 (5 insns) */
uint FUN_01386570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c8cu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c6c90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6c94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386590 (5 insns) */
uint FUN_01386590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6c98u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c6c9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ca0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013865b0 (5 insns) */
uint FUN_013865b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ca4u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c6ca8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6cacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013865d0 (5 insns) */
uint FUN_013865d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6cb0u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c6cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6cb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013865f0 (5 insns) */
uint FUN_013865f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6cbcu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c6cc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6cc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386610 (5 insns) */
uint FUN_01386610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6cc8u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c6cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6cd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386630 (5 insns) */
uint FUN_01386630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6cd4u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c6cd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6cdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386650 (5 insns) */
uint FUN_01386650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ce0u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c6ce4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ce8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386670 (5 insns) */
uint FUN_01386670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6cecu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c6cf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6cf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386690 (5 insns) */
uint FUN_01386690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6cf8u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c6cfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013866b0 (5 insns) */
uint FUN_013866b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d04u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c6d08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013866d0 (5 insns) */
uint FUN_013866d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d10u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c6d14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013866f0 (5 insns) */
uint FUN_013866f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d1cu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c6d20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386710 (5 insns) */
uint FUN_01386710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d28u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c6d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386730 (5 insns) */
uint FUN_01386730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d34u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c6d38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386750 (5 insns) */
uint FUN_01386750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d40u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c6d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386770 (5 insns) */
uint FUN_01386770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d4cu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c6d50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386790 (5 insns) */
uint FUN_01386790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d58u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c6d5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013867b0 (5 insns) */
uint FUN_013867b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d64u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c6d68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013867d0 (10 insns) */
uint FUN_013867d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c6d70u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c6d74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386800 (5 insns) */
uint FUN_01386800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d7cu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c6d80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386820 (5 insns) */
uint FUN_01386820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d88u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c6d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386840 (5 insns) */
uint FUN_01386840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6d94u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c6d98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6d9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386860 (5 insns) */
uint FUN_01386860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6da0u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c6da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6da8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386880 (5 insns) */
uint FUN_01386880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6dacu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c6db0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6db4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013868a0 (5 insns) */
uint FUN_013868a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6db8u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c6dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6dc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013868c0 (5 insns) */
uint FUN_013868c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6dc4u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c6dc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6dccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013868e0 (5 insns) */
uint FUN_013868e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6dd0u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c6dd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6dd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386900 (5 insns) */
uint FUN_01386900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ddcu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c6de0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6de4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386920 (5 insns) */
uint FUN_01386920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6de8u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c6decu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6df0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386940 (5 insns) */
uint FUN_01386940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6df4u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c6df8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6dfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386960 (5 insns) */
uint FUN_01386960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e00u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c6e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386980 (5 insns) */
uint FUN_01386980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e0cu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c6e10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013869a0 (5 insns) */
uint FUN_013869a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e18u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c6e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013869c0 (5 insns) */
uint FUN_013869c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e24u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c6e28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013869e0 (5 insns) */
uint FUN_013869e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e30u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c6e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386a00 (5 insns) */
uint FUN_01386a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e3cu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c6e40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386a20 (5 insns) */
uint FUN_01386a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e48u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c6e4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386a40 (5 insns) */
uint FUN_01386a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e54u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c6e58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386a60 (5 insns) */
uint FUN_01386a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e60u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c6e64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386a80 (5 insns) */
uint FUN_01386a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e6cu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c6e70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386aa0 (5 insns) */
uint FUN_01386aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e78u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c6e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ac0 (5 insns) */
uint FUN_01386ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e84u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c6e88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ae0 (5 insns) */
uint FUN_01386ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e90u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c6e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6e98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386b00 (5 insns) */
uint FUN_01386b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6e9cu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c6ea0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386b20 (5 insns) */
uint FUN_01386b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ea8u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c6eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6eb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386b40 (5 insns) */
uint FUN_01386b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6eb4u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c6eb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ebcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386b60 (5 insns) */
uint FUN_01386b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ec0u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c6ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ec8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386b80 (5 insns) */
uint FUN_01386b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6eccu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c6ed0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ba0 (5 insns) */
uint FUN_01386ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ed8u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c6edcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ee0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386bc0 (5 insns) */
uint FUN_01386bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ee4u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c6ee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6eecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386be0 (5 insns) */
uint FUN_01386be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ef0u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c6ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ef8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386c00 (5 insns) */
uint FUN_01386c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6efcu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c6f00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386c20 (5 insns) */
uint FUN_01386c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f08u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c6f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386c40 (5 insns) */
uint FUN_01386c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f14u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c6f18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386c60 (5 insns) */
uint FUN_01386c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f20u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c6f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386c80 (5 insns) */
uint FUN_01386c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f2cu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c6f30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ca0 (5 insns) */
uint FUN_01386ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f38u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c6f3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386cc0 (5 insns) */
uint FUN_01386cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f44u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c6f48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ce0 (5 insns) */
uint FUN_01386ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f50u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c6f54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386d00 (5 insns) */
uint FUN_01386d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f5cu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c6f60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386d20 (5 insns) */
uint FUN_01386d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f68u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c6f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386d40 (5 insns) */
uint FUN_01386d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f74u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c6f78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386d60 (5 insns) */
uint FUN_01386d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f80u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c6f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386d80 (5 insns) */
uint FUN_01386d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f8cu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c6f90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6f94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386da0 (5 insns) */
uint FUN_01386da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6f98u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c6f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6fa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386dc0 (5 insns) */
uint FUN_01386dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6fa4u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c6fa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6facu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386de0 (5 insns) */
uint FUN_01386de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6fb0u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c6fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6fb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386e00 (5 insns) */
uint FUN_01386e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6fbcu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c6fc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386e20 (5 insns) */
uint FUN_01386e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6fc8u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c6fccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6fd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386e40 (5 insns) */
uint FUN_01386e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6fd4u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c6fd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6fdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386e60 (5 insns) */
uint FUN_01386e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6fe0u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c6fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6fe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386e80 (5 insns) */
uint FUN_01386e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6fecu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c6ff0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6ff4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ea0 (5 insns) */
uint FUN_01386ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6ff8u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c6ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ec0 (5 insns) */
uint FUN_01386ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c7004u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c7008u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c700cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386ee0 (7 insns) */
uint FUN_01386ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6f80u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6f84u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6f88u))));
  *(uint *)((uint)GIMG(0x16c7010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7014u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c7018u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386f10 (7 insns) */
uint FUN_01386f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6f98u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6f9cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6fa0u))));
  *(uint *)((uint)GIMG(0x16c701cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7020u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c7024u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386f40 (7 insns) */
uint FUN_01386f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6f5cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6f60u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6f64u))));
  *(uint *)((uint)GIMG(0x16c7028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c702cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c7030u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386f70 (7 insns) */
uint FUN_01386f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6f8cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6f90u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6f94u))));
  *(uint *)((uint)GIMG(0x16c7034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7038u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c703cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386fa0 (7 insns) */
uint FUN_01386fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6fa4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6fa8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6facu))));
  *(uint *)((uint)GIMG(0x16c7040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7044u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c7048u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01386fd0 (7 insns) */
uint FUN_01386fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6f68u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6f6cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6f70u))));
  *(uint *)((uint)GIMG(0x16c704cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7050u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c7054u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387000 (7 insns) */
uint FUN_01387000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6f50u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6f54u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6f58u))));
  *(uint *)((uint)GIMG(0x16c7058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c705cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c7060u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387030 (7 insns) */
uint FUN_01387030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6fb0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6fb4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6fb8u))));
  *(uint *)((uint)GIMG(0x16c7064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7068u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c706cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387060 (7 insns) */
uint FUN_01387060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6fbcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6fc0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6fc4u))));
  *(uint *)((uint)GIMG(0x16c7070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7074u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c7078u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387090 (5 insns) */
uint FUN_01387090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c707cu)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c7080u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c7084u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013870b0 (4 insns) */
uint FUN_013870b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c81a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013870c0 (4 insns) */
uint FUN_013870c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8140)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013870d0 (4 insns) */
uint FUN_013870d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8170)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013870e0 (6 insns) */
uint FUN_013870e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c70a4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c81d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387100 (6 insns) */
uint FUN_01387100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c70a5u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c81e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387120 (3 insns) */
uint FUN_01387120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8e14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c70a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387140 (3 insns) */
uint FUN_01387140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8e28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c710cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387220 (6 insns) */
uint FUN_01387220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c70c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c70c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c70c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c70ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387250 (4 insns) */
uint FUN_01387250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c82d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387260 (4 insns) */
uint FUN_01387260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8270)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387270 (4 insns) */
uint FUN_01387270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c82a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387280 (6 insns) */
uint FUN_01387280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c7100u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c81f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013872a0 (6 insns) */
uint FUN_013872a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c7101u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c8200)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013872c0 (5 insns) */
uint FUN_013872c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x1488090u));
  *(float *)((uint)GIMG(0x16c7104u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013872e0 (4 insns) */
uint FUN_013872e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16c7104u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c7108u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387300 (4 insns) */
uint FUN_01387300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16c710cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16c7110u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387320 (3 insns) */
uint FUN_01387320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8e30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c7114u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387340 (7 insns) */
uint FUN_01387340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c7118u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387360 (7 insns) */
uint FUN_01387360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c711cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01387380 (4 insns) */
uint FUN_01387380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8250)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}
