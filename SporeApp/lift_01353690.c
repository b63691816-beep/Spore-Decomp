/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01353690 (7 insns) */
uint FUN_01353690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695120u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1695124u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1695128u))));
  *(uint *)((uint)GIMG(0x1695204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695208u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169520cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013536c0 (7 insns) */
uint FUN_013536c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695108u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169510cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1695110u))));
  *(uint *)((uint)GIMG(0x1695210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695214u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1695218u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013536f0 (7 insns) */
uint FUN_013536f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695168u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169516cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1695170u))));
  *(uint *)((uint)GIMG(0x169521cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695220u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1695224u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353720 (7 insns) */
uint FUN_01353720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695174u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1695178u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169517cu))));
  *(uint *)((uint)GIMG(0x1695228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169522cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1695230u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353750 (5 insns) */
uint FUN_01353750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695234u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x1695238u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169523cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013537f0 (4 insns) */
uint FUN_013537f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579ed8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1695240u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353800 (161 insns) */
uint FUN_01353800(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147372cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x223eb9du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x5cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579f50u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473720u)));
  *(uint *)(esp + 0x14u) = (uint)(0x223eb9eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579f8cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473714u)));
  *(uint *)(esp + 0x14u) = (uint)(0x362aeb9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579fc8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473708u)));
  *(uint *)(esp + 0x14u) = (uint)(0x362aebau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157a004u)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14736fcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x362aebbu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157a040u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14736f0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x223eba1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c87630));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157a07cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14736e0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5d28f83u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157a0b8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14736d0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x61d7ac0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157a0f4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157a130u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14736c4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x61d7ac9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353b90 (4 insns) */
uint FUN_01353b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579f50u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1695241u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353ba0 (22 insns) */
uint FUN_01353ba0(void)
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
  edi = (uint)(((uint)GIMG(0x16952acu)));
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

/* lifted from 0x01353c60 (7 insns) */
uint FUN_01353c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157a1b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695294u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157a1b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157a1b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169529cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353ca0 (7 insns) */
uint FUN_01353ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157a1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16952a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157a1c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16952a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157a1c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16952a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353ce0 (5 insns) */
uint FUN_01353ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16952f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353d00 (6 insns) */
uint FUN_01353d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1695288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169528cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1695290u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353d30 (12 insns) */
uint FUN_01353d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16952d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16952d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16952e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16952f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354710 (4 insns) */
uint FUN_01354710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157a1f8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1695300u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354720 (21 insns) */
uint FUN_01354720(void)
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
  edi = (uint)(((uint)GIMG(0x169532cu)));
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

/* lifted from 0x01354780 (6 insns) */
uint FUN_01354780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1695354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1695358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169535cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354a20 (4 insns) */
uint FUN_01354a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157a828u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1695360u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354a30 (57 insns) */
uint FUN_01354a30(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1473bacu)));
  *(uint *)(esp + 0xcu) = (uint)(0x55cf9d9u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b04e00));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00c761c0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00eafe40));
  *(uint *)(esp + 0x10u) = (uint)(0x11cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157a9e0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1473b9cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x56d74b6u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00c8db30));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00c40e80));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00aeacc0));
  *(uint *)(esp + 0x10u) = (uint)(0x130u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157aa1cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157aa58u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1473b84u)));
  *(uint *)(esp + 0xcu) = (uint)(0x55cfb4bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x144u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354b70 (4 insns) */
uint FUN_01354b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157a9e0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1695361u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354b80 (22 insns) */
uint FUN_01354b80(void)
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
  edi = (uint)(((uint)GIMG(0x1695418u)));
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

/* lifted from 0x01354c40 (7 insns) */
uint FUN_01354c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157aae4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169543cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157aae8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695440u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157aaecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354c80 (7 insns) */
uint FUN_01354c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157aad8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695448u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157aadcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169544cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157aae0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1695450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354cc0 (5 insns) */
uint FUN_01354cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16953e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354ce0 (6 insns) */
uint FUN_01354ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16953b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354d10 (12 insns) */
uint FUN_01354d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16953c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16953c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16953d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16953e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354d70 (4 insns) */
uint FUN_01354d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4380)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354d80 (4 insns) */
uint FUN_01354d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4320)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354d90 (4 insns) */
uint FUN_01354d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4350)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354da0 (6 insns) */
uint FUN_01354da0(void)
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
  *(float *)((uint)GIMG(0x16953f0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354dc0 (4 insns) */
uint FUN_01354dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c43b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01354dd0 (6 insns) */
uint FUN_01354dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16953f8u)));
  eax = (uint)(FUN_00b63890(ecx));
  tmp = (uint)(((uint)FUN_013c42c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013551d0 (4 insns) */
uint FUN_013551d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157b7d0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16953f5u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013551e0 (596 insns) */
uint FUN_013551e0(void)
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
  ebp = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14741f4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab837u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x264u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157ba68u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14741e8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab839u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x334u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157baa4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14741d8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x510d72au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x33cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bae0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00572840));
  ebp = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14741c8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab83eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bb1cu)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(0x32cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14741b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab83fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x18u) = (uint)(0x338u);
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bb58u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14741a0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x41171ccu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c95780));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c6adc0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c4e0));
  *(uint *)(esp + 0x18u) = (uint)(0x1904u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bb94u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474198u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab843u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c92a00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x368u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bbd0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474188u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab844u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ce26c0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x340u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bc0cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474174u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab845u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf50f0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bc48u)));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c43790));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x354u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147416cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab847u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c95850));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x36cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bc84u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147415cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x34474cfau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c95850));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x380u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bcc0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147414cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab849u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x330u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bcfcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147413cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab854u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x268u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bd38u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474128u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5107b10u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bd74u)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x300u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1471de4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5108592u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x301u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bdb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474118u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5107b15u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x304u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bdecu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1471cc8u)));
  *(uint *)(esp + 0x14u) = (uint)(0xc807312au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x19d4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157be28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14740fcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x51cc74eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b20540));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x19ccu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157be64u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14740e0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x53d8e28u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bed160));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bea0u)));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x19c4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14740d4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5b9a1a7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bed160));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x19c8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bedcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14740c0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5b9a1aeu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x2c0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bf18u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14740b4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x55cef22u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c92a30));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x19d0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bf54u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14740a4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x51089f5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c41210));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c40e80));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c41b00));
  *(uint *)(esp + 0x18u) = (uint)(0x314u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bf90u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474098u)));
  *(uint *)(esp + 0x14u) = (uint)(0x62daeedu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c92a60));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157bfccu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x260u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474088u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2fab853u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x550u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c008u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474074u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56591e5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x510u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c044u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bc78u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56591e6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x530u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c080u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474064u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56591e7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x270u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c0bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147404cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ecc770u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c0f8u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x2c4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147403cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x6612ff8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x19d8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c134u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147402cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x674d16au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x557u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c170u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474014u)));
  *(uint *)(esp + 0x14u) = (uint)(0x682e28eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x2c8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c1acu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473ff8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x95701374u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x2ccu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c1e8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)(((uint)FUN_011874d0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473fe0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6a7f44eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c9ab30));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c92a90));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694bd0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c9ad90));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c224u)));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x157abb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473fccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x6c250f5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x16953f8u)));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c260u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157c29cu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473fb4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6c25111u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x1695368u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01355f80 (4 insns) */
