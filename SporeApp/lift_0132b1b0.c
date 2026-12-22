/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0132b1b0 (4 insns) */
uint FUN_0132b1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156dab8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bc2au)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b1c0 (4 insns) */
uint FUN_0132b1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156db6cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bc2bu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b1d0 (4 insns) */
uint FUN_0132b1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156dba8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bc8cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b1e0 (4 insns) */
uint FUN_0132b1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156dbe4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bc8du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b1f0 (175 insns) */
uint FUN_0132b1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  ebp = (uint)(((uint)FUN_00692fb0));
  ebx = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467e3cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x44585b1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x688u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156dc20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467e30u)));
  *(uint *)(esp + 0x14u) = (uint)(0x44585b2u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x68cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156dc5cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467e1cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c5a1efu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x690u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156dc98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467e08u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c5a1f5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156dcd4u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x694u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467decu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5790752u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x698u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156dd10u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467dd8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x579fa14u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x69cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156dd4cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467d68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4161444u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x660u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156dd88u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467d3cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4161445u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x684u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ddc4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467da4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4161446u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bd0cb0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156de00u)));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x6a0u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467dc8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4161447u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bd0d50));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd17b0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bcd450));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156de3cu)));
  *(uint *)(esp + 0x18u) = (uint)(0x6a4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b5b0 (4 insns) */
uint FUN_0132b5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156dc20u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bc8eu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b5c0 (4 insns) */
uint FUN_0132b5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156deb4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bc8fu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b5d0 (21 insns) */
uint FUN_0132b5d0(void)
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
  edi = (uint)(((uint)GIMG(0x168bc9cu)));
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

/* lifted from 0x0132b630 (5 insns) */
uint FUN_0132b630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x168bce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bcecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bcf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b650 (12 insns) */
uint FUN_0132b650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168bcc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168bcc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bcd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bcd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168bcd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bcdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bce4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b920 (4 insns) */
uint FUN_0132b920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156df10u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bcc0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b930 (21 insns) */
uint FUN_0132b930(void)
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
  edi = (uint)(((uint)GIMG(0x168bd0cu)));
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

/* lifted from 0x0132b990 (7 insns) */
uint FUN_0132b990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156e0b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168bd40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156e0b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168bd44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156e0bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168bd48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b9d0 (4 insns) */
uint FUN_0132b9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156e0c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd3cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132b9e0 (6 insns) */
uint FUN_0132b9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  eax = FUNCI_00b7d170(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c31a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ba00 (4 insns) */
uint FUN_0132ba00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156e104u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd3du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ba10 (3 insns) */
uint FUN_0132ba10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156e148u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c3a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132baf0 (7 insns) */
uint FUN_0132baf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156e160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c398u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156e164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c39cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156e168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c3a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bb30 (5 insns) */
uint FUN_0132bb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x168c354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c35cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bb50 (6 insns) */
uint FUN_0132bb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168bdacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bdb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bdb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168bdb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bb80 (12 insns) */
uint FUN_0132bb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c330u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168c334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c340u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168c344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c34cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c350u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bbe0 (4 insns) */
uint FUN_0132bbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3250)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bbf0 (4 insns) */
uint FUN_0132bbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c31f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bc00 (4 insns) */
uint FUN_0132bc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3220)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bc10 (5 insns) */
uint FUN_0132bc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bdc0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x168bdc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bdc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bc30 (5 insns) */
uint FUN_0132bc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bdccu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x168bdd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bdd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bc50 (5 insns) */
uint FUN_0132bc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bdd8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x168bddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bde0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bc70 (5 insns) */
uint FUN_0132bc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bde4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x168bde8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bdecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bc90 (5 insns) */
uint FUN_0132bc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bdf0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x168bdf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bdf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bcb0 (5 insns) */
uint FUN_0132bcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bdfcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x168be00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bcd0 (5 insns) */
uint FUN_0132bcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be08u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x168be0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bcf0 (5 insns) */
uint FUN_0132bcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be14u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x168be18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bd10 (5 insns) */
uint FUN_0132bd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be20u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x168be24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bd30 (5 insns) */
uint FUN_0132bd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be2cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x168be30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bd50 (5 insns) */
uint FUN_0132bd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be38u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x168be3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bd70 (5 insns) */
uint FUN_0132bd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be44u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x168be48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bd90 (5 insns) */
uint FUN_0132bd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be50u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x168be54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bdb0 (5 insns) */
uint FUN_0132bdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be5cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x168be60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bdd0 (5 insns) */
uint FUN_0132bdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be68u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x168be6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bdf0 (5 insns) */
uint FUN_0132bdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be74u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x168be78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132be10 (5 insns) */
uint FUN_0132be10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be80u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x168be84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132be30 (5 insns) */
uint FUN_0132be30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be8cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x168be90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168be94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132be50 (5 insns) */
uint FUN_0132be50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168be98u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x168be9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132be70 (5 insns) */
uint FUN_0132be70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bea4u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x168bea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168beacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132be90 (5 insns) */
uint FUN_0132be90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168beb0u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x168beb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168beb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132beb0 (5 insns) */
uint FUN_0132beb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bebcu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x168bec0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bec4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bed0 (5 insns) */
uint FUN_0132bed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bec8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x168beccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bed0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bef0 (5 insns) */
uint FUN_0132bef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bed4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x168bed8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bedcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bf10 (5 insns) */
uint FUN_0132bf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bee0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x168bee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bee8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bf30 (5 insns) */
uint FUN_0132bf30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168beecu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x168bef0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bef4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bf50 (5 insns) */
uint FUN_0132bf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bef8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x168befcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bf70 (5 insns) */
uint FUN_0132bf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf04u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x168bf08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bf90 (5 insns) */
uint FUN_0132bf90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf10u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x168bf14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bfb0 (5 insns) */
uint FUN_0132bfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf1cu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x168bf20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132bfd0 (5 insns) */
uint FUN_0132bfd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf28u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x168bf2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c000 (5 insns) */
uint FUN_0132c000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf34u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x168bf38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c020 (5 insns) */
uint FUN_0132c020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf40u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x168bf44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c040 (5 insns) */
uint FUN_0132c040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf4cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x168bf50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c060 (5 insns) */
uint FUN_0132c060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf58u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x168bf5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c080 (5 insns) */
uint FUN_0132c080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf64u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x168bf68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c0a0 (5 insns) */
uint FUN_0132c0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf70u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x168bf74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c0c0 (5 insns) */
uint FUN_0132c0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf7cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x168bf80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c0e0 (5 insns) */
uint FUN_0132c0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf88u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x168bf8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c100 (5 insns) */
uint FUN_0132c100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bf94u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x168bf98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bf9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c120 (5 insns) */
uint FUN_0132c120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bfa0u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x168bfa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bfa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c140 (5 insns) */
uint FUN_0132c140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bfacu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x168bfb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bfb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c160 (5 insns) */
uint FUN_0132c160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bfb8u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x168bfbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bfc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c180 (5 insns) */
uint FUN_0132c180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bfc4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x168bfc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bfccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c1a0 (5 insns) */
uint FUN_0132c1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bfd0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x168bfd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bfd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c1c0 (5 insns) */
uint FUN_0132c1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bfdcu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x168bfe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bfe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c1e0 (5 insns) */
uint FUN_0132c1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bfe8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x168bfecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bff0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c200 (5 insns) */
uint FUN_0132c200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bff4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x168bff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168bffcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c220 (5 insns) */
uint FUN_0132c220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c000u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168c004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c008u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c240 (5 insns) */
uint FUN_0132c240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c00cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x168c010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c014u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c260 (10 insns) */
uint FUN_0132c260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x168c018u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168c01cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c290 (5 insns) */
uint FUN_0132c290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c024u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x168c028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c02cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c2b0 (5 insns) */
uint FUN_0132c2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c030u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168c034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c2d0 (5 insns) */
uint FUN_0132c2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c03cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168c040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c044u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c2f0 (5 insns) */
uint FUN_0132c2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c048u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168c04cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c050u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c310 (5 insns) */
uint FUN_0132c310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c054u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x168c058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c05cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c330 (5 insns) */
uint FUN_0132c330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c060u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x168c064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c068u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c350 (5 insns) */
uint FUN_0132c350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c06cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x168c070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c074u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c370 (5 insns) */
uint FUN_0132c370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c078u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x168c07cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c080u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c390 (5 insns) */
uint FUN_0132c390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c084u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x168c088u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c08cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c3b0 (5 insns) */
uint FUN_0132c3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c090u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x168c094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c098u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c3d0 (5 insns) */
uint FUN_0132c3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c09cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x168c0a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c3f0 (5 insns) */
uint FUN_0132c3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0a8u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x168c0acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c410 (5 insns) */
uint FUN_0132c410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0b4u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x168c0b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c430 (5 insns) */
uint FUN_0132c430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0c0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x168c0c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c450 (5 insns) */
uint FUN_0132c450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0ccu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x168c0d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c470 (5 insns) */
uint FUN_0132c470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0d8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x168c0dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c490 (5 insns) */
uint FUN_0132c490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0e4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x168c0e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c4b0 (5 insns) */
uint FUN_0132c4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0f0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x168c0f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c0f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c4d0 (5 insns) */
uint FUN_0132c4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c0fcu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x168c100u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c104u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c4f0 (5 insns) */
uint FUN_0132c4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c108u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x168c10cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c110u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c510 (5 insns) */
uint FUN_0132c510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c114u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x168c118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c11cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c530 (5 insns) */
uint FUN_0132c530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c120u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x168c124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c128u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c550 (5 insns) */
uint FUN_0132c550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c12cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x168c130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c134u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c570 (5 insns) */
uint FUN_0132c570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c138u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x168c13cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c140u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c590 (5 insns) */
uint FUN_0132c590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c144u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x168c148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c14cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c5b0 (5 insns) */
uint FUN_0132c5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c150u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x168c154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c5d0 (5 insns) */
uint FUN_0132c5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c15cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x168c160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c5f0 (5 insns) */
uint FUN_0132c5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c168u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x168c16cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c610 (5 insns) */
uint FUN_0132c610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c174u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x168c178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c17cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c630 (5 insns) */
uint FUN_0132c630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c180u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x168c184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c650 (5 insns) */
uint FUN_0132c650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c18cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x168c190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c670 (5 insns) */
uint FUN_0132c670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c198u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x168c19cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c690 (5 insns) */
uint FUN_0132c690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1a4u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x168c1a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c6b0 (5 insns) */
uint FUN_0132c6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1b0u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x168c1b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c6d0 (5 insns) */
uint FUN_0132c6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1bcu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x168c1c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c6f0 (5 insns) */
uint FUN_0132c6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1c8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x168c1ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c710 (5 insns) */
uint FUN_0132c710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1d4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x168c1d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c730 (5 insns) */
uint FUN_0132c730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1e0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x168c1e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c750 (5 insns) */
uint FUN_0132c750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1ecu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x168c1f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c1f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c770 (5 insns) */
uint FUN_0132c770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c1f8u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x168c1fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c200u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c790 (5 insns) */
uint FUN_0132c790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c204u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x168c208u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c20cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c7b0 (5 insns) */
uint FUN_0132c7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c210u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x168c214u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c218u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c7d0 (5 insns) */
uint FUN_0132c7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c21cu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x168c220u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c224u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c7f0 (5 insns) */
uint FUN_0132c7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c228u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x168c22cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c230u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c810 (5 insns) */
uint FUN_0132c810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c234u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x168c238u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c23cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c830 (5 insns) */
uint FUN_0132c830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c240u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x168c244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c248u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c850 (5 insns) */
uint FUN_0132c850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c24cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x168c250u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c254u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c870 (5 insns) */
uint FUN_0132c870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c258u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x168c25cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c260u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c890 (5 insns) */
uint FUN_0132c890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c264u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x168c268u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c26cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c8b0 (5 insns) */
uint FUN_0132c8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c270u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x168c274u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c278u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c8d0 (5 insns) */
uint FUN_0132c8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c27cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x168c280u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c284u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c8f0 (5 insns) */
uint FUN_0132c8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c288u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168c28cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c290u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c910 (5 insns) */
uint FUN_0132c910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c294u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x168c298u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c29cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c930 (5 insns) */
uint FUN_0132c930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c2a0u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x168c2a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c950 (5 insns) */
uint FUN_0132c950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c2acu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x168c2b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c970 (7 insns) */
uint FUN_0132c970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c228u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c22cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c230u))));
  *(uint *)((uint)GIMG(0x168c2b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c2c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c9a0 (7 insns) */
uint FUN_0132c9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c240u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c244u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c248u))));
  *(uint *)((uint)GIMG(0x168c2c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2c8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c2ccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132c9d0 (7 insns) */
uint FUN_0132c9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c204u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c208u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c20cu))));
  *(uint *)((uint)GIMG(0x168c2d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2d4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c2d8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ca00 (7 insns) */
uint FUN_0132ca00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c234u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c238u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c23cu))));
  *(uint *)((uint)GIMG(0x168c2dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2e0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c2e4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ca30 (7 insns) */
uint FUN_0132ca30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c24cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c250u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c254u))));
  *(uint *)((uint)GIMG(0x168c2e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2ecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c2f0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ca60 (7 insns) */
uint FUN_0132ca60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c210u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c214u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c218u))));
  *(uint *)((uint)GIMG(0x168c2f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c2f8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c2fcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ca90 (7 insns) */
uint FUN_0132ca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c1f8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c1fcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c200u))));
  *(uint *)((uint)GIMG(0x168c300u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c304u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c308u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132cac0 (7 insns) */
uint FUN_0132cac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c258u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c25cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c260u))));
  *(uint *)((uint)GIMG(0x168c30cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c310u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c314u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132caf0 (7 insns) */
uint FUN_0132caf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c264u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c268u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c26cu))));
  *(uint *)((uint)GIMG(0x168c318u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c31cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168c320u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132cb20 (5 insns) */
uint FUN_0132cb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c324u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x168c328u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c32cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132cb40 (4 insns) */
uint FUN_0132cb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c31d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132cdc0 (4 insns) */
uint FUN_0132cdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156e2a0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bdbdu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132cdd0 (4 insns) */
uint FUN_0132cdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3280)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132d440 (4 insns) */
uint FUN_0132d440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156e448u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bdbeu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132d450 (105 insns) */
uint FUN_0132d450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1468b44u)));
  *(uint *)(esp + 0xcu) = (uint)(0x664d6d1u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156e880u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1468b34u)));
  *(uint *)(esp + 0xcu) = (uint)(0x664d6d2u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x10u) = (uint)(0x8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156e8bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1468b28u)));
  *(uint *)(esp + 0xcu) = (uint)(0x664d6d3u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156e8f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1468b1cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x664d6d4u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156e934u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1468b10u)));
  *(uint *)(esp + 0xcu) = (uint)(0x664d6d5u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156e970u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156e9acu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1468b04u)));
  *(uint *)(esp + 0xcu) = (uint)(0x664d6d6u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x1cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132d6c0 (4 insns) */
uint FUN_0132d6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156e880u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bdbfu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132d6d0 (753 insns) */
uint FUN_0132d6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468df4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d12u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x31cu);
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ea28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468de8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d14u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x338u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ea64u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bbdcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d18u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x33cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156eaa0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468dc8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d19u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156eadcu)));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x594u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468dacu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d1au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x598u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156eb18u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468da4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d1bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x59cu);
  ebp = (uint)(((uint)sys_gui));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156eb54u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d98u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d1cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bdc690));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x320u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156eb90u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d1du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bdc6c0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x324u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ebccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d80u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d1fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be08f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ec08u)));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x340u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d70u)));
  *(uint *)(esp + 0x14u) = (uint)(0x455e96bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be2c00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bda470));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bdc6f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00aeacc0));
  *(uint *)(esp + 0x18u) = (uint)(0x55cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ec44u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d5cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d23u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bab620));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ba7590));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00fe4be0));
  *(uint *)(esp + 0x18u) = (uint)(0x5a0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ec80u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d40u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4f67a4du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bab620));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ba7590));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00fe4be0));
  *(uint *)(esp + 0x18u) = (uint)(0x5bcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ecbcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d20u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3f19daau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bab620));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ba7590));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00fe4be0));
  *(uint *)(esp + 0x18u) = (uint)(0x5d8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ecf8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d10u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d25u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ed34u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x64cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c8c0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3f65134u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x658u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ed70u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468d00u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d27u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bdc740));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x328u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156edacu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468cecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3067d29u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x540u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ede8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468cdcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3d06556u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x53cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ee24u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468cc8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3d5d0d0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be09d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ee60u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x62cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468cbcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x43f1165u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x519u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ee9cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468cb0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x45040f1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be0ab0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x354u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156eed8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c9cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x47fac1eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be6180));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bda500));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bda590));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b03fd0));
  *(uint *)(esp + 0x18u) = (uint)(0x618u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ef14u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4ac8b00u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be2d80));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x308u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ef50u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467d30u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4ee8234u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ef8cu)));
  *(uint *)(esp + 0x18u) = (uint)(0x664u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467d24u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4ee8232u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x668u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156efc8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467d14u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4ee8233u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x66cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f004u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c7cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4b6fccbu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x670u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f040u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c70u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4d95950u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x674u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f07cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c60u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4b6fcccu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x678u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f0b8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c54u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4b6fccdu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x67cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f0f4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c48u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4b6fcceu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x680u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f130u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c3cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b62u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x698u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f16cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c34u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b63u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x6c0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f1a8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c24u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b64u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x748u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f1e4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c18u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b65u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x74cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f220u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468c08u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b66u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x750u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f25cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468bfcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b67u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x754u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f298u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468bf0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b68u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x758u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f2d4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468be8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4c82b69u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x75cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f310u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468bd8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x51de1d1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x760u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f34cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468bc8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x664d7a7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be0b90));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bda5d0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bda660));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29650));
  *(uint *)(esp + 0x18u) = (uint)(0x7f8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f388u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468bb0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x670adc1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x7f4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f3c4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468b94u)));
  *(uint *)(esp + 0x14u) = (uint)(0x689d1c0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x2e8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f400u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468b78u)));
  *(uint *)(esp + 0x14u) = (uint)(0x689d1c1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x2ecu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f43cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468b60u)));
  *(uint *)(esp + 0x14u) = (uint)(0x68dd9ccu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x762u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f478u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156f4b4u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1468b50u)));
  *(uint *)(esp + 0x14u) = (uint)(0x68dda9fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x770u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132e870 (4 insns) */
uint FUN_0132e870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156ea28u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168c3a8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132e880 (22 insns) */
uint FUN_0132e880(void)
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
  edi = (uint)(((uint)GIMG(0x168c490u)));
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

/* lifted from 0x0132e940 (7 insns) */
uint FUN_0132e940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156f54cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c478u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156f550u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c47cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156f554u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c480u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132e980 (7 insns) */
uint FUN_0132e980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156f540u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c484u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156f544u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c488u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156f548u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c48cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132e9c0 (5 insns) */
uint FUN_0132e9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x168c46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132e9e0 (6 insns) */
uint FUN_0132e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ea10 (12 insns) */
uint FUN_0132ea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168c4b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168c4b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c4c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c4c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168c4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c4ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c4d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168c4d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132edb0 (4 insns) */
uint FUN_0132edb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156f588u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168c4d8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132edc0 (4 insns) */
uint FUN_0132edc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c32d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132edd0 (4 insns) */
uint FUN_0132edd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c32b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ef20 (4 insns) */
uint FUN_0132ef20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156f7a8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168c4d9u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ef30 (21 insns) */
uint FUN_0132ef30(void)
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
  edi = (uint)(((uint)GIMG(0x168c520u)));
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

/* lifted from 0x0132ef90 (6 insns) */
uint FUN_0132ef90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168caccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168cad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168cad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168cad8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132efc0 (4 insns) */
uint FUN_0132efc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3370)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132efd0 (4 insns) */
uint FUN_0132efd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3310)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132efe0 (4 insns) */
uint FUN_0132efe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3340)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f000 (5 insns) */
uint FUN_0132f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c550u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x168c554u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c558u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f020 (5 insns) */
uint FUN_0132f020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c55cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x168c560u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c564u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f040 (5 insns) */
uint FUN_0132f040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c568u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x168c56cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c570u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f060 (5 insns) */
uint FUN_0132f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c574u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x168c578u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c57cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f080 (5 insns) */
uint FUN_0132f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c580u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x168c584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c588u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f0a0 (5 insns) */
uint FUN_0132f0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c58cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x168c590u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c594u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f0c0 (5 insns) */
uint FUN_0132f0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c598u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x168c59cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f0e0 (5 insns) */
uint FUN_0132f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5a4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x168c5a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f100 (5 insns) */
uint FUN_0132f100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5b0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x168c5b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f120 (5 insns) */
uint FUN_0132f120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5bcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x168c5c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f140 (5 insns) */
uint FUN_0132f140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5c8u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x168c5ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f160 (5 insns) */
uint FUN_0132f160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5d4u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x168c5d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f180 (5 insns) */
uint FUN_0132f180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5e0u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x168c5e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f1a0 (5 insns) */
uint FUN_0132f1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5ecu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x168c5f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c5f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f1c0 (5 insns) */
uint FUN_0132f1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c5f8u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x168c5fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c600u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f1e0 (5 insns) */
uint FUN_0132f1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c604u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x168c608u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c60cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f200 (5 insns) */
uint FUN_0132f200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c610u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x168c614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c618u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f220 (5 insns) */
uint FUN_0132f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c61cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x168c620u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c624u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f240 (5 insns) */
uint FUN_0132f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c628u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x168c62cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c630u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f260 (5 insns) */
uint FUN_0132f260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c634u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x168c638u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c63cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f280 (5 insns) */
uint FUN_0132f280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c640u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x168c644u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c648u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f2a0 (5 insns) */
uint FUN_0132f2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c64cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x168c650u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f2c0 (5 insns) */
uint FUN_0132f2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c658u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x168c65cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c660u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f2e0 (5 insns) */
uint FUN_0132f2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c664u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x168c668u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c66cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f300 (5 insns) */
uint FUN_0132f300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c670u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x168c674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c678u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f320 (5 insns) */
uint FUN_0132f320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c67cu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x168c680u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c684u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f340 (5 insns) */
uint FUN_0132f340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c688u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x168c68cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f360 (5 insns) */
uint FUN_0132f360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c694u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x168c698u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c69cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f380 (5 insns) */
uint FUN_0132f380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6a0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x168c6a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f3a0 (5 insns) */
uint FUN_0132f3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6acu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x168c6b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f3c0 (5 insns) */
uint FUN_0132f3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6b8u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x168c6bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f3e0 (5 insns) */
uint FUN_0132f3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6c4u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x168c6c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f400 (5 insns) */
uint FUN_0132f400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6d0u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x168c6d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f420 (5 insns) */
uint FUN_0132f420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6dcu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x168c6e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f440 (5 insns) */
uint FUN_0132f440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6e8u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x168c6ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f460 (5 insns) */
uint FUN_0132f460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c6f4u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x168c6f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c6fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f480 (5 insns) */
uint FUN_0132f480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c700u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x168c704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f4a0 (5 insns) */
uint FUN_0132f4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c70cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x168c710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f4c0 (5 insns) */
uint FUN_0132f4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c718u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x168c71cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f4e0 (5 insns) */
uint FUN_0132f4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c724u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x168c728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c72cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f500 (5 insns) */
uint FUN_0132f500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c730u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x168c734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f520 (5 insns) */
uint FUN_0132f520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c73cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x168c740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f540 (5 insns) */
uint FUN_0132f540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c748u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x168c74cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f560 (5 insns) */
uint FUN_0132f560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c754u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x168c758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c75cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f580 (5 insns) */
uint FUN_0132f580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c760u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x168c764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f5a0 (5 insns) */
uint FUN_0132f5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c76cu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x168c770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f5c0 (5 insns) */
uint FUN_0132f5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c778u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x168c77cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f5e0 (5 insns) */
uint FUN_0132f5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c784u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x168c788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c78cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f600 (5 insns) */
uint FUN_0132f600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c790u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168c794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f620 (5 insns) */
uint FUN_0132f620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c79cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x168c7a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f640 (10 insns) */
uint FUN_0132f640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x168c7a8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168c7acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f670 (5 insns) */
uint FUN_0132f670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c7b4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x168c7b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f690 (5 insns) */
uint FUN_0132f690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c7c0u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168c7c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f6b0 (5 insns) */
uint FUN_0132f6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c7ccu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168c7d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f6d0 (5 insns) */
uint FUN_0132f6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c7d8u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168c7dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f6f0 (5 insns) */
uint FUN_0132f6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c7e4u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x168c7e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f710 (5 insns) */
uint FUN_0132f710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c7f0u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x168c7f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c7f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f730 (5 insns) */
uint FUN_0132f730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c7fcu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x168c800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f750 (5 insns) */
uint FUN_0132f750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c808u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x168c80cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f770 (5 insns) */
uint FUN_0132f770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c814u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x168c818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c81cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f790 (5 insns) */
uint FUN_0132f790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c820u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x168c824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f7b0 (5 insns) */
uint FUN_0132f7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c82cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x168c830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f7d0 (5 insns) */
uint FUN_0132f7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c838u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x168c83cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f7f0 (5 insns) */
uint FUN_0132f7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c844u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x168c848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c84cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f810 (5 insns) */
uint FUN_0132f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c850u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x168c854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f830 (5 insns) */
uint FUN_0132f830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c85cu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x168c860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f850 (5 insns) */
uint FUN_0132f850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c868u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x168c86cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f870 (5 insns) */
uint FUN_0132f870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c874u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x168c878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f890 (5 insns) */
uint FUN_0132f890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c880u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x168c884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f8b0 (5 insns) */
uint FUN_0132f8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c88cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x168c890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f8d0 (5 insns) */
uint FUN_0132f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c898u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x168c89cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f8f0 (5 insns) */
uint FUN_0132f8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8a4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x168c8a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f910 (5 insns) */
uint FUN_0132f910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8b0u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x168c8b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f930 (5 insns) */
uint FUN_0132f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8bcu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x168c8c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f950 (5 insns) */
uint FUN_0132f950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8c8u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x168c8ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f970 (5 insns) */
uint FUN_0132f970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8d4u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x168c8d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f990 (5 insns) */
uint FUN_0132f990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8e0u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x168c8e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f9b0 (5 insns) */
uint FUN_0132f9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8ecu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x168c8f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c8f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f9d0 (5 insns) */
uint FUN_0132f9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c8f8u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x168c8fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132f9f0 (5 insns) */
uint FUN_0132f9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c904u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x168c908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fa10 (5 insns) */
uint FUN_0132fa10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c910u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x168c914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fa30 (5 insns) */
uint FUN_0132fa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c91cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x168c920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fa50 (5 insns) */
uint FUN_0132fa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c928u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x168c92cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fa70 (5 insns) */
uint FUN_0132fa70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c934u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x168c938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c93cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fa90 (5 insns) */
uint FUN_0132fa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c940u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x168c944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fab0 (5 insns) */
uint FUN_0132fab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c94cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x168c950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fad0 (5 insns) */
uint FUN_0132fad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c958u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x168c95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132faf0 (5 insns) */
uint FUN_0132faf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c964u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x168c968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c96cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fb10 (5 insns) */
uint FUN_0132fb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c970u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x168c974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fb30 (5 insns) */
uint FUN_0132fb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c97cu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x168c980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fb50 (5 insns) */
uint FUN_0132fb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c988u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x168c98cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fb70 (5 insns) */
uint FUN_0132fb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c994u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x168c998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c99cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fb90 (5 insns) */
uint FUN_0132fb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9a0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x168c9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fbb0 (5 insns) */
uint FUN_0132fbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9acu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x168c9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fbd0 (5 insns) */
uint FUN_0132fbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9b8u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x168c9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fbf0 (5 insns) */
uint FUN_0132fbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9c4u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x168c9c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fc10 (5 insns) */
uint FUN_0132fc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9d0u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x168c9d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fc30 (5 insns) */
uint FUN_0132fc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9dcu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x168c9e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fc50 (5 insns) */
uint FUN_0132fc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9e8u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x168c9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fc70 (5 insns) */
uint FUN_0132fc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168c9f4u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x168c9f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168c9fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fc90 (5 insns) */
uint FUN_0132fc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ca00u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x168ca04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fcb0 (5 insns) */
uint FUN_0132fcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ca0cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x168ca10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fcd0 (5 insns) */
uint FUN_0132fcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ca18u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168ca1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fcf0 (5 insns) */
uint FUN_0132fcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ca24u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x168ca28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fd10 (5 insns) */
uint FUN_0132fd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ca30u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x168ca34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fd30 (5 insns) */
uint FUN_0132fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ca3cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x168ca40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fd50 (7 insns) */
uint FUN_0132fd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c9b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c9bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c9c0u))));
  *(uint *)((uint)GIMG(0x168ca48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca4cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ca50u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fd80 (7 insns) */
uint FUN_0132fd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c9d0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c9d4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c9d8u))));
  *(uint *)((uint)GIMG(0x168ca54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca58u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ca5cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fdb0 (7 insns) */
uint FUN_0132fdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c994u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c998u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c99cu))));
  *(uint *)((uint)GIMG(0x168ca60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca64u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ca68u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fde0 (7 insns) */
uint FUN_0132fde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c9c4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c9c8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c9ccu))));
  *(uint *)((uint)GIMG(0x168ca6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca70u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ca74u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fe10 (7 insns) */
uint FUN_0132fe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c9dcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c9e0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c9e4u))));
  *(uint *)((uint)GIMG(0x168ca78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca7cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ca80u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fe40 (7 insns) */
uint FUN_0132fe40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c9a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c9a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c9a8u))));
  *(uint *)((uint)GIMG(0x168ca84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca88u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ca8cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fe70 (7 insns) */
uint FUN_0132fe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c988u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c98cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c990u))));
  *(uint *)((uint)GIMG(0x168ca90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ca94u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ca98u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fea0 (7 insns) */
uint FUN_0132fea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c9e8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c9ecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c9f0u))));
  *(uint *)((uint)GIMG(0x168ca9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168caa0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168caa4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132fed0 (7 insns) */
uint FUN_0132fed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168c9f4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168c9f8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168c9fcu))));
  *(uint *)((uint)GIMG(0x168caa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168caacu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168cab0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ff00 (5 insns) */
uint FUN_0132ff00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cab4u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x168cab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ff20 (3 insns) */
uint FUN_0132ff20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156f89cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168cac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ff40 (7 insns) */
uint FUN_0132ff40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168cac4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ff60 (7 insns) */
uint FUN_0132ff60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168cac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ff80 (4 insns) */
uint FUN_0132ff80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c32f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0132ff90 (17 insns) */
uint FUN_0132ff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  edx = (uint)(0x2u);
  eax = (uint)(((uint)GIMG(0x168caf4u)));
  ecx = (uint)(0u);
  fr = 0u;
L_132ffa0: ;
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  *(uint *)(eax) = (uint)(eax);
  *(uint *)(eax + 0x4u) = (uint)(eax);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uchar *)(eax + 0xcu) = (uchar)((ecx & 0xffu));
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  fa = eax; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_132ffa0;
  tmp = (uint)(((uint)FUN_013c33a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01330050 (4 insns) */
uint FUN_01330050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156fa30u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168cb45u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01330060 (929 insns) */
uint FUN_01330060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14698b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3acc625u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf1c70));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bf1cb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00befb00));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x6cu);
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156faa8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14698a0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x23922ccu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x88u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fae4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469890u)));
  *(uint *)(esp + 0x14u) = (uint)(0x417adaau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x89u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fb20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469884u)));
  *(uint *)(esp + 0x14u) = (uint)(0x45abb43u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fb5cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x8au);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469864u)));
  *(uint *)(esp + 0x14u) = (uint)(0x46a8e8cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x8bu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fb98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146984cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x47645bfu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x8cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fbd4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146983cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x47fbc25u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x8du);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fc10u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469828u)));
  *(uint *)(esp + 0x14u) = (uint)(0x47fbc26u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x8eu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fc4cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469814u)));
  *(uint *)(esp + 0x14u) = (uint)(0x47fbc27u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fc88u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x8fu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469804u)));
  *(uint *)(esp + 0x14u) = (uint)(0x47fbc28u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x90u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fcc4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14697f4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x47fbc29u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x92u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fd00u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14697e4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5500838u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x93u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fd3cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14697d4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5dfc2b8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x94u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fd78u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14697ccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x23922cdu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fdb4u)));
  *(uint *)(esp + 0x18u) = (uint)(0x98u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14697c4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x23922d0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf3ea0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x9cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fdf0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14697b8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x23922d2u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00be0810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0xb0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fe2cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14697a8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x417adebu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xc4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fe68u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146979cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x417adf0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0xd0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fea4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469784u)));
  *(uint *)(esp + 0x14u) = (uint)(0x23922d3u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf50f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c43790));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0xd4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156fee0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c8c0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4d029e1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x268u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ff1cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469770u)));
  *(uint *)(esp + 0x14u) = (uint)(0x23922d5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf3f80));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bf2ce0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bf2670));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00d02570));
  *(uint *)(esp + 0x18u) = (uint)(0x410u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ff58u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469764u)));
  *(uint *)(esp + 0x14u) = (uint)(0x424ea0eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf26b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x274u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ff94u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467efcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x42e2195u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac87c0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac87f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00694c80));
  *(uint *)(esp + 0x40u) = (uint)(((uint)AssignVariantString8_294c10));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbbc0));
  *(uint *)(esp + 0x18u) = (uint)(0x278u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156ffd0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469754u)));
  *(uint *)(esp + 0x14u) = (uint)(0x42e219au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac87c0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac87f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00694c80));
  *(uint *)(esp + 0x40u) = (uint)(((uint)AssignVariantString8_294c10));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbbc0));
  *(uint *)(esp + 0x18u) = (uint)(0x288u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157000cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469740u)));
  *(uint *)(esp + 0x14u) = (uint)(0x50a121du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00befb20));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)((uint)GIMG(0x168cb48u)) = (uint)(0x1u);
  *(uint *)(esp + 0x18u) = (uint)(0x298u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570048u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146972cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4d2fd10u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00befb40));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x29cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570084u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469718u)));
  *(uint *)(esp + 0x14u) = (uint)(0x472a939u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x2a0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15700c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469704u)));
  *(uint *)(esp + 0x14u) = (uint)(0x472a93au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aca060));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x2a4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15700fcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14696ecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x472a93bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x2a8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570138u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x168cb4cu)) = (uint)(0xffffffffu);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14696d8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x589ec5fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xe8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570174u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14696c4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x42ca8cbu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x108u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15701b0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14696b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x42ca8ccu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x128u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15701ecu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469694u)));
  *(uint *)(esp + 0x14u) = (uint)(0x50e1dc9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x148u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570228u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469678u)));
  *(uint *)(esp + 0x14u) = (uint)(0x50e1dcau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x168u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570264u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469660u)));
  *(uint *)(esp + 0x14u) = (uint)(0x42ca8cdu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x188u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15702a0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469648u)));
  *(uint *)(esp + 0x14u) = (uint)(0x51df47bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1a8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15702dcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469634u)));
  *(uint *)(esp + 0x14u) = (uint)(0x552a010u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1c8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570318u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469624u)));
  *(uint *)(esp + 0x14u) = (uint)(0x42ca8cfu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1e8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570354u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469614u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ad8b2fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x208u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570390u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469604u)));
  *(uint *)(esp + 0x14u) = (uint)(0x508a5c4u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x228u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15703ccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14695f4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x577663au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x248u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570408u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14695dcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x50f3c3au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x458u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570444u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14695c4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x50f3c3bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x45cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570480u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14695b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ac6450u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x460u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15704bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146959cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x50f3c3cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf26e0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x464u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15704f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146958cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x50f3c3du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf26e0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x468u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570534u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469580u)));
  *(uint *)(esp + 0x14u) = (uint)(0x57764e2u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e30));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x46cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570570u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469570u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5de699bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x4acu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15705acu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146955cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5de69a0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x4b0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15705e8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570624u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469548u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5f8b65fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x4b4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469534u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5fa08c5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x4b8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570660u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146951cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x65f7b0bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x4c0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157069cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469504u)));
  *(uint *)(esp + 0x14u) = (uint)(0x65f7b0cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x4c4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15706d8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14694ecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x65f7b0du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x4c8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570714u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14694d8u)));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1570750u)));
  *(uint *)(esp + 0x14u) = (uint)(0x670bf56u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x4ccu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14694c4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x69489beu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x4d0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157078cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15707c8u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14694acu)));
  *(uint *)(esp + 0x14u) = (uint)(0x643efbdu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf77d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bf1cf0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bf1d50));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29650));
  *(uint *)(esp + 0x18u) = (uint)(0x490u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331600 (4 insns) */
uint FUN_01331600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156faa8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168cb46u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331610 (22 insns) */
uint FUN_01331610(void)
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
  edi = (uint)(((uint)GIMG(0x168d12cu)));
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

/* lifted from 0x013316d0 (5 insns) */
uint FUN_013316d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x168d174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d17cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013316f0 (6 insns) */
uint FUN_013316f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168d118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d11cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331720 (12 insns) */
uint FUN_01331720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168d150u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168d154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d160u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x168d164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168d170u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331780 (5 insns) */
uint FUN_01331780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cba8u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x168cbacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cbb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013317a0 (5 insns) */
uint FUN_013317a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cbb4u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x168cbb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cbbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013317c0 (5 insns) */
uint FUN_013317c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cbc0u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x168cbc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cbc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013317e0 (5 insns) */
uint FUN_013317e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cbccu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x168cbd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cbd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331800 (5 insns) */
uint FUN_01331800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cbd8u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x168cbdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cbe0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331820 (5 insns) */
uint FUN_01331820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cbe4u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x168cbe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cbecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331840 (5 insns) */
uint FUN_01331840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cbf0u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x168cbf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cbf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331860 (5 insns) */
uint FUN_01331860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cbfcu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x168cc00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331880 (5 insns) */
uint FUN_01331880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc08u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x168cc0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013318a0 (5 insns) */
uint FUN_013318a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc14u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x168cc18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013318c0 (5 insns) */
uint FUN_013318c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc20u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x168cc24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013318e0 (5 insns) */
uint FUN_013318e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc2cu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x168cc30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331900 (5 insns) */
uint FUN_01331900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc38u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x168cc3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331920 (5 insns) */
uint FUN_01331920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc44u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x168cc48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331940 (5 insns) */
uint FUN_01331940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc50u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x168cc54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331960 (5 insns) */
uint FUN_01331960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc5cu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x168cc60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331980 (5 insns) */
uint FUN_01331980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc68u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x168cc6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013319a0 (5 insns) */
uint FUN_013319a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc74u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x168cc78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013319c0 (5 insns) */
uint FUN_013319c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc80u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x168cc84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013319e0 (5 insns) */
uint FUN_013319e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc8cu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x168cc90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cc94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331a00 (5 insns) */
uint FUN_01331a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cc98u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x168cc9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cca0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331a20 (5 insns) */
uint FUN_01331a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cca4u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x168cca8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ccacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331a40 (5 insns) */
uint FUN_01331a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ccb0u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x168ccb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ccb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331a60 (5 insns) */
uint FUN_01331a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ccbcu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x168ccc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ccc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331a80 (5 insns) */
uint FUN_01331a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ccc8u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x168ccccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ccd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331aa0 (5 insns) */
uint FUN_01331aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ccd4u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x168ccd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ccdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331ac0 (5 insns) */
uint FUN_01331ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cce0u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x168cce4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cce8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331ae0 (5 insns) */
uint FUN_01331ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ccecu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x168ccf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ccf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331b00 (5 insns) */
uint FUN_01331b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ccf8u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x168ccfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331b20 (5 insns) */
uint FUN_01331b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd04u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x168cd08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331b40 (5 insns) */
uint FUN_01331b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd10u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x168cd14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331b60 (5 insns) */
uint FUN_01331b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd1cu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x168cd20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331b80 (5 insns) */
uint FUN_01331b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd28u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x168cd2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331ba0 (5 insns) */
uint FUN_01331ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd34u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x168cd38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331bc0 (5 insns) */
uint FUN_01331bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd40u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x168cd44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331be0 (5 insns) */
uint FUN_01331be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd4cu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x168cd50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331c00 (5 insns) */
uint FUN_01331c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd58u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x168cd5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331c20 (5 insns) */
uint FUN_01331c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd64u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x168cd68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331c40 (5 insns) */
uint FUN_01331c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd70u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x168cd74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331c60 (5 insns) */
uint FUN_01331c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd7cu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x168cd80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331c80 (5 insns) */
uint FUN_01331c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd88u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x168cd8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331ca0 (5 insns) */
uint FUN_01331ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cd94u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x168cd98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cd9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331cc0 (5 insns) */
uint FUN_01331cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cda0u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x168cda4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cda8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331ce0 (5 insns) */
uint FUN_01331ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cdacu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x168cdb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cdb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331d00 (5 insns) */
uint FUN_01331d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cdb8u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x168cdbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cdc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331d20 (5 insns) */
uint FUN_01331d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cdc4u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x168cdc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cdccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331d40 (5 insns) */
uint FUN_01331d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cdd0u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x168cdd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cdd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331d60 (5 insns) */
uint FUN_01331d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cddcu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x168cde0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cde4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331d80 (5 insns) */
uint FUN_01331d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cde8u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168cdecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cdf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331da0 (5 insns) */
uint FUN_01331da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cdf4u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x168cdf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cdfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331dc0 (10 insns) */
uint FUN_01331dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x168ce00u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168ce04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331df0 (5 insns) */
uint FUN_01331df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce0cu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x168ce10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331e10 (5 insns) */
uint FUN_01331e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce18u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168ce1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331e30 (5 insns) */
uint FUN_01331e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce24u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168ce28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331e50 (5 insns) */
uint FUN_01331e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce30u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168ce34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331e70 (5 insns) */
uint FUN_01331e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce3cu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x168ce40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331e90 (5 insns) */
uint FUN_01331e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce48u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x168ce4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331eb0 (5 insns) */
uint FUN_01331eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce54u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x168ce58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331ed0 (5 insns) */
uint FUN_01331ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce60u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x168ce64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331ef0 (5 insns) */
uint FUN_01331ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce6cu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x168ce70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331f10 (5 insns) */
uint FUN_01331f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce78u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x168ce7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331f30 (5 insns) */
uint FUN_01331f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce84u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x168ce88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331f50 (5 insns) */
uint FUN_01331f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce90u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x168ce94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ce98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331f70 (5 insns) */
uint FUN_01331f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ce9cu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x168cea0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331f90 (5 insns) */
uint FUN_01331f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cea8u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x168ceacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ceb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331fb0 (5 insns) */
uint FUN_01331fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ceb4u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x168ceb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cebcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01331fd0 (5 insns) */
uint FUN_01331fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cec0u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x168cec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cec8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332000 (5 insns) */
uint FUN_01332000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ceccu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x168ced0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ced4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332020 (5 insns) */
uint FUN_01332020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ced8u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x168cedcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cee0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332040 (5 insns) */
uint FUN_01332040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cee4u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x168cee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ceecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332060 (5 insns) */
uint FUN_01332060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cef0u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x168cef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cef8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332080 (5 insns) */
uint FUN_01332080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cefcu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x168cf00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013320a0 (5 insns) */
uint FUN_013320a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf08u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x168cf0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013320c0 (5 insns) */
uint FUN_013320c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf14u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x168cf18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013320e0 (5 insns) */
uint FUN_013320e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf20u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x168cf24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332100 (5 insns) */
uint FUN_01332100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf2cu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x168cf30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332120 (5 insns) */
uint FUN_01332120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf38u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x168cf3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332140 (5 insns) */
uint FUN_01332140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf44u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x168cf48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332160 (5 insns) */
uint FUN_01332160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf50u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x168cf54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332180 (5 insns) */
uint FUN_01332180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf5cu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x168cf60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013321a0 (5 insns) */
uint FUN_013321a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf68u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x168cf6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013321c0 (5 insns) */
uint FUN_013321c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf74u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x168cf78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013321e0 (5 insns) */
uint FUN_013321e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf80u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x168cf84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332200 (5 insns) */
uint FUN_01332200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf8cu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x168cf90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cf94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332220 (5 insns) */
uint FUN_01332220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cf98u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x168cf9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cfa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332240 (5 insns) */
uint FUN_01332240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cfa4u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x168cfa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cfacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332260 (5 insns) */
uint FUN_01332260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cfb0u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x168cfb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cfb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332280 (5 insns) */
uint FUN_01332280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cfbcu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x168cfc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cfc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013322a0 (5 insns) */
uint FUN_013322a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cfc8u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x168cfccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cfd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013322c0 (5 insns) */
uint FUN_013322c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cfd4u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x168cfd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cfdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013322e0 (5 insns) */
uint FUN_013322e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cfe0u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x168cfe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cfe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332300 (5 insns) */
uint FUN_01332300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cfecu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x168cff0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168cff4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332320 (5 insns) */
uint FUN_01332320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168cff8u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x168cffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332340 (5 insns) */
uint FUN_01332340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d004u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x168d008u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d00cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332360 (5 insns) */
uint FUN_01332360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d010u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x168d014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d018u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332380 (5 insns) */
uint FUN_01332380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d01cu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x168d020u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d024u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013323a0 (5 insns) */
uint FUN_013323a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d028u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x168d02cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d030u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013323c0 (5 insns) */
uint FUN_013323c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d034u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x168d038u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d03cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013323e0 (5 insns) */
uint FUN_013323e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d040u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x168d044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d048u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332400 (5 insns) */
uint FUN_01332400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d04cu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x168d050u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d054u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332420 (5 insns) */
uint FUN_01332420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d058u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x168d05cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d060u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332440 (5 insns) */
uint FUN_01332440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d064u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x168d068u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d06cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332460 (5 insns) */
uint FUN_01332460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d070u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168d074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d078u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332480 (5 insns) */
uint FUN_01332480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d07cu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x168d080u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d084u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013324a0 (5 insns) */
uint FUN_013324a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d088u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x168d08cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d090u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013324c0 (5 insns) */
uint FUN_013324c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168d094u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x168d098u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d09cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013324e0 (7 insns) */
uint FUN_013324e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168d010u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168d014u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168d018u))));
  *(uint *)((uint)GIMG(0x168d0a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d0a4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168d0a8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332510 (7 insns) */
uint FUN_01332510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168d028u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168d02cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168d030u))));
  *(uint *)((uint)GIMG(0x168d0acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d0b0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168d0b4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01332540 (7 insns) */
uint FUN_01332540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168cfecu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168cff0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168cff4u))));
  *(uint *)((uint)GIMG(0x168d0b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168d0bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168d0c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}
