/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01321280 (21 insns) */
uint FUN_01321280(void)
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
  edi = (uint)(((uint)GIMG(0x16879d4u)));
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

/* lifted from 0x013212e0 (4 insns) */
uint FUN_013212e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2d80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321370 (4 insns) */
uint FUN_01321370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b308u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1687accu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321380 (22 insns) */
uint FUN_01321380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16880f0u)));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321440 (7 insns) */
uint FUN_01321440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b3d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b3d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b3d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321480 (5 insns) */
uint FUN_01321480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16880c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013214a0 (6 insns) */
uint FUN_013214a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1687afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1687b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013214d0 (12 insns) */
uint FUN_013214d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16880a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16880b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16880c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321530 (3 insns) */
uint FUN_01321530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x156b3ecu))));
  *(uint *)((uint)GIMG(0x1687b30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321540 (5 insns) */
uint FUN_01321540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b34u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1687b38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321560 (5 insns) */
uint FUN_01321560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b40u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1687b44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321580 (5 insns) */
uint FUN_01321580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b4cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1687b50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013215a0 (5 insns) */
uint FUN_013215a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b58u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1687b5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013215c0 (5 insns) */
uint FUN_013215c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b64u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1687b68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013215e0 (5 insns) */
uint FUN_013215e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b70u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1687b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321600 (5 insns) */
uint FUN_01321600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b7cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1687b80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321620 (5 insns) */
uint FUN_01321620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b88u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1687b8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321640 (5 insns) */
uint FUN_01321640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687b94u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1687b98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687b9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321660 (5 insns) */
uint FUN_01321660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ba0u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1687ba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ba8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321680 (5 insns) */
uint FUN_01321680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bacu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1687bb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013216a0 (5 insns) */
uint FUN_013216a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bb8u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1687bbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013216c0 (5 insns) */
uint FUN_013216c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bc4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1687bc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013216e0 (5 insns) */
uint FUN_013216e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bd0u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1687bd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321700 (5 insns) */
uint FUN_01321700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bdcu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1687be0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687be4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321720 (5 insns) */
uint FUN_01321720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687be8u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1687becu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321740 (5 insns) */
uint FUN_01321740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687bf4u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1687bf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687bfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321760 (5 insns) */
uint FUN_01321760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c00u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1687c04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321780 (5 insns) */
uint FUN_01321780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c0cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1687c10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013217a0 (5 insns) */
uint FUN_013217a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c18u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1687c1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013217c0 (5 insns) */
uint FUN_013217c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c24u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1687c28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013217e0 (5 insns) */
uint FUN_013217e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c30u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1687c34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321800 (5 insns) */
uint FUN_01321800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c3cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1687c40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321820 (5 insns) */
uint FUN_01321820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c48u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1687c4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321840 (5 insns) */
uint FUN_01321840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c54u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x1687c58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321860 (5 insns) */
uint FUN_01321860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c60u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1687c64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321880 (5 insns) */
uint FUN_01321880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c6cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1687c70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013218a0 (5 insns) */
uint FUN_013218a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c78u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1687c7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013218c0 (5 insns) */
uint FUN_013218c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c84u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1687c88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013218e0 (5 insns) */
uint FUN_013218e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c90u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1687c94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687c98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321900 (5 insns) */
uint FUN_01321900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687c9cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1687ca0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ca4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321920 (5 insns) */
uint FUN_01321920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ca8u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1687cacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321940 (5 insns) */
uint FUN_01321940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cb4u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1687cb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321960 (5 insns) */
uint FUN_01321960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cc0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1687cc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321980 (5 insns) */
uint FUN_01321980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cccu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1687cd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013219a0 (5 insns) */
uint FUN_013219a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cd8u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1687cdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ce0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013219c0 (5 insns) */
uint FUN_013219c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ce4u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1687ce8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013219e0 (5 insns) */
uint FUN_013219e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cf0u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1687cf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687cf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a00 (5 insns) */
uint FUN_01321a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687cfcu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1687d00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a20 (5 insns) */
uint FUN_01321a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d08u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1687d0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a40 (5 insns) */
uint FUN_01321a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d14u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1687d18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a60 (5 insns) */
uint FUN_01321a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d20u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1687d24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321a80 (5 insns) */
uint FUN_01321a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d2cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1687d30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321aa0 (5 insns) */
uint FUN_01321aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d38u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1687d3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ac0 (5 insns) */
uint FUN_01321ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d44u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x1687d48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ae0 (5 insns) */
uint FUN_01321ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d50u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1687d54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b00 (5 insns) */
uint FUN_01321b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d5cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1687d60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b20 (5 insns) */
uint FUN_01321b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d68u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1687d6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b40 (5 insns) */
uint FUN_01321b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d74u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1687d78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b60 (5 insns) */
uint FUN_01321b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d80u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1687d84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321b80 (10 insns) */
uint FUN_01321b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1687d8cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1687d90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687d94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321bb0 (5 insns) */
uint FUN_01321bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687d98u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1687d9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687da0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321bd0 (5 insns) */
uint FUN_01321bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687da4u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1687da8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687dacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321bf0 (5 insns) */
uint FUN_01321bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687db0u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1687db4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687db8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c10 (5 insns) */
uint FUN_01321c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687dbcu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1687dc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687dc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c30 (5 insns) */
uint FUN_01321c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687dc8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1687dccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687dd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c50 (5 insns) */
uint FUN_01321c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687dd4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1687dd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ddcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c70 (5 insns) */
uint FUN_01321c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687de0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1687de4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687de8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321c90 (5 insns) */
uint FUN_01321c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687decu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1687df0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687df4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321cb0 (5 insns) */
uint FUN_01321cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687df8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1687dfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321cd0 (5 insns) */
uint FUN_01321cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e04u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1687e08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321cf0 (5 insns) */
uint FUN_01321cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e10u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1687e14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d10 (5 insns) */
uint FUN_01321d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e1cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1687e20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d30 (5 insns) */
uint FUN_01321d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e28u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1687e2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d50 (5 insns) */
uint FUN_01321d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e34u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x1687e38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d70 (5 insns) */
uint FUN_01321d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e40u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1687e44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321d90 (5 insns) */
uint FUN_01321d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e4cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1687e50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321db0 (5 insns) */
uint FUN_01321db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e58u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1687e5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321dd0 (5 insns) */
uint FUN_01321dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e64u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x1687e68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321df0 (5 insns) */
uint FUN_01321df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e70u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1687e74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e10 (5 insns) */
uint FUN_01321e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e7cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1687e80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e30 (5 insns) */
uint FUN_01321e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e88u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x1687e8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e50 (5 insns) */
uint FUN_01321e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687e94u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1687e98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687e9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e70 (5 insns) */
uint FUN_01321e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ea0u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1687ea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ea8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321e90 (5 insns) */
uint FUN_01321e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687eacu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1687eb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687eb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321eb0 (5 insns) */
uint FUN_01321eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687eb8u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1687ebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ec0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ed0 (5 insns) */
uint FUN_01321ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ec4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1687ec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687eccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321ef0 (5 insns) */
uint FUN_01321ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ed0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1687ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ed8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f10 (5 insns) */
uint FUN_01321f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687edcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1687ee0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ee4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f30 (5 insns) */
uint FUN_01321f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ee8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1687eecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ef0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f50 (5 insns) */
uint FUN_01321f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ef4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1687ef8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687efcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f70 (5 insns) */
uint FUN_01321f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f00u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1687f04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321f90 (5 insns) */
uint FUN_01321f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f0cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1687f10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321fb0 (5 insns) */
uint FUN_01321fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f18u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1687f1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01321fd0 (5 insns) */
uint FUN_01321fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f24u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x1687f28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322000 (5 insns) */
uint FUN_01322000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f30u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1687f34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322020 (5 insns) */
uint FUN_01322020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f3cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1687f40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322040 (5 insns) */
uint FUN_01322040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f48u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1687f4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322060 (5 insns) */
uint FUN_01322060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f54u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x1687f58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322080 (5 insns) */
uint FUN_01322080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f60u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1687f64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013220a0 (5 insns) */
uint FUN_013220a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f6cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1687f70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013220c0 (5 insns) */
uint FUN_013220c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f78u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1687f7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013220e0 (5 insns) */
uint FUN_013220e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f84u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1687f88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322100 (5 insns) */
uint FUN_01322100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f90u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1687f94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687f98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322120 (5 insns) */
uint FUN_01322120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687f9cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1687fa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687fa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322140 (5 insns) */
uint FUN_01322140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687fa8u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1687facu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687fb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322160 (5 insns) */
uint FUN_01322160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687fb4u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1687fb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687fbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322180 (5 insns) */
uint FUN_01322180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687fc0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1687fc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687fc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013221a0 (5 insns) */
uint FUN_013221a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687fccu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1687fd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687fd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013221c0 (5 insns) */
uint FUN_013221c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687fd8u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1687fdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687fe0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013221e0 (5 insns) */
uint FUN_013221e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687fe4u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1687fe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687fecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322200 (5 insns) */
uint FUN_01322200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ff0u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1687ff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1687ff8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322220 (5 insns) */
uint FUN_01322220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1687ffcu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x1688000u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688004u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322240 (5 insns) */
uint FUN_01322240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688008u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x168800cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688010u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322260 (5 insns) */
uint FUN_01322260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688014u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x1688018u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168801cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322280 (5 insns) */
uint FUN_01322280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688020u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x1688024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013222a0 (7 insns) */
uint FUN_013222a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687f9cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687fa0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687fa4u))));
  *(uint *)((uint)GIMG(0x168802cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688030u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688034u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013222d0 (7 insns) */
uint FUN_013222d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687fb4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687fb8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687fbcu))));
  *(uint *)((uint)GIMG(0x1688038u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168803cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688040u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322300 (7 insns) */
uint FUN_01322300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687f78u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687f7cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687f80u))));
  *(uint *)((uint)GIMG(0x1688044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688048u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168804cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322330 (7 insns) */
uint FUN_01322330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687fa8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687facu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687fb0u))));
  *(uint *)((uint)GIMG(0x1688050u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688054u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688058u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322360 (7 insns) */
uint FUN_01322360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687fc0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687fc4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687fc8u))));
  *(uint *)((uint)GIMG(0x168805cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688060u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688064u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322390 (7 insns) */
uint FUN_01322390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687f84u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687f88u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687f8cu))));
  *(uint *)((uint)GIMG(0x1688068u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168806cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688070u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013223c0 (7 insns) */
uint FUN_013223c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687f6cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687f70u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687f74u))));
  *(uint *)((uint)GIMG(0x1688074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688078u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168807cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013223f0 (7 insns) */
uint FUN_013223f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687fccu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687fd0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687fd4u))));
  *(uint *)((uint)GIMG(0x1688080u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688084u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688088u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322420 (7 insns) */
uint FUN_01322420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1687fd8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687fdcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1687fe0u))));
  *(uint *)((uint)GIMG(0x168808cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688090u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688094u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322450 (5 insns) */
uint FUN_01322450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688098u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x168809cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16880a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322470 (7 insns) */
uint FUN_01322470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1687ad4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1687ad8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1687adcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16880dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013224b0 (4 insns) */
uint FUN_013224b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b434u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16880ecu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013224c0 (57 insns) */
uint FUN_013224c0(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x43c4baau);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b72e30));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00b74a40));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156b478u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1465178u)));
  *(uint *)(esp + 0xcu) = (uint)(0x5495db5u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x55a0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156b4b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156b4f0u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x146515cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x4ceab2bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b753b0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00b74a60));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b74b10));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00b76750));
  *(uint *)(esp + 0x10u) = (uint)(0x56c0u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322600 (4 insns) */
uint FUN_01322600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b478u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16880edu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322610 (21 insns) */
uint FUN_01322610(void)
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
  edi = (uint)(((uint)GIMG(0x1688158u)));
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

/* lifted from 0x01322670 (4 insns) */
uint FUN_01322670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2da0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013226e0 (5 insns) */
uint FUN_013226e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16881b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322700 (12 insns) */
uint FUN_01322700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16881bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16881c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16881d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16881dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322760 (6 insns) */
uint FUN_01322760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16881e0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c2dc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322780 (6 insns) */
uint FUN_01322780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16881e1u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c2dd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013227a0 (4 insns) */
uint FUN_013227a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b58cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16881e2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013227b0 (3 insns) */
uint FUN_013227b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b5dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322830 (7 insns) */
uint FUN_01322830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b5ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688284u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b5f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688288u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b5f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168828cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322870 (7 insns) */
uint FUN_01322870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b5f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688278u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b5fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168827cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013228b0 (5 insns) */
uint FUN_013228b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x168823cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688244u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013228d0 (6 insns) */
uint FUN_013228d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168822cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322900 (12 insns) */
uint FUN_01322900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688248u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168824cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688258u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168825cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688268u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322960 (6 insns) */
uint FUN_01322960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168826cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c2de0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01322980 (6 insns) */
uint FUN_01322980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168826du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c2df0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013229a0 (3 insns) */
uint FUN_013229a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156b5d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013229c0 (4 insns) */
uint FUN_013229c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b6f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168826eu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013229d0 (21 insns) */
uint FUN_013229d0(void)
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
  edi = (uint)(((uint)GIMG(0x16882b8u)));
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

/* lifted from 0x01323310 (4 insns) */
uint FUN_01323310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156b758u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16882ddu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323320 (5 insns) */
uint FUN_01323320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688308u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x168830cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688310u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323340 (5 insns) */
uint FUN_01323340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688314u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1688318u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168831cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323360 (5 insns) */
uint FUN_01323360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688320u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1688324u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688328u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323380 (5 insns) */
uint FUN_01323380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168832cu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1688330u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013233a0 (5 insns) */
uint FUN_013233a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688338u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x168833cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688340u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013233c0 (5 insns) */
uint FUN_013233c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688344u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1688348u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168834cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013233e0 (5 insns) */
uint FUN_013233e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688350u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1688354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688358u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323400 (5 insns) */
uint FUN_01323400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168835cu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1688360u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688364u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323420 (5 insns) */
uint FUN_01323420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688368u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x168836cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688370u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323440 (5 insns) */
uint FUN_01323440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688374u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1688378u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168837cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323460 (5 insns) */
uint FUN_01323460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688380u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1688384u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688388u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323480 (5 insns) */
uint FUN_01323480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168838cu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1688390u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688394u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013234a0 (5 insns) */
uint FUN_013234a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688398u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x168839cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013234c0 (5 insns) */
uint FUN_013234c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883a4u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16883a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013234e0 (5 insns) */
uint FUN_013234e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883b0u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16883b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323500 (5 insns) */
uint FUN_01323500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883bcu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16883c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323520 (5 insns) */
uint FUN_01323520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883c8u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16883ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323540 (5 insns) */
uint FUN_01323540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883d4u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16883d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323560 (5 insns) */
uint FUN_01323560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883e0u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16883e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323580 (5 insns) */
uint FUN_01323580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883ecu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16883f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16883f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013235a0 (5 insns) */
uint FUN_013235a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16883f8u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16883fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688400u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013235c0 (5 insns) */
uint FUN_013235c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688404u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1688408u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168840cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013235e0 (5 insns) */
uint FUN_013235e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688410u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1688414u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688418u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323600 (5 insns) */
uint FUN_01323600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168841cu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1688420u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688424u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323620 (5 insns) */
uint FUN_01323620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688428u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x168842cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688430u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323640 (5 insns) */
uint FUN_01323640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688434u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1688438u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168843cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323660 (5 insns) */
uint FUN_01323660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688440u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1688444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688448u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323680 (5 insns) */
uint FUN_01323680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168844cu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1688450u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688454u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013236a0 (5 insns) */
uint FUN_013236a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688458u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x168845cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688460u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013236c0 (5 insns) */
uint FUN_013236c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688464u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1688468u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168846cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013236e0 (5 insns) */
uint FUN_013236e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688470u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1688474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688478u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323700 (5 insns) */
uint FUN_01323700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168847cu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1688480u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688484u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323720 (5 insns) */
uint FUN_01323720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688488u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x168848cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688490u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323740 (5 insns) */
uint FUN_01323740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688494u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1688498u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168849cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323760 (5 insns) */
uint FUN_01323760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884a0u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16884a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323780 (5 insns) */
uint FUN_01323780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884acu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16884b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013237a0 (5 insns) */
uint FUN_013237a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884b8u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16884bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013237c0 (5 insns) */
uint FUN_013237c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884c4u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16884c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013237e0 (5 insns) */
uint FUN_013237e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884d0u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16884d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323800 (5 insns) */
uint FUN_01323800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884dcu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16884e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323820 (5 insns) */
uint FUN_01323820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884e8u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16884ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323840 (5 insns) */
uint FUN_01323840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16884f4u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16884f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16884fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323860 (5 insns) */
uint FUN_01323860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688500u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1688504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688508u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323880 (5 insns) */
uint FUN_01323880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168850cu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1688510u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688514u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013238a0 (5 insns) */
uint FUN_013238a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688518u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x168851cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688520u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013238c0 (5 insns) */
uint FUN_013238c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688524u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1688528u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168852cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013238e0 (5 insns) */
uint FUN_013238e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688530u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1688534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688538u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323900 (5 insns) */
uint FUN_01323900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168853cu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1688540u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688544u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323920 (5 insns) */
uint FUN_01323920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688548u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168854cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323940 (5 insns) */
uint FUN_01323940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688554u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1688558u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168855cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323960 (10 insns) */
uint FUN_01323960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1688560u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1688564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323990 (5 insns) */
uint FUN_01323990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168856cu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1688570u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688574u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013239b0 (5 insns) */
uint FUN_013239b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688578u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168857cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688580u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013239d0 (5 insns) */
uint FUN_013239d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688584u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1688588u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168858cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013239f0 (5 insns) */
uint FUN_013239f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688590u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1688594u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688598u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323a10 (5 insns) */
uint FUN_01323a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168859cu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16885a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323a30 (5 insns) */
uint FUN_01323a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885a8u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16885acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323a50 (5 insns) */
uint FUN_01323a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885b4u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16885b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323a70 (5 insns) */
uint FUN_01323a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885c0u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16885c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323a90 (5 insns) */
uint FUN_01323a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885ccu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16885d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323ab0 (5 insns) */
uint FUN_01323ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885d8u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16885dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323ad0 (5 insns) */
uint FUN_01323ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885e4u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16885e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323af0 (5 insns) */
uint FUN_01323af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885f0u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16885f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16885f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323b10 (5 insns) */
uint FUN_01323b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16885fcu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1688600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323b30 (5 insns) */
uint FUN_01323b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688608u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x168860cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323b50 (5 insns) */
uint FUN_01323b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688614u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1688618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168861cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323b70 (5 insns) */
uint FUN_01323b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688620u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1688624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323b90 (5 insns) */
uint FUN_01323b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168862cu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1688630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323bb0 (5 insns) */
uint FUN_01323bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688638u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x168863cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323bd0 (5 insns) */
uint FUN_01323bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688644u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1688648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168864cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323bf0 (5 insns) */
uint FUN_01323bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688650u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1688654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323c10 (5 insns) */
uint FUN_01323c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168865cu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x1688660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323c30 (5 insns) */
uint FUN_01323c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688668u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x168866cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323c50 (5 insns) */
uint FUN_01323c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688674u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1688678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168867cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323c70 (5 insns) */
uint FUN_01323c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688680u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1688684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323c90 (5 insns) */
uint FUN_01323c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168868cu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1688690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323cb0 (5 insns) */
uint FUN_01323cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688698u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x168869cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323cd0 (5 insns) */
uint FUN_01323cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886a4u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16886a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323cf0 (5 insns) */
uint FUN_01323cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886b0u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16886b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323d10 (5 insns) */
uint FUN_01323d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886bcu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16886c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323d30 (5 insns) */
uint FUN_01323d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886c8u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16886ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323d50 (5 insns) */
uint FUN_01323d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886d4u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16886d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323d70 (5 insns) */
uint FUN_01323d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886e0u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16886e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323d90 (5 insns) */
uint FUN_01323d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886ecu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16886f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16886f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323db0 (5 insns) */
uint FUN_01323db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16886f8u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16886fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323dd0 (5 insns) */
uint FUN_01323dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688704u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1688708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168870cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323df0 (5 insns) */
uint FUN_01323df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688710u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1688714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323e10 (5 insns) */
uint FUN_01323e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168871cu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1688720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323e30 (5 insns) */
uint FUN_01323e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688728u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x168872cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323e50 (5 insns) */
uint FUN_01323e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688734u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1688738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168873cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323e70 (5 insns) */
uint FUN_01323e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688740u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1688744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323e90 (5 insns) */
uint FUN_01323e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168874cu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1688750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323eb0 (5 insns) */
uint FUN_01323eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688758u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x168875cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323ed0 (5 insns) */
uint FUN_01323ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688764u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1688768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168876cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323ef0 (5 insns) */
uint FUN_01323ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688770u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1688774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323f10 (5 insns) */
uint FUN_01323f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168877cu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1688780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323f30 (5 insns) */
uint FUN_01323f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688788u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x168878cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323f50 (5 insns) */
uint FUN_01323f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1688794u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1688798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168879cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323f70 (5 insns) */
uint FUN_01323f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887a0u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16887a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323f90 (5 insns) */
uint FUN_01323f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887acu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16887b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323fb0 (5 insns) */
uint FUN_01323fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887b8u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16887bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01323fd0 (5 insns) */
uint FUN_01323fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887c4u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16887c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324000 (5 insns) */
uint FUN_01324000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887d0u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16887d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324020 (5 insns) */
uint FUN_01324020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887dcu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16887e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324040 (5 insns) */
uint FUN_01324040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887e8u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16887ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324060 (5 insns) */
uint FUN_01324060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16887f4u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16887f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16887fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324080 (7 insns) */
uint FUN_01324080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1688770u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1688774u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1688778u))));
  *(uint *)((uint)GIMG(0x1688800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688804u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688808u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013240b0 (7 insns) */
uint FUN_013240b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1688788u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168878cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1688790u))));
  *(uint *)((uint)GIMG(0x168880cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688810u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688814u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013240e0 (7 insns) */
uint FUN_013240e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168874cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1688750u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1688754u))));
  *(uint *)((uint)GIMG(0x1688818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168881cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688820u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324110 (7 insns) */
uint FUN_01324110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168877cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1688780u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1688784u))));
  *(uint *)((uint)GIMG(0x1688824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688828u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168882cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324140 (7 insns) */
uint FUN_01324140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1688794u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1688798u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168879cu))));
  *(uint *)((uint)GIMG(0x1688830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688834u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688838u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324170 (7 insns) */
uint FUN_01324170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1688758u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168875cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1688760u))));
  *(uint *)((uint)GIMG(0x168883cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688840u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688844u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013241a0 (7 insns) */
uint FUN_013241a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1688740u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1688744u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1688748u))));
  *(uint *)((uint)GIMG(0x1688848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168884cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688850u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013241d0 (7 insns) */
uint FUN_013241d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16887a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16887a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16887a8u))));
  *(uint *)((uint)GIMG(0x1688854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688858u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168885cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324200 (7 insns) */
uint FUN_01324200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16887acu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16887b0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16887b4u))));
  *(uint *)((uint)GIMG(0x1688860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688864u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1688868u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324230 (5 insns) */
uint FUN_01324230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168886cu)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x1688870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1688874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324250 (4 insns) */
uint FUN_01324250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156bd38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1688878u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324260 (150 insns) */
uint FUN_01324260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  ghidra_xmm xm[8];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1465908u)));
  *(uint *)(esp + 0x14u) = (uint)(0x384448bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x7cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156bd78u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14658f8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x384448cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156bdb4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14658e8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x384448fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x84u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156bdf0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14658d8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3844491u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156be2cu)));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x88u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14658ccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ada0bbu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b8f8b0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x8cu);
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_00acbb80));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156be68u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c8b4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ad9efau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b8f8d0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x18u) = (uint)(0x94u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156bea4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c8a4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ad9f00u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b8f8f0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x18u) = (uint)(0x98u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156bee0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156bf1cu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c89cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ad9f03u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b8f910));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x18u) = (uint)(0x9cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16882ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16882f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16882f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16882f8u)) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013245a0 (4 insns) */
uint FUN_013245a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156bd78u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1688879u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013245b0 (3 insns) */
uint FUN_013245b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bf98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324690 (7 insns) */
uint FUN_01324690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168894cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688950u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013246d0 (7 insns) */
uint FUN_013246d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168897cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688980u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688984u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324710 (7 insns) */
uint FUN_01324710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688900u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688904u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156bfa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324750 (5 insns) */
uint FUN_01324750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x168889cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16888a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16888a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324770 (6 insns) */
uint FUN_01324770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16888d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16888dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16888e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16888e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013247a0 (12 insns) */
uint FUN_013247a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1688958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168895cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688968u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168896cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1688978u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324800 (4 insns) */
uint FUN_01324800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16888e8u)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324810 (4 insns) */
uint FUN_01324810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2e60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324820 (4 insns) */
uint FUN_01324820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2e40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324830 (4 insns) */
uint FUN_01324830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2e90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324840 (4 insns) */
uint FUN_01324840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2e00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324930 (4 insns) */
uint FUN_01324930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156c0b8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16895a8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324940 (21 insns) */
uint FUN_01324940(void)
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
  edi = (uint)(((uint)GIMG(0x16895c0u)));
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