uint FUN_01355f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157ba68u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16953f6u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356100 (4 insns) */
uint FUN_01356100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157c320u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1699994u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356110 (21 insns) */
uint FUN_01356110(void)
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
  edi = (uint)(((uint)GIMG(0x16999a4u)));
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

/* lifted from 0x01356170 (7 insns) */
uint FUN_01356170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c3a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1699a04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c3acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1699a08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c3b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1699a0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013561b0 (5 insns) */
uint FUN_013561b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16999f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16999fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1699a00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013561d0 (12 insns) */
uint FUN_013561d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16999d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16999d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16999dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16999e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16999e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16999e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16999ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16999f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16999f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356490 (4 insns) */
uint FUN_01356490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157c3d0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1699a10u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013564a0 (22 insns) */
uint FUN_013564a0(void)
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
  edi = (uint)(((uint)GIMG(0x1699a90u)));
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

/* lifted from 0x01356560 (7 insns) */
uint FUN_01356560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c5b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1699a84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c5bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1699a88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c5c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1699a8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356750 (4 insns) */
uint FUN_01356750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157c5d0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1699ab4u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356760 (3 insns) */
uint FUN_01356760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356840 (7 insns) */
uint FUN_01356840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c738u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a28cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c73cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a290u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356880 (7 insns) */
uint FUN_01356880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c744u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a2a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a2a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c74cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a2acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013568c0 (7 insns) */
uint FUN_013568c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c72cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c730u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a29cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c734u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a2a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356900 (5 insns) */
uint FUN_01356900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169a0e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356920 (6 insns) */
uint FUN_01356920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1699b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1699b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1699b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1699b50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356950 (12 insns) */
uint FUN_01356950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a0c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169a0c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169a0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a0e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013569b0 (6 insns) */
uint FUN_013569b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c770u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x169a288u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013569e0 (4 insns) */
uint FUN_013569e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c770u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x169a284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356a00 (4 insns) */
uint FUN_01356a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c44a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356a10 (4 insns) */
uint FUN_01356a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4440)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356a20 (4 insns) */
uint FUN_01356a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4470)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356a30 (5 insns) */
uint FUN_01356a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699b54u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1699b58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699b5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356a50 (5 insns) */
uint FUN_01356a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699b60u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1699b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699b68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356a70 (5 insns) */
uint FUN_01356a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699b6cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1699b70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699b74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356a90 (5 insns) */
uint FUN_01356a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699b78u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1699b7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699b80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356ab0 (5 insns) */
uint FUN_01356ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699b84u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1699b88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699b8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356ad0 (5 insns) */
uint FUN_01356ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699b90u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1699b94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699b98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356af0 (5 insns) */
uint FUN_01356af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699b9cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1699ba0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ba4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356b10 (5 insns) */
uint FUN_01356b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ba8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1699bacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699bb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356b30 (5 insns) */
uint FUN_01356b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699bb4u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1699bb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699bbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356b50 (5 insns) */
uint FUN_01356b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699bc0u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1699bc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699bc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356b70 (5 insns) */
uint FUN_01356b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699bccu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1699bd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699bd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356b90 (5 insns) */
uint FUN_01356b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699bd8u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1699bdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699be0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356bb0 (5 insns) */
uint FUN_01356bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699be4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1699be8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699becu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356bd0 (5 insns) */
uint FUN_01356bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699bf0u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1699bf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699bf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356bf0 (5 insns) */
uint FUN_01356bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699bfcu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1699c00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356c10 (5 insns) */
uint FUN_01356c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c08u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1699c0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356c30 (5 insns) */
uint FUN_01356c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c14u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1699c18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356c50 (5 insns) */
uint FUN_01356c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c20u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1699c24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356c70 (5 insns) */
uint FUN_01356c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c2cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1699c30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356c90 (5 insns) */
uint FUN_01356c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c38u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1699c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356cb0 (5 insns) */
uint FUN_01356cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c44u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1699c48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356cd0 (5 insns) */
uint FUN_01356cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c50u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1699c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356cf0 (5 insns) */
uint FUN_01356cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c5cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1699c60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356d10 (5 insns) */
uint FUN_01356d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c68u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1699c6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356d30 (5 insns) */
uint FUN_01356d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c74u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x1699c78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356d50 (5 insns) */
uint FUN_01356d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c80u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1699c84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356d70 (5 insns) */
uint FUN_01356d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c8cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1699c90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699c94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356d90 (5 insns) */
uint FUN_01356d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699c98u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1699c9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ca0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356db0 (5 insns) */
uint FUN_01356db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ca4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1699ca8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699cacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356dd0 (5 insns) */
uint FUN_01356dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699cb0u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1699cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699cb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356df0 (5 insns) */
uint FUN_01356df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699cbcu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1699cc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699cc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356e10 (5 insns) */
uint FUN_01356e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699cc8u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1699cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699cd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356e30 (5 insns) */
uint FUN_01356e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699cd4u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1699cd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699cdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356e50 (5 insns) */
uint FUN_01356e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ce0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1699ce4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ce8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356e70 (5 insns) */
uint FUN_01356e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699cecu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1699cf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699cf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356e90 (5 insns) */
uint FUN_01356e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699cf8u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1699cfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356eb0 (5 insns) */
uint FUN_01356eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d04u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1699d08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356ed0 (5 insns) */
uint FUN_01356ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d10u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1699d14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356ef0 (5 insns) */
uint FUN_01356ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d1cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1699d20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356f10 (5 insns) */
uint FUN_01356f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d28u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1699d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356f30 (5 insns) */
uint FUN_01356f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d34u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1699d38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356f50 (5 insns) */
uint FUN_01356f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d40u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1699d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356f70 (5 insns) */
uint FUN_01356f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d4cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1699d50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356f90 (5 insns) */
uint FUN_01356f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d58u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1699d5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356fb0 (5 insns) */
uint FUN_01356fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d64u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x1699d68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01356fd0 (5 insns) */
uint FUN_01356fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d70u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1699d74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357000 (5 insns) */
uint FUN_01357000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d7cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1699d80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357020 (5 insns) */
uint FUN_01357020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d88u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1699d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357040 (5 insns) */
uint FUN_01357040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699d94u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1699d98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699d9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357060 (5 insns) */
uint FUN_01357060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699da0u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1699da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699da8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357080 (10 insns) */
uint FUN_01357080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1699dacu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1699db0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699db4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013570b0 (5 insns) */
uint FUN_013570b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699db8u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1699dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699dc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013570d0 (5 insns) */
uint FUN_013570d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699dc4u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1699dc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699dccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013570f0 (5 insns) */
uint FUN_013570f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699dd0u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1699dd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699dd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357110 (5 insns) */
uint FUN_01357110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ddcu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1699de0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699de4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357130 (5 insns) */
uint FUN_01357130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699de8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1699decu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699df0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357150 (5 insns) */
uint FUN_01357150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699df4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1699df8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699dfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357170 (5 insns) */
uint FUN_01357170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e00u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1699e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357190 (5 insns) */
uint FUN_01357190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e0cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1699e10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013571b0 (5 insns) */
uint FUN_013571b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e18u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1699e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013571d0 (5 insns) */
uint FUN_013571d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e24u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1699e28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013571f0 (5 insns) */
uint FUN_013571f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e30u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1699e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357210 (5 insns) */
uint FUN_01357210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e3cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1699e40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357230 (5 insns) */
uint FUN_01357230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e48u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1699e4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357250 (5 insns) */
uint FUN_01357250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e54u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x1699e58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357270 (5 insns) */
uint FUN_01357270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e60u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1699e64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357290 (5 insns) */
uint FUN_01357290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e6cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1699e70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013572b0 (5 insns) */
uint FUN_013572b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e78u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1699e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013572d0 (5 insns) */
uint FUN_013572d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e84u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x1699e88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013572f0 (5 insns) */
uint FUN_013572f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e90u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1699e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699e98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357310 (5 insns) */
uint FUN_01357310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699e9cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1699ea0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357330 (5 insns) */
uint FUN_01357330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ea8u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x1699eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699eb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357350 (5 insns) */
uint FUN_01357350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699eb4u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1699eb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ebcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357370 (5 insns) */
uint FUN_01357370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ec0u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1699ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ec8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357390 (5 insns) */
uint FUN_01357390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699eccu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1699ed0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013573b0 (5 insns) */
uint FUN_013573b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ed8u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1699edcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ee0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013573d0 (5 insns) */
uint FUN_013573d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ee4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1699ee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699eecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013573f0 (5 insns) */
uint FUN_013573f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ef0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1699ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ef8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357410 (5 insns) */
uint FUN_01357410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699efcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1699f00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357430 (5 insns) */
uint FUN_01357430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f08u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1699f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357450 (5 insns) */
uint FUN_01357450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f14u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1699f18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357470 (5 insns) */
uint FUN_01357470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f20u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1699f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357490 (5 insns) */
uint FUN_01357490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f2cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1699f30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013574b0 (5 insns) */
uint FUN_013574b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f38u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1699f3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013574d0 (5 insns) */
uint FUN_013574d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f44u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x1699f48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013574f0 (5 insns) */
uint FUN_013574f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f50u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1699f54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357510 (5 insns) */
uint FUN_01357510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f5cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1699f60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357530 (5 insns) */
uint FUN_01357530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f68u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1699f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357550 (5 insns) */
uint FUN_01357550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f74u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x1699f78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357570 (5 insns) */
uint FUN_01357570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f80u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1699f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357590 (5 insns) */
uint FUN_01357590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f8cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1699f90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699f94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013575b0 (5 insns) */
uint FUN_013575b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699f98u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1699f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699fa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013575d0 (5 insns) */
uint FUN_013575d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699fa4u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1699fa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699facu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013575f0 (5 insns) */
uint FUN_013575f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699fb0u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1699fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699fb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357610 (5 insns) */
uint FUN_01357610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699fbcu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1699fc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357630 (5 insns) */
uint FUN_01357630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699fc8u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1699fccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699fd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357650 (5 insns) */
uint FUN_01357650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699fd4u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1699fd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699fdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357670 (5 insns) */
uint FUN_01357670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699fe0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1699fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699fe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357690 (5 insns) */
uint FUN_01357690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699fecu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1699ff0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1699ff4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013576b0 (5 insns) */
uint FUN_013576b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1699ff8u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1699ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013576d0 (5 insns) */
uint FUN_013576d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a004u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x169a008u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a00cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013576f0 (5 insns) */
uint FUN_013576f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a010u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x169a014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a018u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357710 (5 insns) */
uint FUN_01357710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a01cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169a020u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a024u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357730 (5 insns) */
uint FUN_01357730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a028u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169a02cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a030u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357750 (5 insns) */
uint FUN_01357750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a034u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169a038u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a03cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357770 (5 insns) */
uint FUN_01357770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a040u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x169a044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a048u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357790 (7 insns) */
uint FUN_01357790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699fbcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699fc0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699fc4u))));
  *(uint *)((uint)GIMG(0x169a04cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a050u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a054u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013577c0 (7 insns) */
uint FUN_013577c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699fd4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699fd8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699fdcu))));
  *(uint *)((uint)GIMG(0x169a058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a05cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a060u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013577f0 (7 insns) */
uint FUN_013577f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699f98u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699f9cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699fa0u))));
  *(uint *)((uint)GIMG(0x169a064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a068u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a06cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357820 (7 insns) */
uint FUN_01357820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699fc8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699fccu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699fd0u))));
  *(uint *)((uint)GIMG(0x169a070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a074u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a078u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357850 (7 insns) */
uint FUN_01357850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699fe0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699fe4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699fe8u))));
  *(uint *)((uint)GIMG(0x169a07cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a080u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a084u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357880 (7 insns) */
uint FUN_01357880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699fa4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699fa8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699facu))));
  *(uint *)((uint)GIMG(0x169a088u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a08cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a090u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013578b0 (7 insns) */
uint FUN_013578b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699f8cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699f90u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699f94u))));
  *(uint *)((uint)GIMG(0x169a094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a098u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a09cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013578e0 (7 insns) */
uint FUN_013578e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699fecu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699ff0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1699ff4u))));
  *(uint *)((uint)GIMG(0x169a0a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a0a4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a0a8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357910 (7 insns) */
uint FUN_01357910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699ff8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699ffcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a000u))));
  *(uint *)((uint)GIMG(0x169a0acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a0b0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a0b4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357940 (5 insns) */
uint FUN_01357940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a0b8u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169a0bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a0c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357960 (3 insns) */
uint FUN_01357960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a0f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357980 (7 insns) */
uint FUN_01357980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169a0f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013579a0 (7 insns) */
uint FUN_013579a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169a0fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013579c0 (6 insns) */
uint FUN_013579c0(void)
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
  *(float *)((uint)GIMG(0x169a100u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013579e0 (38 insns) */
uint FUN_013579e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a118u)) = (uint)(0x4c0cd24u);
  *(uint *)((uint)GIMG(0x169a11cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a120u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a124u)) = (uint)(0x4c0cd27u);
  *(uint *)((uint)GIMG(0x169a128u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a12cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a130u)) = (uint)(0x4c0cd26u);
  *(uint *)((uint)GIMG(0x169a134u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a138u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a13cu)) = (uint)(0x4c0cd21u);
  *(uint *)((uint)GIMG(0x169a140u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a144u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a148u)) = (uint)(0x4c0cd20u);
  *(uint *)((uint)GIMG(0x169a14cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a150u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a154u)) = (uint)(0x4c0cd23u);
  *(uint *)((uint)GIMG(0x169a158u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a15cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a160u)) = (uint)(0x4c0cd22u);
  *(uint *)((uint)GIMG(0x169a164u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a168u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a16cu)) = (uint)(0x4c0cd2du);
  *(uint *)((uint)GIMG(0x169a170u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a178u)) = (uint)(0x4c0cd2cu);
  *(uint *)((uint)GIMG(0x169a17cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a180u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a184u)) = (uint)(0x9f82ef9cu);
  *(uint *)((uint)GIMG(0x169a188u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a18cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a190u)) = (uint)(0x9f82ef9du);
  *(uint *)((uint)GIMG(0x169a194u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a198u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a19cu)) = (uint)(0x9f82ef9eu);
  *(uint *)((uint)GIMG(0x169a1a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357ae0 (50 insns) */
uint FUN_01357ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a1a8u)) = (uint)(0xfe53e4adu);
  *(uint *)((uint)GIMG(0x169a1acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1b4u)) = (uint)(0xfe53e4aeu);
  *(uint *)((uint)GIMG(0x169a1b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1c0u)) = (uint)(0xfe53e4afu);
  *(uint *)((uint)GIMG(0x169a1c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1ccu)) = (uint)(0xfe53e4a8u);
  *(uint *)((uint)GIMG(0x169a1d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1d8u)) = (uint)(0xfe53e4a9u);
  *(uint *)((uint)GIMG(0x169a1dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1e4u)) = (uint)(0xfe53e4aau);
  *(uint *)((uint)GIMG(0x169a1e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1f0u)) = (uint)(0xfe53e4abu);
  *(uint *)((uint)GIMG(0x169a1f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a1fcu)) = (uint)(0xfe53e4a4u);
  *(uint *)((uint)GIMG(0x169a200u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a208u)) = (uint)(0xfe53e4a5u);
  *(uint *)((uint)GIMG(0x169a20cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a214u)) = (uint)(0xff53e61cu);
  *(uint *)((uint)GIMG(0x169a218u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a21cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a220u)) = (uint)(0xff53e61bu);
  *(uint *)((uint)GIMG(0x169a224u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a22cu)) = (uint)(0xff53e61au);
  *(uint *)((uint)GIMG(0x169a230u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a238u)) = (uint)(0xff53e619u);
  *(uint *)((uint)GIMG(0x169a23cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a240u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a244u)) = (uint)(0xff53e618u);
  *(uint *)((uint)GIMG(0x169a248u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a24cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a250u)) = (uint)(0xff53e617u);
  *(uint *)((uint)GIMG(0x169a254u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a258u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a25cu)) = (uint)(0xff53e616u);
  *(uint *)((uint)GIMG(0x169a260u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a264u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357c30 (4 insns) */
uint FUN_01357c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c43e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357c40 (3 insns) */
uint FUN_01357c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357c60 (3 insns) */
uint FUN_01357c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a26cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357c80 (3 insns) */
uint FUN_01357c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357ca0 (3 insns) */
uint FUN_01357ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357cc0 (3 insns) */
uint FUN_01357cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a278u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357ce0 (3 insns) */
uint FUN_01357ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157c720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a27cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357ea0 (4 insns) */
uint FUN_01357ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157c920u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169a2b1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357eb0 (24 insns) */
uint FUN_01357eb0(void)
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
  edi = (uint)(((uint)GIMG(0x157ca50u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1474f20u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4179882u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357f30 (4 insns) */
uint FUN_01357f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157ca50u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169a2b2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01357f40 (530 insns) */
uint FUN_01357f40(void)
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
  ebp = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14750c0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2620f95u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0xb1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cac8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14750b4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2620f96u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0xb20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cb04u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14750a8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2620f97u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0xb28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cb40u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467d88u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2620f9au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ca75e0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ca4420));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cb7cu)));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bd0c80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ca8470));
  *(uint *)(esp + 0x18u) = (uint)(0xb2cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147509cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x2620f98u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xb58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cbb8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147508cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x2620f99u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xb5cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cbf4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467e30u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2620f9bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xb60u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cc30u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14669fcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0af2au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00cab0e0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ca0710));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ca07b0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ca85c0));
  *(uint *)(esp + 0x18u) = (uint)(0xb68u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cc6cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147507cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0af74u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bdc650));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bdd350));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cca8u)));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xb7cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147506cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0af75u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0xb80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cce4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147505cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0afe4u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ca9fe0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ca7690));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ca07f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0xb8cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cd20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1475050u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fea288u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0xc38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cd5cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147503cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b02bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0xc3cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cd98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1475028u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b02cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cdd4u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xc48u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1475014u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b02du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xc4cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157ce10u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1475008u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b02eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xc50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157ce4cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474ff8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b02fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xc54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157ce88u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474fecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b030u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xc58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cec4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1471f10u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4179651u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cf00u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xc5cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474fe0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x417967bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00cab210));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ca0830));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ca08c0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ca8710));
  *(uint *)(esp + 0x18u) = (uint)(0xc64u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cf3cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474fccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b207u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0xc78u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cf78u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474fb0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b20bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0xc7cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cfb4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f98u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b20eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0xc80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157cff0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f7cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b211u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d02cu)));
  *(uint *)(esp + 0x18u) = (uint)(0xc84u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3b0b271u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xc88u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d068u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f58u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4a1cd8au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xca8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d0a4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f48u)));
  *(uint *)(esp + 0x14u) = (uint)(0x41f7573u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xba0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d0e0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146a9e4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x41f7574u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xbcdu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d11cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f40u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4cc2134u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d158u)));
  *(uint *)(esp + 0x18u) = (uint)(0xbceu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f38u)));
  *(uint *)(esp + 0x14u) = (uint)(0x52d8b08u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00c9f080));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)((uint)GIMG(0x1699abcu)) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(0xb24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d194u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f28u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5b56c0du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0xaf8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d1d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d20cu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1467da4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x65bcd6fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bd0cb0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0xcfcu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358b90 (4 insns) */
uint FUN_01358b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157cac8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169a2b3u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358ba0 (3 insns) */
uint FUN_01358ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d2dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a3f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358c80 (7 insns) */
uint FUN_01358c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d2f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a3fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d2fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a400u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d300u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358cc0 (7 insns) */
uint FUN_01358cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d2ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a3ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d2f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a3f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d2f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a3f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358d00 (6 insns) */
uint FUN_01358d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a39cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a3a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358d30 (4 insns) */
uint FUN_01358d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c44f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358d40 (3 insns) */
uint FUN_01358d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169aa28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358e20 (7 insns) */
uint FUN_01358e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a9e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a9ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d37cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a9f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358e60 (7 insns) */
uint FUN_01358e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d380u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169aa2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d384u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169aa30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169aa34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358ea0 (7 insns) */
uint FUN_01358ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169aa38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d36cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169aa3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x157d370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169aa40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358ee0 (5 insns) */
uint FUN_01358ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169aa18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169aa1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169aa20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358f00 (6 insns) */
uint FUN_01358f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a45cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358f30 (12 insns) */
uint FUN_01358f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169a9f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169a9f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169a9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169aa00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169aa04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169aa08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169aa0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169aa10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169aa14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358f90 (5 insns) */
uint FUN_01358f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a464u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x169a468u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a46cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358fb0 (5 insns) */
uint FUN_01358fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a470u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x169a474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a478u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01358fd0 (5 insns) */
uint FUN_01358fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a47cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x169a480u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a484u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359000 (5 insns) */
uint FUN_01359000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a488u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x169a48cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a490u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359020 (5 insns) */
uint FUN_01359020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a494u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x169a498u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a49cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359040 (5 insns) */
uint FUN_01359040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4a0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x169a4a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359060 (5 insns) */
uint FUN_01359060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4acu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x169a4b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359080 (5 insns) */
uint FUN_01359080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4b8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169a4bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013590a0 (5 insns) */
uint FUN_013590a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4c4u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x169a4c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013590c0 (5 insns) */
uint FUN_013590c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4d0u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x169a4d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013590e0 (5 insns) */
uint FUN_013590e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4dcu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x169a4e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359100 (5 insns) */
uint FUN_01359100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4e8u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169a4ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359120 (5 insns) */
uint FUN_01359120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a4f4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x169a4f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a4fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359140 (5 insns) */
uint FUN_01359140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a500u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x169a504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a508u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359160 (5 insns) */
uint FUN_01359160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a50cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x169a510u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a514u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359180 (5 insns) */
uint FUN_01359180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a518u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169a51cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a520u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013591a0 (5 insns) */
uint FUN_013591a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a524u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x169a528u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a52cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013591c0 (5 insns) */
uint FUN_013591c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a530u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x169a534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a538u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013591e0 (5 insns) */
uint FUN_013591e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a53cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x169a540u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a544u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359200 (5 insns) */
uint FUN_01359200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a548u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x169a54cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359220 (5 insns) */
uint FUN_01359220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a554u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x169a558u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a55cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359240 (5 insns) */
uint FUN_01359240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a560u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x169a564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359260 (5 insns) */
uint FUN_01359260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a56cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x169a570u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a574u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359280 (5 insns) */
uint FUN_01359280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a578u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x169a57cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a580u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013592a0 (5 insns) */
uint FUN_013592a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a584u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x169a588u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a58cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013592c0 (5 insns) */
uint FUN_013592c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a590u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x169a594u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a598u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013592e0 (5 insns) */
uint FUN_013592e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a59cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x169a5a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359300 (5 insns) */
uint FUN_01359300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5a8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169a5acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359320 (5 insns) */
uint FUN_01359320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5b4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x169a5b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359340 (5 insns) */
uint FUN_01359340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5c0u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x169a5c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359360 (5 insns) */
uint FUN_01359360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5ccu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x169a5d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359380 (5 insns) */
uint FUN_01359380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5d8u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169a5dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013593a0 (5 insns) */
uint FUN_013593a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5e4u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x169a5e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013593c0 (5 insns) */
uint FUN_013593c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5f0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x169a5f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a5f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013593e0 (5 insns) */
uint FUN_013593e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a5fcu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x169a600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359400 (5 insns) */
uint FUN_01359400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a608u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169a60cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359420 (5 insns) */
uint FUN_01359420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a614u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x169a618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a61cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359440 (5 insns) */
uint FUN_01359440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a620u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x169a624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359460 (5 insns) */
uint FUN_01359460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a62cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x169a630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359480 (5 insns) */
uint FUN_01359480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a638u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169a63cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013594a0 (5 insns) */
uint FUN_013594a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a644u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x169a648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a64cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013594c0 (5 insns) */
uint FUN_013594c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a650u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x169a654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013594e0 (5 insns) */
uint FUN_013594e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a65cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x169a660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359500 (5 insns) */
uint FUN_01359500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a668u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x169a66cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359520 (5 insns) */
uint FUN_01359520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a674u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x169a678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a67cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359540 (5 insns) */
uint FUN_01359540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a680u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x169a684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359560 (5 insns) */
uint FUN_01359560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a68cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x169a690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359580 (5 insns) */
uint FUN_01359580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a698u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x169a69cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013595a0 (5 insns) */
uint FUN_013595a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a6a4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x169a6a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013595c0 (5 insns) */
uint FUN_013595c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a6b0u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x169a6b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013595e0 (10 insns) */
uint FUN_013595e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169a6bcu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169a6c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359610 (5 insns) */
uint FUN_01359610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a6c8u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169a6ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359630 (5 insns) */
uint FUN_01359630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a6d4u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x169a6d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359650 (5 insns) */
uint FUN_01359650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a6e0u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x169a6e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359670 (5 insns) */
uint FUN_01359670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a6ecu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x169a6f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a6f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359690 (5 insns) */
uint FUN_01359690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a6f8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169a6fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013596b0 (5 insns) */
uint FUN_013596b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a704u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x169a708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a70cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013596d0 (5 insns) */
uint FUN_013596d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a710u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x169a714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013596f0 (5 insns) */
uint FUN_013596f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a71cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x169a720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359710 (5 insns) */
uint FUN_01359710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a728u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169a72cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359730 (5 insns) */
uint FUN_01359730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a734u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x169a738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a73cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359750 (5 insns) */
uint FUN_01359750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a740u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x169a744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359770 (5 insns) */
uint FUN_01359770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a74cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x169a750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359790 (5 insns) */
uint FUN_01359790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a758u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x169a75cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013597b0 (5 insns) */
uint FUN_013597b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a764u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x169a768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a76cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013597d0 (5 insns) */
uint FUN_013597d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a770u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x169a774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013597f0 (5 insns) */
uint FUN_013597f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a77cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x169a780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359810 (5 insns) */
uint FUN_01359810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a788u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x169a78cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359830 (5 insns) */
uint FUN_01359830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a794u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x169a798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a79cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359850 (5 insns) */
uint FUN_01359850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7a0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x169a7a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359870 (5 insns) */
uint FUN_01359870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7acu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x169a7b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359890 (5 insns) */
uint FUN_01359890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7b8u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169a7bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013598b0 (5 insns) */
uint FUN_013598b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7c4u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x169a7c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013598d0 (5 insns) */
uint FUN_013598d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7d0u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x169a7d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013598f0 (5 insns) */
uint FUN_013598f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7dcu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x169a7e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359910 (5 insns) */
uint FUN_01359910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7e8u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169a7ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359930 (5 insns) */
uint FUN_01359930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a7f4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x169a7f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a7fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359950 (5 insns) */
uint FUN_01359950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a800u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x169a804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359970 (5 insns) */
uint FUN_01359970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a80cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x169a810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359990 (5 insns) */
uint FUN_01359990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a818u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169a81cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013599b0 (5 insns) */
uint FUN_013599b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a824u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x169a828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a82cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013599d0 (5 insns) */
uint FUN_013599d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a830u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x169a834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013599f0 (5 insns) */
uint FUN_013599f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a83cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x169a840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359a10 (5 insns) */
uint FUN_01359a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a848u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x169a84cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359a30 (5 insns) */
uint FUN_01359a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a854u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x169a858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a85cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359a50 (5 insns) */
uint FUN_01359a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a860u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x169a864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359a70 (5 insns) */
uint FUN_01359a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a86cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x169a870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359a90 (5 insns) */
uint FUN_01359a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a878u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x169a87cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359ab0 (5 insns) */
uint FUN_01359ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a884u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x169a888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a88cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359ad0 (5 insns) */
uint FUN_01359ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a890u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x169a894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359af0 (5 insns) */
uint FUN_01359af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a89cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x169a8a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359b10 (5 insns) */
uint FUN_01359b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8a8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x169a8acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359b30 (5 insns) */
uint FUN_01359b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8b4u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x169a8b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359b50 (5 insns) */
uint FUN_01359b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8c0u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x169a8c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359b70 (5 insns) */
uint FUN_01359b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8ccu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x169a8d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359b90 (5 insns) */
uint FUN_01359b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8d8u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169a8dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359bb0 (5 insns) */
uint FUN_01359bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8e4u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x169a8e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359bd0 (5 insns) */
uint FUN_01359bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8f0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x169a8f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a8f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359bf0 (5 insns) */
uint FUN_01359bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a8fcu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x169a900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a904u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359c10 (5 insns) */
uint FUN_01359c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a908u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169a90cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a910u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359c30 (5 insns) */
uint FUN_01359c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a914u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x169a918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a91cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359c50 (5 insns) */
uint FUN_01359c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a920u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x169a924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a928u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359c70 (5 insns) */
uint FUN_01359c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a92cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169a930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a934u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359c90 (5 insns) */
uint FUN_01359c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a938u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169a93cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359cb0 (5 insns) */
uint FUN_01359cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a944u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169a948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a94cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359cd0 (5 insns) */
uint FUN_01359cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a950u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x169a954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a958u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359cf0 (7 insns) */
uint FUN_01359cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a8ccu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a8d0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a8d4u))));
  *(uint *)((uint)GIMG(0x169a95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a960u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a964u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359d20 (7 insns) */
uint FUN_01359d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a8e4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a8e8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a8ecu))));
  *(uint *)((uint)GIMG(0x169a968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a96cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a970u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359d50 (7 insns) */
uint FUN_01359d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a8a8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a8acu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a8b0u))));
  *(uint *)((uint)GIMG(0x169a974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a978u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a97cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359d80 (7 insns) */
uint FUN_01359d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a8d8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a8dcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a8e0u))));
  *(uint *)((uint)GIMG(0x169a980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a984u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a988u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359db0 (7 insns) */
uint FUN_01359db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a8f0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a8f4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a8f8u))));
  *(uint *)((uint)GIMG(0x169a98cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a990u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a994u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359de0 (7 insns) */
uint FUN_01359de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a8b4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a8b8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a8bcu))));
  *(uint *)((uint)GIMG(0x169a998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a99cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a9a0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359e10 (7 insns) */
uint FUN_01359e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a89cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a8a0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a8a4u))));
  *(uint *)((uint)GIMG(0x169a9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a9a8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a9acu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359e40 (7 insns) */
uint FUN_01359e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a8fcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a900u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a904u))));
  *(uint *)((uint)GIMG(0x169a9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a9b4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a9b8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359e70 (7 insns) */
uint FUN_01359e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a908u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169a90cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169a910u))));
  *(uint *)((uint)GIMG(0x169a9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a9c0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169a9c4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359ea0 (5 insns) */
uint FUN_01359ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169a9c8u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169a9ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169a9d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01359ec0 (4 insns) */
uint FUN_01359ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135a140 (4 insns) */
uint FUN_0135a140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157d398u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169a461u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135a150 (175 insns) */
uint FUN_0135a150(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14764b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fc18u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c41210));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c40e80));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c41b00));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d540u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147649cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe1au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d57cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476484u)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe1bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d5b8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147646cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe1cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d5f4u)));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476458u)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe1du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x30u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d630u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476448u)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe1eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d66cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147643cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe1fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x40u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d6a8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147642cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe20u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x48u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d6e4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476418u)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe21u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d720u)));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x44u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147640cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x643fe22u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d75cu)));
  *(uint *)(esp + 0x18u) = (uint)(0x4cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135a530 (4 insns) */
uint FUN_0135a530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157d540u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169a462u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135a540 (41 insns) */
uint FUN_0135a540(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14764b8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3212dbdu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(0x51cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157d7d8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157d814u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1474f20u)));
  *(uint *)(esp + 0xcu) = (uint)(0x66a0eaeu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x518u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135a620 (4 insns) */
uint FUN_0135a620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157d7d8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169a463u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135a630 (337 insns) */
uint FUN_0135a630(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14763dcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e08u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  ebp = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x530u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d890u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14763e8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e09u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x18u) = (uint)(0x52cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d8ccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f20u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e0au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x518u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d908u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14765c8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e0bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d944u)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x520u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14765b8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e0cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x58cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d980u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14765a8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e0du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x508u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d9bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476594u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e0eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x534u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157d9f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147657cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e0fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x540u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157da34u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476564u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e10u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157da70u)));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x18u) = (uint)(0x568u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476558u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212e11u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x544u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157daacu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14763d0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679bfa0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x538u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dae8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476544u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c043u);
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
  edi = (uint)(((uint)GIMG(0x157db24u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476538u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c063u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x548u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157db60u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476520u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c095u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157db9cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x598u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476510u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c0b5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x59cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dbd8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476504u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c1b3u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x5d0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dc14u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14764f4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c1e6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aca060));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x5d4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dc50u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14669f0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c218u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bdc650));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bdd350));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x5d8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dc8cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14764dcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c258u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bf3ea0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dcc8u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x5dcu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14764ccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x679c2c1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00cbb4c0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00cbad90));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bf2670));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dd04u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00cbb590));
  *(uint *)(esp + 0x18u) = (uint)(0x570u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135adf0 (4 insns) */
uint FUN_0135adf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157d890u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169aa24u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135ae00 (4 insns) */
uint FUN_0135ae00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157dd7cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169aa25u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135ae10 (391 insns) */
uint FUN_0135ae10(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476734u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212483u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bd0d50));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd17b0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bcd450));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x138u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157ddb8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  ebp = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476724u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212484u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x13cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157ddf4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476714u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212485u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x148u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157de30u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476708u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212486u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157de6cu)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x155u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14766f8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212487u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x158u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dea8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14766e8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212488u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x160u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dee4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14766d8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212489u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x16cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157df20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14766c8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x321248au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x16du);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157df5cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14766b8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x321248bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157df98u)));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x170u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14766a8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x321248cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x174u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157dfd4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476694u)));
  *(uint *)(esp + 0x14u) = (uint)(0x321248du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x18u) = (uint)(0x16eu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e010u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476678u)));
  *(uint *)(esp + 0x14u) = (uint)(0x321248eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x18u) = (uint)(0x16fu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e04cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476664u)));
  *(uint *)(esp + 0x14u) = (uint)(0x321248fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x178u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e088u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476658u)));
  *(uint *)(esp + 0x14u) = (uint)(0x418f319u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e0c4u)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1c0u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476644u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212490u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x18u) = (uint)(0x180u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e100u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476638u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212491u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x18u) = (uint)(0x188u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e13cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476628u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212492u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x18u) = (uint)(0x190u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e178u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_006930f0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476614u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212493u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x198u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e1b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476604u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212494u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e1f0u)));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x1a4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14765ecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212495u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae33d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3400));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693120));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695040));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5700));
  *(uint *)(esp + 0x18u) = (uint)(0x1b0u);
  ebx = (uint)(((uint)sys_gui));
  ebp = (uint)(((uint)FUN_00692fb0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e22cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14765d8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212496u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aca060));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1e0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e268u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1474f20u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212497u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x134u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e2a4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e2e0u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14764b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3212498u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c41210));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c40e80));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c41b00));
  *(uint *)(esp + 0x18u) = (uint)(0x1e4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* 0x0135b1e8: not lifted: code label inside a function (uses caller flags) */
uint FUN_0135b1e8() { ghidra_unimplemented("FUN_0135b1e8"); return 0u; }

uint LAB_0135b1e8() { ghidra_unimplemented("LAB_0135b1e8"); return 0u; }

/* lifted from 0x0135b6e0 (4 insns) */
uint FUN_0135b6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157ddb8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169aa26u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135b6f0 (145 insns) */
uint FUN_0135b6f0(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476774u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4179f65u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x18u) = (uint)(0x11cu);
  ebp = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e358u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476764u)));
  *(uint *)(esp + 0x14u) = (uint)(0x417a784u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x120u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e394u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14766b8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x41686eau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x12cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e3d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476758u)));
  *(uint *)(esp + 0x14u) = (uint)(0x418f318u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e40cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x130u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476658u)));
  *(uint *)(esp + 0x14u) = (uint)(0x418f319u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x18u) = (uint)(0x138u);
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_00595a70));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e448u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476644u)));
  *(uint *)(esp + 0x14u) = (uint)(0x418f31au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x18u) = (uint)(0x158u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e484u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476740u)));
  *(uint *)(esp + 0x14u) = (uint)(0x418f31cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x18u) = (uint)(0x160u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e4c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e4fcu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476638u)));
  *(uint *)(esp + 0x14u) = (uint)(0x418f31bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x18u) = (uint)(0x168u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135ba20 (4 insns) */
uint FUN_0135ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157e358u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169aa27u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135ba30 (127 insns) */
uint FUN_0135ba30(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476790u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4fd0320u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bfeca0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  ebp = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x18u) = (uint)(0x51cu);
  ebx = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e578u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14669f0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4fd0321u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bd0d50));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd17b0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bcd450));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x520u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e5b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476784u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4f90c02u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x52cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e5f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147677cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4f90c03u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e62cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x539u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476658u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4f90c04u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x18u) = (uint)(0x540u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e668u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1476774u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4fd0322u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bceb00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bd1780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c87090));
  *(uint *)(esp + 0x18u) = (uint)(0x524u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e6a4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157e6e0u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1469c48u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5777340u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x560u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135bcf0 (4 insns) */
uint FUN_0135bcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157e578u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169aa68u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135bd00 (73 insns) */
uint FUN_0135bd00(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1476784u)));
  *(uint *)(esp + 0xcu) = (uint)(0x5777381u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x10u) = (uint)(0x520u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157e758u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1476658u)));
  *(uint *)(esp + 0xcu) = (uint)(0x5777387u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x530u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157e794u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x147679cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x580dbb1u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00bf26e0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x51cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157e7d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x157e80cu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1469c48u)));
  *(uint *)(esp + 0xcu) = (uint)(0x577738du);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x550u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135beb0 (4 insns) */
