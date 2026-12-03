/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0139eb20 (21 insns) */
uint FUN_0139eb20(void)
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
  edi = (uint)(((uint)GIMG(0x16dcd70u)));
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

/* lifted from 0x0139eb80 (5 insns) */
uint FUN_0139eb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16dd338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eba0 (6 insns) */
uint FUN_0139eba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dcd94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dcd98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dcd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dcda0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ebd0 (12 insns) */
uint FUN_0139ebd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dd314u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dd318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd324u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dd328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd334u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec30 (5 insns) */
uint FUN_0139ec30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcda4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dcda8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec50 (5 insns) */
uint FUN_0139ec50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdb0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dcdb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec70 (5 insns) */
uint FUN_0139ec70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdbcu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dcdc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec90 (5 insns) */
uint FUN_0139ec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdc8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dcdccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ecb0 (5 insns) */
uint FUN_0139ecb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdd4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dcdd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcddcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ecd0 (5 insns) */
uint FUN_0139ecd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcde0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dcde4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcde8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ecf0 (5 insns) */
uint FUN_0139ecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdecu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dcdf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed10 (5 insns) */
uint FUN_0139ed10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdf8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dcdfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed30 (5 insns) */
uint FUN_0139ed30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce04u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dce08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed50 (5 insns) */
uint FUN_0139ed50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce10u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dce14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed70 (5 insns) */
uint FUN_0139ed70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce1cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dce20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed90 (5 insns) */
uint FUN_0139ed90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce28u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dce2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139edb0 (5 insns) */
uint FUN_0139edb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce34u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dce38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139edd0 (5 insns) */
uint FUN_0139edd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce40u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dce44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139edf0 (5 insns) */
uint FUN_0139edf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce4cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dce50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee10 (5 insns) */
uint FUN_0139ee10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce58u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dce5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee30 (5 insns) */
uint FUN_0139ee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce64u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16dce68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee50 (5 insns) */
uint FUN_0139ee50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce70u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16dce74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee70 (5 insns) */
uint FUN_0139ee70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce7cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16dce80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee90 (5 insns) */
uint FUN_0139ee90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce88u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16dce8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eeb0 (5 insns) */
uint FUN_0139eeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce94u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16dce98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eed0 (5 insns) */
uint FUN_0139eed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcea0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16dcea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcea8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eef0 (5 insns) */
uint FUN_0139eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dceacu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16dceb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dceb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef10 (5 insns) */
uint FUN_0139ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dceb8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16dcebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcec0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef30 (5 insns) */
uint FUN_0139ef30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcec4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16dcec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dceccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef50 (5 insns) */
uint FUN_0139ef50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dced0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16dced4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dced8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef70 (5 insns) */
uint FUN_0139ef70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcedcu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16dcee0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcee4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef90 (5 insns) */
uint FUN_0139ef90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcee8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16dceecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcef0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139efb0 (5 insns) */
uint FUN_0139efb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcef4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16dcef8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcefcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139efd0 (5 insns) */
uint FUN_0139efd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf00u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16dcf04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f000 (5 insns) */
uint FUN_0139f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf0cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16dcf10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f020 (5 insns) */
uint FUN_0139f020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf18u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16dcf1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f040 (5 insns) */
uint FUN_0139f040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf24u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16dcf28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f060 (5 insns) */
uint FUN_0139f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf30u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16dcf34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f080 (5 insns) */
uint FUN_0139f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf3cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16dcf40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f0a0 (5 insns) */
uint FUN_0139f0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf48u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16dcf4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f0c0 (5 insns) */
uint FUN_0139f0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf54u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16dcf58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f0e0 (5 insns) */
uint FUN_0139f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf60u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16dcf64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f100 (5 insns) */
uint FUN_0139f100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf6cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16dcf70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f120 (5 insns) */
uint FUN_0139f120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf78u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16dcf7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f140 (5 insns) */
uint FUN_0139f140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf84u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16dcf88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f160 (5 insns) */
uint FUN_0139f160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf90u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16dcf94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f180 (5 insns) */
uint FUN_0139f180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf9cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16dcfa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f1a0 (5 insns) */
uint FUN_0139f1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfa8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16dcfacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f1c0 (5 insns) */
uint FUN_0139f1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfb4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16dcfb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f1e0 (5 insns) */
uint FUN_0139f1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfc0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dcfc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f200 (5 insns) */
uint FUN_0139f200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfccu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dcfd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f220 (5 insns) */
uint FUN_0139f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfd8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dcfdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfe0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f240 (5 insns) */
uint FUN_0139f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfe4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dcfe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f260 (5 insns) */
uint FUN_0139f260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcff0u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dcff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcff8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f280 (10 insns) */
uint FUN_0139f280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dcffcu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dd000u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd004u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f2b0 (5 insns) */
uint FUN_0139f2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd008u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dd00cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd010u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f2d0 (5 insns) */
uint FUN_0139f2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd014u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dd018u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd01cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f2f0 (5 insns) */
uint FUN_0139f2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd020u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dd024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f310 (5 insns) */
uint FUN_0139f310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd02cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dd030u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd034u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f330 (5 insns) */
uint FUN_0139f330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd038u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dd03cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd040u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f350 (5 insns) */
uint FUN_0139f350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd044u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dd048u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd04cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f370 (5 insns) */
uint FUN_0139f370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd050u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dd054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd058u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f390 (5 insns) */
uint FUN_0139f390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd05cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dd060u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd064u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f3b0 (5 insns) */
uint FUN_0139f3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd068u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dd06cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd070u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f3d0 (5 insns) */
uint FUN_0139f3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd074u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dd078u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd07cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f3f0 (5 insns) */
uint FUN_0139f3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd080u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dd084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd088u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f410 (5 insns) */
uint FUN_0139f410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd08cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dd090u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd094u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f430 (5 insns) */
uint FUN_0139f430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd098u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dd09cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f450 (5 insns) */
uint FUN_0139f450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0a4u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dd0a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f470 (5 insns) */
uint FUN_0139f470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0b0u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dd0b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f490 (5 insns) */
uint FUN_0139f490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0bcu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dd0c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f4b0 (5 insns) */
uint FUN_0139f4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0c8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dd0ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f4d0 (5 insns) */
uint FUN_0139f4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0d4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dd0d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f4f0 (5 insns) */
uint FUN_0139f4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0e0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dd0e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f510 (5 insns) */
uint FUN_0139f510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0ecu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16dd0f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f530 (5 insns) */
uint FUN_0139f530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0f8u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16dd0fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd100u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f550 (5 insns) */
uint FUN_0139f550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd104u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16dd108u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd10cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f570 (5 insns) */
uint FUN_0139f570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd110u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16dd114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd118u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f590 (5 insns) */
uint FUN_0139f590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd11cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16dd120u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f5b0 (5 insns) */
uint FUN_0139f5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd128u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16dd12cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd130u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f5d0 (5 insns) */
uint FUN_0139f5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd134u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16dd138u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd13cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f5f0 (5 insns) */
uint FUN_0139f5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd140u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16dd144u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd148u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f610 (5 insns) */
uint FUN_0139f610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd14cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16dd150u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd154u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f630 (5 insns) */
uint FUN_0139f630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd158u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16dd15cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd160u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f650 (5 insns) */
uint FUN_0139f650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd164u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16dd168u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd16cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f670 (5 insns) */
uint FUN_0139f670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd170u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16dd174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd178u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f690 (5 insns) */
uint FUN_0139f690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd17cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16dd180u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd184u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f6b0 (5 insns) */
uint FUN_0139f6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd188u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16dd18cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd190u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f6d0 (5 insns) */
uint FUN_0139f6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd194u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16dd198u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd19cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f6f0 (5 insns) */
uint FUN_0139f6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1a0u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16dd1a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f710 (5 insns) */
uint FUN_0139f710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1acu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16dd1b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f730 (5 insns) */
uint FUN_0139f730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1b8u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16dd1bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f750 (5 insns) */
uint FUN_0139f750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1c4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16dd1c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f770 (5 insns) */
uint FUN_0139f770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1d0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16dd1d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f790 (5 insns) */
uint FUN_0139f790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1dcu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16dd1e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f7b0 (5 insns) */
uint FUN_0139f7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1e8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16dd1ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f7d0 (5 insns) */
uint FUN_0139f7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1f4u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16dd1f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f7f0 (5 insns) */
uint FUN_0139f7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd200u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16dd204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd208u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f810 (5 insns) */
uint FUN_0139f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd20cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16dd210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd214u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f830 (5 insns) */
uint FUN_0139f830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd218u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16dd21cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd220u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f850 (5 insns) */
uint FUN_0139f850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd224u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16dd228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd22cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f870 (5 insns) */
uint FUN_0139f870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd230u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16dd234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd238u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f890 (5 insns) */
uint FUN_0139f890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd23cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16dd240u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd244u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f8b0 (5 insns) */
uint FUN_0139f8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd248u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16dd24cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd250u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f8d0 (5 insns) */
uint FUN_0139f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd254u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16dd258u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd25cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f8f0 (5 insns) */
uint FUN_0139f8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd260u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16dd264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd268u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f910 (5 insns) */
uint FUN_0139f910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd26cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16dd270u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd274u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f930 (5 insns) */
uint FUN_0139f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd278u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16dd27cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd280u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f950 (5 insns) */
uint FUN_0139f950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd284u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16dd288u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd28cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f970 (5 insns) */
uint FUN_0139f970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd290u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16dd294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd298u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f990 (7 insns) */
uint FUN_0139f990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd20cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd210u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd214u))));
  *(uint *)((uint)GIMG(0x16dd29cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2a0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2a4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f9c0 (7 insns) */
uint FUN_0139f9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd224u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd228u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd22cu))));
  *(uint *)((uint)GIMG(0x16dd2a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2acu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2b0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f9f0 (7 insns) */
uint FUN_0139f9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd1e8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd1ecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd1f0u))));
  *(uint *)((uint)GIMG(0x16dd2b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2b8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2bcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fa20 (7 insns) */
uint FUN_0139fa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd218u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd21cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd220u))));
  *(uint *)((uint)GIMG(0x16dd2c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2c4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2c8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fa50 (7 insns) */
uint FUN_0139fa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd230u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd234u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd238u))));
  *(uint *)((uint)GIMG(0x16dd2ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2d0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2d4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fa80 (7 insns) */
uint FUN_0139fa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd1f4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd1f8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd1fcu))));
  *(uint *)((uint)GIMG(0x16dd2d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2dcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2e0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fab0 (7 insns) */
uint FUN_0139fab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd1dcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd1e0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd1e4u))));
  *(uint *)((uint)GIMG(0x16dd2e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2e8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2ecu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fae0 (7 insns) */
uint FUN_0139fae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd23cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd240u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd244u))));
  *(uint *)((uint)GIMG(0x16dd2f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2f4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2f8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb10 (7 insns) */
uint FUN_0139fb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd248u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd24cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd250u))));
  *(uint *)((uint)GIMG(0x16dd2fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd300u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd304u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb40 (5 insns) */
uint FUN_0139fb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd308u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16dd30cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd310u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb60 (4 insns) */
uint FUN_0139fb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb70 (4 insns) */
uint FUN_0139fb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca4d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb80 (4 insns) */
uint FUN_0139fb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca500)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb90 (6 insns) */
uint FUN_0139fb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f60a8u)));
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  *(float *)((uint)GIMG(0x16dd344u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fbb0 (4 insns) */
uint FUN_0139fbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6d4cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dd348u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fbc0 (3 insns) */
uint FUN_0139fbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6dc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dda3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fc40 (5 insns) */
uint FUN_0139fc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16dda64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fc60 (6 insns) */
uint FUN_0139fc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dd490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd49cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fc90 (12 insns) */
uint FUN_0139fc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dda40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dda44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dda54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda60u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fcf0 (5 insns) */
uint FUN_0139fcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4a0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dd4a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd10 (5 insns) */
uint FUN_0139fd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4acu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dd4b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd30 (5 insns) */
uint FUN_0139fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4b8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dd4bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd50 (5 insns) */
uint FUN_0139fd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4c4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dd4c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd70 (5 insns) */
uint FUN_0139fd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4d0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dd4d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd90 (5 insns) */
uint FUN_0139fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4dcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dd4e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fdb0 (5 insns) */
uint FUN_0139fdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4e8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dd4ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fdd0 (5 insns) */
uint FUN_0139fdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4f4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dd4f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fdf0 (5 insns) */
uint FUN_0139fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd500u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dd504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd508u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe10 (5 insns) */
uint FUN_0139fe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd50cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dd510u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd514u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe30 (5 insns) */
uint FUN_0139fe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd518u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dd51cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd520u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe50 (5 insns) */
uint FUN_0139fe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd524u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dd528u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd52cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe70 (5 insns) */
uint FUN_0139fe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd530u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dd534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd538u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe90 (5 insns) */
uint FUN_0139fe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd53cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dd540u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd544u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139feb0 (5 insns) */
uint FUN_0139feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd548u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dd54cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fed0 (5 insns) */
uint FUN_0139fed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd554u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dd558u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd55cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fef0 (5 insns) */
uint FUN_0139fef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd560u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16dd564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff10 (5 insns) */
uint FUN_0139ff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd56cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16dd570u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd574u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff30 (5 insns) */
uint FUN_0139ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd578u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16dd57cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd580u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff50 (5 insns) */
uint FUN_0139ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd584u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16dd588u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd58cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff70 (5 insns) */
uint FUN_0139ff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd590u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16dd594u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd598u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff90 (5 insns) */
uint FUN_0139ff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd59cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16dd5a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ffb0 (5 insns) */
uint FUN_0139ffb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5a8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16dd5acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ffd0 (5 insns) */
uint FUN_0139ffd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5b4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16dd5b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0000 (5 insns) */
uint FUN_013a0000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5c0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16dd5c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0020 (5 insns) */
uint FUN_013a0020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5ccu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16dd5d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0040 (5 insns) */
uint FUN_013a0040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5d8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16dd5dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0060 (5 insns) */
uint FUN_013a0060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5e4u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16dd5e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0080 (5 insns) */
uint FUN_013a0080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5f0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16dd5f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a00a0 (5 insns) */
uint FUN_013a00a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5fcu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16dd600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a00c0 (5 insns) */
uint FUN_013a00c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd608u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16dd60cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a00e0 (5 insns) */
uint FUN_013a00e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd614u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16dd618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd61cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0100 (5 insns) */
uint FUN_013a0100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd620u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16dd624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0120 (5 insns) */
uint FUN_013a0120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd62cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16dd630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0140 (5 insns) */
uint FUN_013a0140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd638u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16dd63cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0160 (5 insns) */
uint FUN_013a0160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd644u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16dd648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd64cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0180 (5 insns) */
uint FUN_013a0180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd650u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16dd654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a01a0 (5 insns) */
uint FUN_013a01a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd65cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16dd660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a01c0 (5 insns) */
uint FUN_013a01c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd668u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16dd66cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a01e0 (5 insns) */
uint FUN_013a01e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd674u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16dd678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd67cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0200 (5 insns) */
uint FUN_013a0200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd680u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16dd684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0220 (5 insns) */
uint FUN_013a0220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd68cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16dd690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0240 (5 insns) */
uint FUN_013a0240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd698u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16dd69cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0260 (5 insns) */
uint FUN_013a0260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6a4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16dd6a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0280 (5 insns) */
uint FUN_013a0280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6b0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16dd6b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a02a0 (5 insns) */
uint FUN_013a02a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6bcu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dd6c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a02c0 (5 insns) */
uint FUN_013a02c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6c8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dd6ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a02e0 (5 insns) */
uint FUN_013a02e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6d4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dd6d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0300 (5 insns) */
uint FUN_013a0300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6e0u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dd6e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0320 (5 insns) */
uint FUN_013a0320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6ecu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dd6f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0340 (10 insns) */
uint FUN_013a0340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dd6f8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dd6fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0370 (5 insns) */
uint FUN_013a0370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd704u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dd708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd70cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0390 (5 insns) */
uint FUN_013a0390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd710u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dd714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a03b0 (5 insns) */
uint FUN_013a03b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd71cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dd720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a03d0 (5 insns) */
uint FUN_013a03d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd728u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dd72cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a03f0 (5 insns) */
uint FUN_013a03f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd734u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dd738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd73cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0410 (5 insns) */
uint FUN_013a0410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd740u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dd744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0430 (5 insns) */
uint FUN_013a0430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd74cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dd750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0450 (5 insns) */
uint FUN_013a0450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd758u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dd75cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0470 (5 insns) */
uint FUN_013a0470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd764u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dd768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd76cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0490 (5 insns) */
uint FUN_013a0490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd770u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dd774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a04b0 (5 insns) */
uint FUN_013a04b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd77cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dd780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a04d0 (5 insns) */
uint FUN_013a04d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd788u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dd78cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a04f0 (5 insns) */
uint FUN_013a04f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd794u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dd798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd79cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0510 (5 insns) */
uint FUN_013a0510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7a0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dd7a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0530 (5 insns) */
uint FUN_013a0530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7acu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dd7b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0550 (5 insns) */
uint FUN_013a0550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7b8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dd7bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0570 (5 insns) */
uint FUN_013a0570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7c4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dd7c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0590 (5 insns) */
uint FUN_013a0590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7d0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dd7d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a05b0 (5 insns) */
uint FUN_013a05b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7dcu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dd7e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a05d0 (5 insns) */
uint FUN_013a05d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7e8u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16dd7ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a05f0 (5 insns) */
uint FUN_013a05f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7f4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16dd7f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0610 (5 insns) */
uint FUN_013a0610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd800u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16dd804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0630 (5 insns) */
uint FUN_013a0630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd80cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16dd810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0650 (5 insns) */
uint FUN_013a0650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd818u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16dd81cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0670 (5 insns) */
uint FUN_013a0670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd824u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16dd828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd82cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0690 (5 insns) */
uint FUN_013a0690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd830u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16dd834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a06b0 (5 insns) */
uint FUN_013a06b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd83cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16dd840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a06d0 (5 insns) */
uint FUN_013a06d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd848u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16dd84cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a06f0 (5 insns) */
uint FUN_013a06f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd854u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16dd858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd85cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0710 (5 insns) */
uint FUN_013a0710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd860u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16dd864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0730 (5 insns) */
uint FUN_013a0730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd86cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16dd870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0750 (5 insns) */
uint FUN_013a0750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd878u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16dd87cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0770 (5 insns) */
uint FUN_013a0770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd884u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16dd888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd88cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0790 (5 insns) */
uint FUN_013a0790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd890u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16dd894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a07b0 (5 insns) */
uint FUN_013a07b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd89cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16dd8a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a07d0 (5 insns) */
uint FUN_013a07d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8a8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16dd8acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a07f0 (5 insns) */
uint FUN_013a07f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8b4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16dd8b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0810 (5 insns) */
uint FUN_013a0810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8c0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16dd8c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0830 (5 insns) */
uint FUN_013a0830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8ccu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16dd8d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0850 (5 insns) */
uint FUN_013a0850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8d8u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16dd8dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0870 (5 insns) */
uint FUN_013a0870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8e4u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16dd8e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0890 (5 insns) */
uint FUN_013a0890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8f0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16dd8f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd8f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a08b0 (5 insns) */
uint FUN_013a08b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd8fcu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16dd900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd904u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a08d0 (5 insns) */
uint FUN_013a08d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd908u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16dd90cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd910u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a08f0 (5 insns) */
uint FUN_013a08f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd914u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16dd918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd91cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0910 (5 insns) */
uint FUN_013a0910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd920u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16dd924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd928u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0930 (5 insns) */
uint FUN_013a0930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd92cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16dd930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd934u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0950 (5 insns) */
uint FUN_013a0950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd938u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16dd93cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0970 (5 insns) */
uint FUN_013a0970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd944u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16dd948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd94cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0990 (5 insns) */
uint FUN_013a0990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd950u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16dd954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd958u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a09b0 (5 insns) */
uint FUN_013a09b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd95cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16dd960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd964u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a09d0 (5 insns) */
uint FUN_013a09d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd968u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16dd96cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd970u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a09f0 (5 insns) */
uint FUN_013a09f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd974u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16dd978u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd97cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0a10 (5 insns) */
uint FUN_013a0a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd980u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16dd984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd988u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0a30 (5 insns) */
uint FUN_013a0a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd98cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16dd990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd994u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0a50 (7 insns) */
uint FUN_013a0a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd908u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd90cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd910u))));
  *(uint *)((uint)GIMG(0x16dd998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd99cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9a0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0a80 (7 insns) */
uint FUN_013a0a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd920u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd924u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd928u))));
  *(uint *)((uint)GIMG(0x16dd9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9a8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9acu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0ab0 (7 insns) */
uint FUN_013a0ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd8e4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd8e8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd8ecu))));
  *(uint *)((uint)GIMG(0x16dd9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9b4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9b8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0ae0 (7 insns) */
uint FUN_013a0ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd914u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd918u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd91cu))));
  *(uint *)((uint)GIMG(0x16dd9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9c0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9c4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0b10 (7 insns) */
uint FUN_013a0b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd92cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd930u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd934u))));
  *(uint *)((uint)GIMG(0x16dd9c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9ccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9d0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0b40 (7 insns) */
uint FUN_013a0b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd8f0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd8f4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd8f8u))));
  *(uint *)((uint)GIMG(0x16dd9d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0b70 (7 insns) */
uint FUN_013a0b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd8d8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd8dcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd8e0u))));
  *(uint *)((uint)GIMG(0x16dd9e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0ba0 (7 insns) */
uint FUN_013a0ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd938u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd93cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd940u))));
  *(uint *)((uint)GIMG(0x16dd9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd9f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0bd0 (7 insns) */
uint FUN_013a0bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd944u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd948u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd94cu))));
  *(uint *)((uint)GIMG(0x16dd9f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd9fcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dda00u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0c00 (5 insns) */
uint FUN_013a0c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dda04u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16dda08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dda0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0c20 (4 insns) */
uint FUN_013a0c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca560)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0c30 (4 insns) */
uint FUN_013a0c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca580)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0fb0 (4 insns) */
uint FUN_013a0fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6e28u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dda11u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0fc0 (22 insns) */
uint FUN_013a0fc0(void)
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
  edi = (uint)(((uint)GIMG(0x16ddb10u)));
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