/* lifted from 0x01324b90 (4 insns) */
uint FUN_01324b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156c208u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16895f0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324ba0 (24 insns) */
uint FUN_01324ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156c370u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1465e28u)));
  *(uint *)(esp + 0xcu) = (uint)(0x931d0fa7u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ba33e0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ba2ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00ba2d80));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ba3b10));
  *(uint *)(esp + 0x10u) = (uint)(0x20u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324c20 (4 insns) */
uint FUN_01324c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156c370u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16895f1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324c30 (21 insns) */
uint FUN_01324c30(void)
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
  edi = (uint)(((uint)GIMG(0x168960cu)));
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

/* lifted from 0x01324c90 (6 insns) */
uint FUN_01324c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1689630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168963cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324cc0 (4 insns) */
uint FUN_01324cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2f00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324cd0 (4 insns) */
uint FUN_01324cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2ea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324ce0 (4 insns) */
uint FUN_01324ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2ed0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324cf0 (3 insns) */
uint FUN_01324cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156c528u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1689c4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324d70 (5 insns) */
uint FUN_01324d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1689c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324d90 (6 insns) */
uint FUN_01324d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1689c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324dc0 (12 insns) */
uint FUN_01324dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1689c1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1689c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1689c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1689c3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324e20 (4 insns) */
uint FUN_01324e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3070)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324e30 (4 insns) */
uint FUN_01324e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2ff0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324e40 (4 insns) */
uint FUN_01324e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3020)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324e50 (5 insns) */
uint FUN_01324e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168969cu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16896a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324e70 (5 insns) */
uint FUN_01324e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896a8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16896acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324e90 (5 insns) */
uint FUN_01324e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896b4u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16896b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324eb0 (5 insns) */
uint FUN_01324eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896c0u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16896c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324ed0 (5 insns) */
uint FUN_01324ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896ccu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16896d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324ef0 (5 insns) */
uint FUN_01324ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896d8u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16896dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324f10 (5 insns) */
uint FUN_01324f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896e4u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16896e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324f30 (5 insns) */
uint FUN_01324f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896f0u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16896f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16896f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324f50 (5 insns) */
uint FUN_01324f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16896fcu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1689700u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689704u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324f70 (5 insns) */
uint FUN_01324f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689708u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x168970cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689710u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324f90 (5 insns) */
uint FUN_01324f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689714u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1689718u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168971cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324fb0 (5 insns) */
uint FUN_01324fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689720u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1689724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689728u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01324fd0 (5 insns) */
uint FUN_01324fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168972cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1689730u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325000 (5 insns) */
uint FUN_01325000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689738u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x168973cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689740u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325020 (5 insns) */
uint FUN_01325020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689744u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1689748u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168974cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325040 (5 insns) */
uint FUN_01325040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689750u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1689754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689758u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325060 (5 insns) */
uint FUN_01325060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168975cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1689760u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689764u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325080 (5 insns) */
uint FUN_01325080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689768u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x168976cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689770u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013250a0 (5 insns) */
uint FUN_013250a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689774u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1689778u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168977cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013250c0 (5 insns) */
uint FUN_013250c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689780u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1689784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689788u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013250e0 (5 insns) */
uint FUN_013250e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168978cu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1689790u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325100 (5 insns) */
uint FUN_01325100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689798u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x168979cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325120 (5 insns) */
uint FUN_01325120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897a4u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16897a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325140 (5 insns) */
uint FUN_01325140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897b0u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16897b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325160 (5 insns) */
uint FUN_01325160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897bcu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16897c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325180 (5 insns) */
uint FUN_01325180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897c8u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16897ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013251a0 (5 insns) */
uint FUN_013251a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897d4u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16897d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013251c0 (5 insns) */
uint FUN_013251c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897e0u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16897e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013251e0 (5 insns) */
uint FUN_013251e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897ecu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16897f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16897f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325200 (5 insns) */
uint FUN_01325200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16897f8u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16897fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689800u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325220 (5 insns) */
uint FUN_01325220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689804u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1689808u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168980cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325240 (5 insns) */
uint FUN_01325240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689810u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1689814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689818u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325260 (5 insns) */
uint FUN_01325260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168981cu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1689820u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325280 (5 insns) */
uint FUN_01325280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689828u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x168982cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013252a0 (5 insns) */
uint FUN_013252a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689834u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1689838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168983cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013252c0 (5 insns) */
uint FUN_013252c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689840u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1689844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689848u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013252e0 (5 insns) */
uint FUN_013252e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168984cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1689850u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689854u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325300 (5 insns) */
uint FUN_01325300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689858u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x168985cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689860u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325320 (5 insns) */
uint FUN_01325320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689864u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1689868u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168986cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325340 (5 insns) */
uint FUN_01325340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689870u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1689874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689878u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325360 (5 insns) */
uint FUN_01325360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168987cu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1689880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689884u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325380 (5 insns) */
uint FUN_01325380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689888u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x168988cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689890u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013253a0 (5 insns) */
uint FUN_013253a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689894u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1689898u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168989cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013253c0 (5 insns) */
uint FUN_013253c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16898a0u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16898a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013253e0 (5 insns) */
uint FUN_013253e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16898acu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16898b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325400 (5 insns) */
uint FUN_01325400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16898b8u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16898bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325420 (5 insns) */
uint FUN_01325420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16898c4u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16898c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325440 (5 insns) */
uint FUN_01325440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16898d0u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16898d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325460 (5 insns) */
uint FUN_01325460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16898dcu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16898e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325480 (5 insns) */
uint FUN_01325480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16898e8u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16898ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013254a0 (10 insns) */
uint FUN_013254a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16898f4u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16898f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16898fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013254d0 (5 insns) */
uint FUN_013254d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689900u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1689904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689908u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013254f0 (5 insns) */
uint FUN_013254f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168990cu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1689910u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689914u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325510 (5 insns) */
uint FUN_01325510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689918u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168991cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689920u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325530 (5 insns) */
uint FUN_01325530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689924u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1689928u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168992cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325550 (5 insns) */
uint FUN_01325550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689930u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1689934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689938u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325570 (5 insns) */
uint FUN_01325570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168993cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1689940u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689944u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325590 (5 insns) */
uint FUN_01325590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689948u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x168994cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689950u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013255b0 (5 insns) */
uint FUN_013255b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689954u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1689958u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168995cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013255d0 (5 insns) */
uint FUN_013255d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689960u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1689964u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689968u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013255f0 (5 insns) */
uint FUN_013255f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168996cu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1689970u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689974u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325610 (5 insns) */
uint FUN_01325610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689978u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x168997cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689980u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325630 (5 insns) */
uint FUN_01325630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689984u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1689988u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168998cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325650 (5 insns) */
uint FUN_01325650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689990u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1689994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689998u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325670 (5 insns) */
uint FUN_01325670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168999cu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16899a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325690 (5 insns) */
uint FUN_01325690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899a8u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16899acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013256b0 (5 insns) */
uint FUN_013256b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899b4u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16899b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013256d0 (5 insns) */
uint FUN_013256d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899c0u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16899c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013256f0 (5 insns) */
uint FUN_013256f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899ccu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16899d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325710 (5 insns) */
uint FUN_01325710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899d8u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16899dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325730 (5 insns) */
uint FUN_01325730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899e4u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16899e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325750 (5 insns) */
uint FUN_01325750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899f0u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16899f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16899f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325770 (5 insns) */
uint FUN_01325770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16899fcu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1689a00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325790 (5 insns) */
uint FUN_01325790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a08u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1689a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013257b0 (5 insns) */
uint FUN_013257b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a14u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1689a18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013257d0 (5 insns) */
uint FUN_013257d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a20u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1689a24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013257f0 (5 insns) */
uint FUN_013257f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a2cu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1689a30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325810 (5 insns) */
uint FUN_01325810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a38u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1689a3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325830 (5 insns) */
uint FUN_01325830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a44u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1689a48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325850 (5 insns) */
uint FUN_01325850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a50u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1689a54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325870 (5 insns) */
uint FUN_01325870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a5cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1689a60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325890 (5 insns) */
uint FUN_01325890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a68u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1689a6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013258b0 (5 insns) */
uint FUN_013258b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a74u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1689a78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013258d0 (5 insns) */
uint FUN_013258d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a80u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1689a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013258f0 (5 insns) */
uint FUN_013258f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a8cu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x1689a90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689a94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325910 (5 insns) */
uint FUN_01325910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689a98u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1689a9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689aa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325930 (5 insns) */
uint FUN_01325930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689aa4u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1689aa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689aacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325950 (5 insns) */
uint FUN_01325950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689ab0u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1689ab4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689ab8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325970 (5 insns) */
uint FUN_01325970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689abcu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x1689ac0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689ac4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325990 (5 insns) */
uint FUN_01325990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689ac8u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1689accu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689ad0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013259b0 (5 insns) */
uint FUN_013259b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689ad4u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1689ad8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689adcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013259d0 (5 insns) */
uint FUN_013259d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689ae0u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1689ae4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689ae8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013259f0 (5 insns) */
uint FUN_013259f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689aecu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1689af0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689af4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325a10 (5 insns) */
uint FUN_01325a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689af8u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1689afcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325a30 (5 insns) */
uint FUN_01325a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b04u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1689b08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325a50 (5 insns) */
uint FUN_01325a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b10u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1689b14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325a70 (5 insns) */
uint FUN_01325a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b1cu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1689b20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325a90 (5 insns) */
uint FUN_01325a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b28u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1689b2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325ab0 (5 insns) */
uint FUN_01325ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b34u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1689b38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325ad0 (5 insns) */
uint FUN_01325ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b40u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1689b44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325af0 (5 insns) */
uint FUN_01325af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b4cu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1689b50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325b10 (5 insns) */
uint FUN_01325b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b58u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1689b5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325b30 (5 insns) */
uint FUN_01325b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b64u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x1689b68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01325b50 (5 insns) */
uint FUN_01325b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1689b70u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x1689b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1689b78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