uint FUN_0135beb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157e758u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169aa69u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135bec0 (24 insns) */
uint FUN_0135bec0(void)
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
  edi = (uint)(((uint)GIMG(0x157e888u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14669f0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x49cf69fu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00bd0d50));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bd17b0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00bcd450));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x520u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135bf40 (4 insns) */
uint FUN_0135bf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x157e888u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169aa6au)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135bf50 (21 insns) */
uint FUN_0135bf50(void)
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
  edi = (uint)(((uint)GIMG(0x169aa80u)));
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

/* lifted from 0x0135bfb0 (5 insns) */
uint FUN_0135bfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169b048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b04cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b050u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c000 (12 insns) */
uint FUN_0135c000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169b024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169b028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b034u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169b038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169b044u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c060 (3 insns) */
uint FUN_0135c060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x157e910u))));
  *(uint *)((uint)GIMG(0x169aab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c070 (5 insns) */
uint FUN_0135c070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aab4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x169aab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c090 (5 insns) */
uint FUN_0135c090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aac0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x169aac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c0b0 (5 insns) */
uint FUN_0135c0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aaccu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x169aad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c0d0 (5 insns) */
uint FUN_0135c0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aad8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x169aadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c0f0 (5 insns) */
uint FUN_0135c0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aae4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x169aae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aaecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c110 (5 insns) */
uint FUN_0135c110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aaf0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x169aaf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aaf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c130 (5 insns) */
uint FUN_0135c130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aafcu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x169ab00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c150 (5 insns) */
uint FUN_0135c150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab08u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169ab0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c170 (5 insns) */
uint FUN_0135c170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab14u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x169ab18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c190 (5 insns) */
uint FUN_0135c190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab20u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x169ab24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c1b0 (5 insns) */
uint FUN_0135c1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab2cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x169ab30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c1d0 (5 insns) */
uint FUN_0135c1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab38u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169ab3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c1f0 (5 insns) */
uint FUN_0135c1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab44u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x169ab48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c210 (5 insns) */
uint FUN_0135c210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab50u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x169ab54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c230 (5 insns) */
uint FUN_0135c230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab5cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x169ab60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c250 (5 insns) */
uint FUN_0135c250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab68u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169ab6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c270 (5 insns) */
uint FUN_0135c270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab74u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x169ab78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c290 (5 insns) */
uint FUN_0135c290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab80u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x169ab84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c2b0 (5 insns) */
uint FUN_0135c2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab8cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x169ab90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ab94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c2d0 (5 insns) */
uint FUN_0135c2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ab98u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x169ab9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c2f0 (5 insns) */
uint FUN_0135c2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aba4u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x169aba8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169abacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c310 (5 insns) */
uint FUN_0135c310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169abb0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x169abb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169abb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c330 (5 insns) */
uint FUN_0135c330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169abbcu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x169abc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169abc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c350 (5 insns) */
uint FUN_0135c350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169abc8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x169abccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169abd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c370 (5 insns) */
uint FUN_0135c370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169abd4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x169abd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169abdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c390 (5 insns) */
uint FUN_0135c390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169abe0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x169abe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169abe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c3b0 (5 insns) */
uint FUN_0135c3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169abecu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x169abf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169abf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c3d0 (5 insns) */
uint FUN_0135c3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169abf8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169abfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c3f0 (5 insns) */
uint FUN_0135c3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac04u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x169ac08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c410 (5 insns) */
uint FUN_0135c410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac10u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x169ac14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c430 (5 insns) */
uint FUN_0135c430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac1cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x169ac20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c450 (5 insns) */
uint FUN_0135c450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac28u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169ac2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c470 (5 insns) */
uint FUN_0135c470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac34u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x169ac38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c490 (5 insns) */
uint FUN_0135c490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac40u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x169ac44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c4b0 (5 insns) */
uint FUN_0135c4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac4cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x169ac50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c4d0 (5 insns) */
uint FUN_0135c4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac58u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169ac5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c4f0 (5 insns) */
uint FUN_0135c4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac64u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x169ac68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c510 (5 insns) */
uint FUN_0135c510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac70u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x169ac74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c530 (5 insns) */
uint FUN_0135c530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac7cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x169ac80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c550 (5 insns) */
uint FUN_0135c550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac88u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169ac8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c570 (5 insns) */
uint FUN_0135c570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ac94u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x169ac98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ac9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c590 (5 insns) */
uint FUN_0135c590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169aca0u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x169aca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169aca8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c5b0 (5 insns) */
uint FUN_0135c5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169acacu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x169acb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169acb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c5d0 (5 insns) */
uint FUN_0135c5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169acb8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x169acbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169acc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c5f0 (5 insns) */
uint FUN_0135c5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169acc4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x169acc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169acccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c610 (5 insns) */
uint FUN_0135c610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169acd0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x169acd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169acd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c630 (5 insns) */
uint FUN_0135c630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169acdcu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x169ace0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ace4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c650 (5 insns) */
uint FUN_0135c650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ace8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x169acecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169acf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c670 (5 insns) */
uint FUN_0135c670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169acf4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x169acf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169acfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c690 (5 insns) */
uint FUN_0135c690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad00u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x169ad04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c6b0 (10 insns) */
uint FUN_0135c6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169ad0cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169ad10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c6e0 (5 insns) */
uint FUN_0135c6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad18u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169ad1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c700 (5 insns) */
uint FUN_0135c700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad24u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x169ad28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c720 (5 insns) */
uint FUN_0135c720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad30u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x169ad34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c740 (5 insns) */
uint FUN_0135c740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad3cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x169ad40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c760 (5 insns) */
uint FUN_0135c760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad48u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169ad4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c780 (5 insns) */
uint FUN_0135c780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad54u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x169ad58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0135c7a0 (5 insns) */
uint FUN_0135c7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ad60u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x169ad64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ad68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