/* lifted from 0x013a1080 (5 insns) */
uint FUN_013a1080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16ddb04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddb08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddb0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a10a0 (6 insns) */
uint FUN_013a10a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ddad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddadcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a10d0 (12 insns) */
uint FUN_013a10d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ddae0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16ddae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddaecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddaf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16ddaf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddb00u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1130 (4 insns) */
uint FUN_013a1130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca5a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1140 (4 insns) */
uint FUN_013a1140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca5c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1470 (4 insns) */
uint FUN_013a1470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b70d0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ddacdu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1480 (4 insns) */
uint FUN_013a1480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b72ecu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ddaceu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1490 (21 insns) */
uint FUN_013a1490(void)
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
  edi = (uint)(((uint)GIMG(0x16ddb60u)));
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

/* lifted from 0x013a14f0 (6 insns) */
uint FUN_013a14f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ddb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddb88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddb8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ddb90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1520 (5 insns) */
uint FUN_013a1520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddb94u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16ddb98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddb9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1540 (5 insns) */
uint FUN_013a1540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddba0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16ddba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddba8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1560 (5 insns) */
uint FUN_013a1560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddbacu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16ddbb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddbb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1580 (5 insns) */
uint FUN_013a1580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddbb8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16ddbbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddbc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a15a0 (5 insns) */
uint FUN_013a15a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddbc4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16ddbc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddbccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a15c0 (5 insns) */
uint FUN_013a15c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddbd0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16ddbd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddbd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a15e0 (5 insns) */
uint FUN_013a15e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddbdcu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16ddbe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddbe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1600 (5 insns) */
uint FUN_013a1600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddbe8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16ddbecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddbf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1620 (5 insns) */
uint FUN_013a1620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddbf4u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16ddbf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddbfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1640 (5 insns) */
uint FUN_013a1640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc00u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16ddc04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1660 (5 insns) */
uint FUN_013a1660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc0cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16ddc10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1680 (5 insns) */
uint FUN_013a1680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc18u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16ddc1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a16a0 (5 insns) */
uint FUN_013a16a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc24u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16ddc28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a16c0 (5 insns) */
uint FUN_013a16c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc30u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16ddc34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a16e0 (5 insns) */
uint FUN_013a16e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc3cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16ddc40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1700 (5 insns) */
uint FUN_013a1700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc48u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16ddc4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1720 (5 insns) */
uint FUN_013a1720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc54u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16ddc58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1740 (5 insns) */
uint FUN_013a1740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc60u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16ddc64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1760 (5 insns) */
uint FUN_013a1760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc6cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16ddc70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1780 (5 insns) */
uint FUN_013a1780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc78u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16ddc7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a17a0 (5 insns) */
uint FUN_013a17a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc84u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16ddc88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a17c0 (5 insns) */
uint FUN_013a17c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc90u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16ddc94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddc98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a17e0 (5 insns) */
uint FUN_013a17e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddc9cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16ddca0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddca4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1800 (5 insns) */
uint FUN_013a1800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddca8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16ddcacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddcb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1820 (5 insns) */
uint FUN_013a1820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddcb4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16ddcb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddcbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1840 (5 insns) */
uint FUN_013a1840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddcc0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16ddcc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddcc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1860 (5 insns) */
uint FUN_013a1860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddcccu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16ddcd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddcd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1880 (5 insns) */
uint FUN_013a1880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddcd8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16ddcdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddce0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a18a0 (5 insns) */
uint FUN_013a18a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddce4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16ddce8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddcecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a18c0 (5 insns) */
uint FUN_013a18c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddcf0u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16ddcf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddcf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a18e0 (5 insns) */
uint FUN_013a18e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddcfcu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16ddd00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1900 (5 insns) */
uint FUN_013a1900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd08u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16ddd0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1920 (5 insns) */
uint FUN_013a1920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd14u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16ddd18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1940 (5 insns) */
uint FUN_013a1940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd20u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16ddd24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1960 (5 insns) */
uint FUN_013a1960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd2cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16ddd30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1980 (5 insns) */
uint FUN_013a1980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd38u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16ddd3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a19a0 (5 insns) */
uint FUN_013a19a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd44u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16ddd48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a19c0 (5 insns) */
uint FUN_013a19c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd50u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16ddd54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a19e0 (5 insns) */
uint FUN_013a19e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd5cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16ddd60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1a00 (5 insns) */
uint FUN_013a1a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd68u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16ddd6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1a20 (5 insns) */
uint FUN_013a1a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd74u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16ddd78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1a40 (5 insns) */
uint FUN_013a1a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd80u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16ddd84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1a60 (5 insns) */
uint FUN_013a1a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd8cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16ddd90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddd94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1a80 (5 insns) */
uint FUN_013a1a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddd98u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16ddd9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddda0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1aa0 (5 insns) */
uint FUN_013a1aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddda4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16ddda8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dddacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1ac0 (5 insns) */
uint FUN_013a1ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dddb0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dddb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dddb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1ae0 (5 insns) */
uint FUN_013a1ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dddbcu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dddc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dddc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1b00 (5 insns) */
uint FUN_013a1b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dddc8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dddccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dddd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1b20 (5 insns) */
uint FUN_013a1b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dddd4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dddd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddddcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1b40 (5 insns) */
uint FUN_013a1b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddde0u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16ddde4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddde8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1b60 (10 insns) */
uint FUN_013a1b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dddecu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dddf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dddf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1b90 (5 insns) */
uint FUN_013a1b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dddf8u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dddfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1bb0 (5 insns) */
uint FUN_013a1bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde04u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dde08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1bd0 (5 insns) */
uint FUN_013a1bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde10u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dde14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1bf0 (5 insns) */
uint FUN_013a1bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde1cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dde20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1c10 (5 insns) */
uint FUN_013a1c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde28u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dde2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1c30 (5 insns) */
uint FUN_013a1c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde34u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dde38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1c50 (5 insns) */
uint FUN_013a1c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde40u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dde44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1c70 (5 insns) */
uint FUN_013a1c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde4cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dde50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1c90 (5 insns) */
uint FUN_013a1c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde58u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dde5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1cb0 (5 insns) */
uint FUN_013a1cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde64u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dde68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1cd0 (5 insns) */
uint FUN_013a1cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde70u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dde74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1cf0 (5 insns) */
uint FUN_013a1cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde7cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dde80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1d10 (5 insns) */
uint FUN_013a1d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde88u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dde8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1d30 (5 insns) */
uint FUN_013a1d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dde94u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dde98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dde9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1d50 (5 insns) */
uint FUN_013a1d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddea0u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16ddea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddea8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1d70 (5 insns) */
uint FUN_013a1d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddeacu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16ddeb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddeb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1d90 (5 insns) */
uint FUN_013a1d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddeb8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16ddebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddec0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1db0 (5 insns) */
uint FUN_013a1db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddec4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16ddec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddeccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1dd0 (5 insns) */
uint FUN_013a1dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dded0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dded4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dded8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1df0 (5 insns) */
uint FUN_013a1df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddedcu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16ddee0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddee4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1e10 (5 insns) */
uint FUN_013a1e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddee8u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16ddeecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddef0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1e30 (5 insns) */
uint FUN_013a1e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddef4u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16ddef8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddefcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1e50 (5 insns) */
uint FUN_013a1e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf00u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16ddf04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1e70 (5 insns) */
uint FUN_013a1e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf0cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16ddf10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1e90 (5 insns) */
uint FUN_013a1e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf18u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16ddf1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1eb0 (5 insns) */
uint FUN_013a1eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf24u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16ddf28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1ed0 (5 insns) */
uint FUN_013a1ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf30u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16ddf34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1ef0 (5 insns) */
uint FUN_013a1ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf3cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16ddf40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1f10 (5 insns) */
uint FUN_013a1f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf48u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16ddf4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1f30 (5 insns) */
uint FUN_013a1f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf54u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16ddf58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1f50 (5 insns) */
uint FUN_013a1f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf60u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16ddf64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1f70 (5 insns) */
uint FUN_013a1f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf6cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16ddf70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1f90 (5 insns) */
uint FUN_013a1f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf78u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16ddf7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1fb0 (5 insns) */
uint FUN_013a1fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf84u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16ddf88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a1fd0 (5 insns) */
uint FUN_013a1fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf90u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16ddf94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddf98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2000 (5 insns) */
uint FUN_013a2000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddf9cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16ddfa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddfa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2020 (5 insns) */
uint FUN_013a2020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddfa8u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16ddfacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddfb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2040 (5 insns) */
uint FUN_013a2040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddfb4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16ddfb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddfbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2060 (5 insns) */
uint FUN_013a2060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddfc0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16ddfc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddfc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2080 (5 insns) */
uint FUN_013a2080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddfccu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16ddfd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddfd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a20a0 (5 insns) */
uint FUN_013a20a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddfd8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16ddfdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddfe0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a20c0 (5 insns) */
uint FUN_013a20c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddfe4u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16ddfe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddfecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a20e0 (5 insns) */
uint FUN_013a20e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddff0u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16ddff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ddff8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2100 (5 insns) */
uint FUN_013a2100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ddffcu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16de000u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de004u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2120 (5 insns) */
uint FUN_013a2120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de008u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16de00cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de010u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2140 (5 insns) */
uint FUN_013a2140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de014u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16de018u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de01cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2160 (5 insns) */
uint FUN_013a2160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de020u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16de024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2180 (5 insns) */
uint FUN_013a2180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de02cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16de030u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de034u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a21a0 (5 insns) */
uint FUN_013a21a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de038u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16de03cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de040u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a21c0 (5 insns) */
uint FUN_013a21c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de044u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16de048u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de04cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a21e0 (5 insns) */
uint FUN_013a21e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de050u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16de054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de058u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2200 (5 insns) */
uint FUN_013a2200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de05cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16de060u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de064u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2220 (5 insns) */
uint FUN_013a2220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de068u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16de06cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de070u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2240 (5 insns) */
uint FUN_013a2240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de074u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16de078u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de07cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2260 (5 insns) */
uint FUN_013a2260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de080u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16de084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de088u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2280 (7 insns) */
uint FUN_013a2280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16ddffcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16de000u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16de004u))));
  *(uint *)((uint)GIMG(0x16de08cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de090u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de094u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a22b0 (7 insns) */
uint FUN_013a22b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16de014u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16de018u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16de01cu))));
  *(uint *)((uint)GIMG(0x16de098u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de09cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0a0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a22e0 (7 insns) */
uint FUN_013a22e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16ddfd8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16ddfdcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16ddfe0u))));
  *(uint *)((uint)GIMG(0x16de0a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de0a8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0acu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2310 (7 insns) */
uint FUN_013a2310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16de008u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16de00cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16de010u))));
  *(uint *)((uint)GIMG(0x16de0b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de0b4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0b8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2340 (7 insns) */
uint FUN_013a2340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16de020u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16de024u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16de028u))));
  *(uint *)((uint)GIMG(0x16de0bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de0c0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0c4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2370 (7 insns) */
uint FUN_013a2370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16ddfe4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16ddfe8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16ddfecu))));
  *(uint *)((uint)GIMG(0x16de0c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de0ccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0d0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a23a0 (7 insns) */
uint FUN_013a23a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16ddfccu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16ddfd0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16ddfd4u))));
  *(uint *)((uint)GIMG(0x16de0d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de0d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a23d0 (7 insns) */
uint FUN_013a23d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16de02cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16de030u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16de034u))));
  *(uint *)((uint)GIMG(0x16de0e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de0e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2400 (7 insns) */
uint FUN_013a2400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16de038u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16de03cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16de040u))));
  *(uint *)((uint)GIMG(0x16de0ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de0f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16de0f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2430 (5 insns) */
uint FUN_013a2430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de0f8u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16de0fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de100u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2450 (4 insns) */
uint FUN_013a2450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca640)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2460 (4 insns) */
uint FUN_013a2460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca5e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2470 (4 insns) */
uint FUN_013a2470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca610)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2480 (4 insns) */
uint FUN_013a2480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca670)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2490 (4 insns) */
uint FUN_013a2490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca6c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a24a0 (3 insns) */
uint FUN_013a24a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2520 (7 insns) */
uint FUN_013a2520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2560 (7 insns) */
uint FUN_013a2560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a25a0 (7 insns) */
uint FUN_013a25a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b74b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a25e0 (6 insns) */
uint FUN_013a25e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16de6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16de6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16de6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16de6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2610 (5 insns) */
uint FUN_013a2610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de150u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16de154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2630 (5 insns) */
uint FUN_013a2630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de15cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16de160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2650 (5 insns) */
uint FUN_013a2650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de168u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16de16cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2670 (5 insns) */
uint FUN_013a2670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de174u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16de178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de17cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2690 (5 insns) */
uint FUN_013a2690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de180u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16de184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a26b0 (5 insns) */
uint FUN_013a26b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de18cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16de190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a26d0 (5 insns) */
uint FUN_013a26d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de198u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16de19cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a26f0 (5 insns) */
uint FUN_013a26f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1a4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16de1a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2710 (5 insns) */
uint FUN_013a2710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1b0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16de1b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2730 (5 insns) */
uint FUN_013a2730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1bcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16de1c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2750 (5 insns) */
uint FUN_013a2750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1c8u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16de1ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2770 (5 insns) */
uint FUN_013a2770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1d4u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16de1d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a2790 (5 insns) */
uint FUN_013a2790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1e0u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16de1e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a27b0 (5 insns) */
uint FUN_013a27b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1ecu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16de1f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de1f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a27d0 (5 insns) */
uint FUN_013a27d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de1f8u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16de1fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de200u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a27f0 (5 insns) */
uint FUN_013a27f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16de204u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16de208u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16de20cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
