/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01361ee0 (4 insns) */
uint FUN_01361ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1581cc8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169d395u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01361ef0 (89 insns) */
uint FUN_01361ef0(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1476734u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4473680u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aca060));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1581d40u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14669f0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4473681u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1581d7cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1478c7cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x4473682u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1581db8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1478c6cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x4473683u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1581df4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145bc08u)));
  *(uint *)(esp + 0xcu) = (uint)(0x44dd929u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x10u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1581e30u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362100 (4 insns) */
uint FUN_01362100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1581d40u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169d396u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362110 (4 insns) */
uint FUN_01362110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1581ec8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169d3d0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362120 (21 insns) */
uint FUN_01362120(void)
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
  edi = (uint)(((uint)GIMG(0x169d3ecu)));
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

/* lifted from 0x01362180 (4 insns) */
uint FUN_01362180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4ea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362190 (4 insns) */
uint FUN_01362190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4e80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362280 (4 insns) */
uint FUN_01362280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1581f50u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169d424u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362290 (57 insns) */
uint FUN_01362290(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1478ec4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x56bac5cu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1582008u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x56bafc9u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00d00c50));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00d010f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1582044u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1582080u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1478eb0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x56bb002u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00d02440));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00d01110));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00d02570));
  *(uint *)(esp + 0x10u) = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013623d0 (4 insns) */
uint FUN_013623d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1582008u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169d425u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013623e0 (41 insns) */
uint FUN_013623e0(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1479038u)));
  *(uint *)(esp + 0xcu) = (uint)(0x305880du);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x10u) = (uint)(0x10cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15820f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1582134u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x147902cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x305880eu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x108u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013624c0 (4 insns) */
uint FUN_013624c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15820f8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169d426u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013624d0 (21 insns) */
uint FUN_013624d0(void)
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
  edi = (uint)(((uint)GIMG(0x169d450u)));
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

/* lifted from 0x01362530 (6 insns) */
uint FUN_01362530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d44cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013625c0 (4 insns) */
uint FUN_013625c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4f20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013625d0 (4 insns) */
uint FUN_013625d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4ec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013625e0 (4 insns) */
uint FUN_013625e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4ef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013626b0 (6 insns) */
uint FUN_013626b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362740 (3 insns) */
uint FUN_01362740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582298u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362760 (7 insns) */
uint FUN_01362760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169d578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362780 (7 insns) */
uint FUN_01362780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169d57cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362800 (7 insns) */
uint FUN_01362800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15823a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d5e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15823a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d5e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15823acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d5ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362840 (5 insns) */
uint FUN_01362840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169d614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d61cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362860 (6 insns) */
uint FUN_01362860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d5d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d5d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362890 (12 insns) */
uint FUN_01362890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d5f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169d5f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d5f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d5fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d600u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169d604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d60cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d610u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013628f0 (4 insns) */
uint FUN_013628f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4fe0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362900 (4 insns) */
uint FUN_01362900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4f80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362910 (4 insns) */
uint FUN_01362910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4fb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362920 (3 insns) */
uint FUN_01362920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15823a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d5d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362940 (7 insns) */
uint FUN_01362940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169d5dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362960 (7 insns) */
uint FUN_01362960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169d5e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362980 (4 insns) */
uint FUN_01362980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4f50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362990 (4 insns) */
uint FUN_01362990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4f60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013629a0 (4 insns) */
uint FUN_013629a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4f70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362a10 (6 insns) */
uint FUN_01362a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169d66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169d678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362a40 (5 insns) */
uint FUN_01362a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d67cu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x169d680u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d684u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362a60 (5 insns) */
uint FUN_01362a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d688u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x169d68cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362a80 (5 insns) */
uint FUN_01362a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d694u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x169d698u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d69cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362aa0 (5 insns) */
uint FUN_01362aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6a0u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x169d6a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ac0 (5 insns) */
uint FUN_01362ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6acu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x169d6b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ae0 (5 insns) */
uint FUN_01362ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6b8u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x169d6bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362b00 (5 insns) */
uint FUN_01362b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6c4u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x169d6c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362b20 (5 insns) */
uint FUN_01362b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6d0u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169d6d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362b40 (5 insns) */
uint FUN_01362b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6dcu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x169d6e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362b60 (5 insns) */
uint FUN_01362b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6e8u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x169d6ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362b80 (5 insns) */
uint FUN_01362b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d6f4u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x169d6f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d6fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ba0 (5 insns) */
uint FUN_01362ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d700u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169d704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362bc0 (5 insns) */
uint FUN_01362bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d70cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x169d710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362be0 (5 insns) */
uint FUN_01362be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d718u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x169d71cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362c00 (5 insns) */
uint FUN_01362c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d724u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x169d728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d72cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362c20 (5 insns) */
uint FUN_01362c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d730u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169d734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362c40 (5 insns) */
uint FUN_01362c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d73cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x169d740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362c60 (5 insns) */
uint FUN_01362c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d748u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x169d74cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362c80 (5 insns) */
uint FUN_01362c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d754u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x169d758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d75cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ca0 (5 insns) */
uint FUN_01362ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d760u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x169d764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362cc0 (5 insns) */
uint FUN_01362cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d76cu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x169d770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ce0 (5 insns) */
uint FUN_01362ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d778u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x169d77cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362d00 (5 insns) */
uint FUN_01362d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d784u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x169d788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d78cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362d20 (5 insns) */
uint FUN_01362d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d790u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x169d794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362d40 (5 insns) */
uint FUN_01362d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d79cu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x169d7a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362d60 (5 insns) */
uint FUN_01362d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7a8u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x169d7acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362d80 (5 insns) */
uint FUN_01362d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7b4u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x169d7b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362da0 (5 insns) */
uint FUN_01362da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7c0u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169d7c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362dc0 (5 insns) */
uint FUN_01362dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7ccu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x169d7d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362de0 (5 insns) */
uint FUN_01362de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7d8u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x169d7dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362e00 (5 insns) */
uint FUN_01362e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7e4u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x169d7e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362e20 (5 insns) */
uint FUN_01362e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7f0u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169d7f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d7f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362e40 (5 insns) */
uint FUN_01362e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d7fcu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x169d800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362e60 (5 insns) */
uint FUN_01362e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d808u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x169d80cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362e80 (5 insns) */
uint FUN_01362e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d814u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x169d818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d81cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ea0 (5 insns) */
uint FUN_01362ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d820u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169d824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ec0 (5 insns) */
uint FUN_01362ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d82cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x169d830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362ee0 (5 insns) */
uint FUN_01362ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d838u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x169d83cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362f00 (5 insns) */
uint FUN_01362f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d844u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x169d848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d84cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362f20 (5 insns) */
uint FUN_01362f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d850u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169d854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362f40 (5 insns) */
uint FUN_01362f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d85cu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x169d860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362f60 (5 insns) */
uint FUN_01362f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d868u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x169d86cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362f80 (5 insns) */
uint FUN_01362f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d874u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x169d878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362fa0 (5 insns) */
uint FUN_01362fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d880u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x169d884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362fc0 (5 insns) */
uint FUN_01362fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d88cu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x169d890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01362fe0 (5 insns) */
uint FUN_01362fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d898u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x169d89cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363000 (5 insns) */
uint FUN_01363000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d8a4u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x169d8a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363020 (5 insns) */
uint FUN_01363020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d8b0u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x169d8b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363040 (5 insns) */
uint FUN_01363040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d8bcu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x169d8c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363060 (5 insns) */
uint FUN_01363060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d8c8u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x169d8ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363080 (10 insns) */
uint FUN_01363080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169d8d4u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169d8d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013630b0 (5 insns) */
uint FUN_013630b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d8e0u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169d8e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013630d0 (5 insns) */
uint FUN_013630d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d8ecu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x169d8f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d8f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013630f0 (5 insns) */
uint FUN_013630f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d8f8u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x169d8fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363110 (5 insns) */
uint FUN_01363110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d904u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x169d908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363130 (5 insns) */
uint FUN_01363130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d910u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169d914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363150 (5 insns) */
uint FUN_01363150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d91cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x169d920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363170 (5 insns) */
uint FUN_01363170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d928u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x169d92cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363190 (5 insns) */
uint FUN_01363190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d934u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x169d938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d93cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013631b0 (5 insns) */
uint FUN_013631b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d940u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169d944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013631d0 (5 insns) */
uint FUN_013631d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d94cu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x169d950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013631f0 (5 insns) */
uint FUN_013631f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d958u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x169d95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363210 (5 insns) */
uint FUN_01363210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d964u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x169d968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d96cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363230 (5 insns) */
uint FUN_01363230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d970u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x169d974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363250 (5 insns) */
uint FUN_01363250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d97cu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x169d980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363270 (5 insns) */
uint FUN_01363270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d988u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x169d98cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363290 (5 insns) */
uint FUN_01363290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d994u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x169d998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d99cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013632b0 (5 insns) */
uint FUN_013632b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9a0u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x169d9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013632d0 (5 insns) */
uint FUN_013632d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9acu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x169d9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013632f0 (5 insns) */
uint FUN_013632f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9b8u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x169d9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363310 (5 insns) */
uint FUN_01363310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9c4u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x169d9c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363330 (5 insns) */
uint FUN_01363330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9d0u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169d9d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363350 (5 insns) */
uint FUN_01363350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9dcu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x169d9e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363370 (5 insns) */
uint FUN_01363370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9e8u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x169d9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363390 (5 insns) */
uint FUN_01363390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169d9f4u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x169d9f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169d9fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013633b0 (5 insns) */
uint FUN_013633b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da00u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169da04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013633d0 (5 insns) */
uint FUN_013633d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da0cu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x169da10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013633f0 (5 insns) */
uint FUN_013633f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da18u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x169da1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363410 (5 insns) */
uint FUN_01363410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da24u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x169da28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363430 (5 insns) */
uint FUN_01363430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da30u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169da34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363450 (5 insns) */
uint FUN_01363450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da3cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x169da40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363470 (5 insns) */
uint FUN_01363470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da48u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x169da4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363490 (5 insns) */
uint FUN_01363490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da54u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x169da58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013634b0 (5 insns) */
uint FUN_013634b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da60u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x169da64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013634d0 (5 insns) */
uint FUN_013634d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da6cu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x169da70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013634f0 (5 insns) */
uint FUN_013634f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da78u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x169da7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363510 (5 insns) */
uint FUN_01363510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da84u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x169da88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363530 (5 insns) */
uint FUN_01363530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da90u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x169da94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169da98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363550 (5 insns) */
uint FUN_01363550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169da9cu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x169daa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169daa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363570 (5 insns) */
uint FUN_01363570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169daa8u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x169daacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363590 (5 insns) */
uint FUN_01363590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169dab4u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x169dab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013635b0 (5 insns) */
uint FUN_013635b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169dac0u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x169dac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013635d0 (5 insns) */
uint FUN_013635d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169daccu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x169dad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013635f0 (5 insns) */
uint FUN_013635f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169dad8u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x169dadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363610 (5 insns) */
uint FUN_01363610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169dae4u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x169dae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169daecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363630 (5 insns) */
uint FUN_01363630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169daf0u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169daf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169daf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363650 (5 insns) */
uint FUN_01363650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169dafcu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x169db00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363670 (5 insns) */
uint FUN_01363670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db08u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x169db0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363690 (5 insns) */
uint FUN_01363690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db14u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x169db18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013636b0 (5 insns) */
uint FUN_013636b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db20u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169db24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013636d0 (5 insns) */
uint FUN_013636d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db2cu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x169db30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013636f0 (5 insns) */
uint FUN_013636f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db38u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x169db3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363710 (5 insns) */
uint FUN_01363710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db44u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169db48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363730 (5 insns) */
uint FUN_01363730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db50u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169db54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363750 (5 insns) */
uint FUN_01363750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db5cu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169db60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363770 (5 insns) */
uint FUN_01363770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169db68u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x169db6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363790 (7 insns) */
uint FUN_01363790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169dae4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169dae8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169daecu))));
  *(uint *)((uint)GIMG(0x169db74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db78u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169db7cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013637c0 (7 insns) */
uint FUN_013637c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169dafcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169db00u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169db04u))));
  *(uint *)((uint)GIMG(0x169db80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db84u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169db88u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013637f0 (7 insns) */
uint FUN_013637f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169dac0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169dac4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169dac8u))));
  *(uint *)((uint)GIMG(0x169db8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db90u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169db94u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363820 (7 insns) */
uint FUN_01363820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169daf0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169daf4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169daf8u))));
  *(uint *)((uint)GIMG(0x169db98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169db9cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169dba0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363850 (7 insns) */
uint FUN_01363850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169db08u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169db0cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169db10u))));
  *(uint *)((uint)GIMG(0x169dba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dba8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169dbacu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363880 (7 insns) */
uint FUN_01363880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169daccu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169dad0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169dad4u))));
  *(uint *)((uint)GIMG(0x169dbb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dbb4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169dbb8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013638b0 (7 insns) */
uint FUN_013638b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169dab4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169dab8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169dabcu))));
  *(uint *)((uint)GIMG(0x169dbbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dbc0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169dbc4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013638e0 (7 insns) */
uint FUN_013638e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169db14u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169db18u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169db1cu))));
  *(uint *)((uint)GIMG(0x169dbc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dbccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169dbd0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363910 (7 insns) */
uint FUN_01363910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169db20u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169db24u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169db28u))));
  *(uint *)((uint)GIMG(0x169dbd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dbd8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169dbdcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363940 (5 insns) */
uint FUN_01363940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169dbe0u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169dbe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169dbe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013639c0 (3 insns) */
uint FUN_013639c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582660u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dc94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363a40 (7 insns) */
uint FUN_01363a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582674u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dc88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582678u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dc8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158267cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dc90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363a80 (7 insns) */
uint FUN_01363a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582680u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dc7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582684u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dc80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582688u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dc84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363ac0 (4 insns) */
uint FUN_01363ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5010)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363ad0 (4 insns) */
uint FUN_01363ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5030)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363ba0 (5 insns) */
uint FUN_01363ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169dd1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363bc0 (6 insns) */
uint FUN_01363bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dcc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dcc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dcd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363bf0 (12 insns) */
uint FUN_01363bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dcf8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169dcfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169dd0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dd18u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363c50 (4 insns) */
uint FUN_01363c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5050)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363c60 (4 insns) */
uint FUN_01363c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5070)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363cf0 (4 insns) */
uint FUN_01363cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15826c0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169dd60u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363d00 (7 insns) */
uint FUN_01363d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158273cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dd94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dd98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582744u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dd9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363e00 (4 insns) */
uint FUN_01363e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c50a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363e10 (3 insns) */
uint FUN_01363e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582800u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363ef0 (7 insns) */
uint FUN_01363ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582820u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582824u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582828u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363f30 (7 insns) */
uint FUN_01363f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158282cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582830u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582834u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363f70 (7 insns) */
uint FUN_01363f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582814u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582818u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158281cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363fb0 (6 insns) */
uint FUN_01363fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169deecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169def0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169def4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169def8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363fe0 (3 insns) */
uint FUN_01363fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)((uint)GIMG(0x1582786u)))) & 0xffu);
  *(uchar *)((uint)GIMG(0x169defcu)) = (uchar)((eax & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01363ff0 (4 insns) */
uint FUN_01363ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c50b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364000 (7 insns) */
uint FUN_01364000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169deb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169deb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169deb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364040 (7 insns) */
uint FUN_01364040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169deb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169deb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169deb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364080 (3 insns) */
uint FUN_01364080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582808u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169df1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364100 (5 insns) */
uint FUN_01364100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169dfd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364120 (12 insns) */
uint FUN_01364120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169dfacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169dfb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169dfc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169dfccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364180 (4 insns) */
uint FUN_01364180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5130)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364190 (4 insns) */
uint FUN_01364190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c50d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013641a0 (4 insns) */
uint FUN_013641a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5100)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013641b0 (11 insns) [esp_unbalanced] */
uint FUN_013641b0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169dfe0u)));
  eax = FUNCI_00d2d300(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c5160)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364510 (4 insns) */
uint FUN_01364510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15829b8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e16cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364520 (22 insns) */
uint FUN_01364520(void)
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
  edi = (uint)(((uint)GIMG(0x169e1ccu)));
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

/* lifted from 0x013645e0 (7 insns) */
uint FUN_013645e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582bf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e220u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582bfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e224u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582c00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364620 (5 insns) */
uint FUN_01364620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169e214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e21cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364640 (6 insns) */
uint FUN_01364640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e19cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e1a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364670 (12 insns) */
uint FUN_01364670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e1f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169e1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e1fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e200u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169e204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e20cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e210u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013646d0 (3 insns) */
uint FUN_013646d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1582c04u))));
  *(uint *)((uint)GIMG(0x169e1c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013646e0 (4 insns) */
uint FUN_013646e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5240)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013646f0 (4 insns) */
uint FUN_013646f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c51e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364700 (4 insns) */
uint FUN_01364700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5210)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364710 (4 insns) */
uint FUN_01364710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c51c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364860 (4 insns) */
uint FUN_01364860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1582d30u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e270u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364870 (22 insns) */
uint FUN_01364870(void)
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
  edi = (uint)(((uint)GIMG(0x169e3c0u)));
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

/* lifted from 0x01364930 (5 insns) */
uint FUN_01364930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169e308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364950 (6 insns) */
uint FUN_01364950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e32cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364980 (12 insns) */
uint FUN_01364980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e2e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169e2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e2ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e2f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169e2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e304u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013649e0 (3 insns) */
uint FUN_013649e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583004u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e2d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364a00 (7 insns) */
uint FUN_01364a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169e2dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364a20 (7 insns) */
uint FUN_01364a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169e2e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364a40 (4 insns) */
uint FUN_01364a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c53b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364a50 (4 insns) */
uint FUN_01364a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5330)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364a60 (4 insns) */
uint FUN_01364a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5360)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364a70 (6 insns) */
uint FUN_01364a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x169e354u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c5270)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364a90 (6 insns) */
uint FUN_01364a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x169e355u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c5280)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364ab0 (6 insns) */
uint FUN_01364ab0(void)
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
  *(float *)((uint)GIMG(0x169e358u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364ad0 (4 insns) */
uint FUN_01364ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c52b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364ae0 (4 insns) */
uint FUN_01364ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c52d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364af0 (4 insns) */
uint FUN_01364af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5310)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364b00 (4 insns) */
uint FUN_01364b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5390)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364b10 (4 insns) */
uint FUN_01364b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5290)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364c60 (4 insns) */
uint FUN_01364c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15833f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e356u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364c70 (4 insns) */
uint FUN_01364c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5440)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364c80 (4 insns) */
uint FUN_01364c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c53e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364c90 (4 insns) */
uint FUN_01364c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5410)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364ca0 (3 insns) */
uint FUN_01364ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15835ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364d20 (4 insns) */
uint FUN_01364d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c54d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364d30 (4 insns) */
uint FUN_01364d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5470)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364d40 (4 insns) */
uint FUN_01364d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c54a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364e10 (7 insns) */
uint FUN_01364e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583698u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e4a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158369cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e4a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15836a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e4acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364e50 (5 insns) */
uint FUN_01364e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169e494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e49cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364e70 (6 insns) */
uint FUN_01364e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e47cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e488u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364ea0 (12 insns) */
uint FUN_01364ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e4d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169e4d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e4dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e4e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e4e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169e4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e4ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e4f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364f00 (6 insns) */
uint FUN_01364f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15836a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x169e490u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01364f30 (4 insns) */
uint FUN_01364f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15836a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x169e48cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365280 (4 insns) */
uint FUN_01365280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15836c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4a0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365290 (4 insns) */
uint FUN_01365290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15838e4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4a1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013652a0 (4 insns) */
uint FUN_013652a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583920u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4a2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013652b0 (4 insns) */
uint FUN_013652b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x158395cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4a3u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013652c0 (4 insns) */
uint FUN_013652c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583998u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4f8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013652d0 (4 insns) */
uint FUN_013652d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15839d4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4f9u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013652e0 (4 insns) */
uint FUN_013652e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583a10u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4fau)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013652f0 (4 insns) */
uint FUN_013652f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583a4cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4fbu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365300 (4 insns) */
uint FUN_01365300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4fcu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365310 (4 insns) */
uint FUN_01365310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583ac4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4fdu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365320 (143 insns) */
uint FUN_01365320(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b794u)));
  *(uint *)(esp + 0x14u) = (uint)(0x57a5299u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583b00u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b78cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x32709745u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b20510));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583b3cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b77cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x94d9ce6cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b20510));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583b78u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b768u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4a0ad62u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583bb4u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x3cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b750u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4a0ad63u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x40u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583bf0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b73cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x93f4227du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x44u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583c2cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b72cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x55912adu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00d4d7f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ba94e0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ba7450));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00baa2b0));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583c68u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1583ca4u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147b714u)));
  *(uint *)(esp + 0x14u) = (uint)(0x746556ecu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x6cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365640 (4 insns) */
uint FUN_01365640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583b00u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e4feu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365650 (21 insns) */
uint FUN_01365650(void)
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
  edi = (uint)(((uint)GIMG(0x169e5d0u)));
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

/* lifted from 0x01365790 (4 insns) */
uint FUN_01365790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1583d30u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169e5f4u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013657a0 (3 insns) */
uint FUN_013657a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ebf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365820 (7 insns) */
uint FUN_01365820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583de8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ebe4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583decu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ebe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583df0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ebecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365860 (5 insns) */
uint FUN_01365860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169ec18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365880 (6 insns) */
uint FUN_01365880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169e63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169e648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013658b0 (12 insns) */
uint FUN_013658b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ebf4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169ebf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ebfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169ec08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365910 (5 insns) */
uint FUN_01365910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e64cu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x169e650u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365930 (5 insns) */
uint FUN_01365930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e658u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x169e65cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e660u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365950 (5 insns) */
uint FUN_01365950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e664u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x169e668u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e66cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365970 (5 insns) */
uint FUN_01365970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e670u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x169e674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e678u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365990 (5 insns) */
uint FUN_01365990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e67cu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x169e680u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e684u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013659b0 (5 insns) */
uint FUN_013659b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e688u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x169e68cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013659d0 (5 insns) */
uint FUN_013659d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e694u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x169e698u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e69cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013659f0 (5 insns) */
uint FUN_013659f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6a0u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169e6a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365a10 (5 insns) */
uint FUN_01365a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6acu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x169e6b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365a30 (5 insns) */
uint FUN_01365a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6b8u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x169e6bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365a50 (5 insns) */
uint FUN_01365a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6c4u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x169e6c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365a70 (5 insns) */
uint FUN_01365a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6d0u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169e6d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365a90 (5 insns) */
uint FUN_01365a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6dcu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x169e6e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365ab0 (5 insns) */
uint FUN_01365ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6e8u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x169e6ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365ad0 (5 insns) */
uint FUN_01365ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e6f4u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x169e6f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e6fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365af0 (5 insns) */
uint FUN_01365af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e700u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169e704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365b10 (5 insns) */
uint FUN_01365b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e70cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x169e710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365b30 (5 insns) */
uint FUN_01365b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e718u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x169e71cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365b50 (5 insns) */
uint FUN_01365b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e724u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x169e728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e72cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365b70 (5 insns) */
uint FUN_01365b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e730u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x169e734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365b90 (5 insns) */
uint FUN_01365b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e73cu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x169e740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365bb0 (5 insns) */
uint FUN_01365bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e748u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x169e74cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365bd0 (5 insns) */
uint FUN_01365bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e754u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x169e758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e75cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365bf0 (5 insns) */
uint FUN_01365bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e760u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x169e764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365c10 (5 insns) */
uint FUN_01365c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e76cu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x169e770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365c30 (5 insns) */
uint FUN_01365c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e778u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x169e77cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365c50 (5 insns) */
uint FUN_01365c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e784u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x169e788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e78cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365c70 (5 insns) */
uint FUN_01365c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e790u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169e794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365c90 (5 insns) */
uint FUN_01365c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e79cu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x169e7a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365cb0 (5 insns) */
uint FUN_01365cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7a8u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x169e7acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365cd0 (5 insns) */
uint FUN_01365cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7b4u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x169e7b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365cf0 (5 insns) */
uint FUN_01365cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7c0u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169e7c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365d10 (5 insns) */
uint FUN_01365d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7ccu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x169e7d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365d30 (5 insns) */
uint FUN_01365d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7d8u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x169e7dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365d50 (5 insns) */
uint FUN_01365d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7e4u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x169e7e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365d70 (5 insns) */
uint FUN_01365d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7f0u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169e7f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e7f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365d90 (5 insns) */
uint FUN_01365d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e7fcu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x169e800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365db0 (5 insns) */
uint FUN_01365db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e808u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x169e80cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365dd0 (5 insns) */
uint FUN_01365dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e814u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x169e818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e81cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365df0 (5 insns) */
uint FUN_01365df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e820u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169e824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365e10 (5 insns) */
uint FUN_01365e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e82cu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x169e830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365e30 (5 insns) */
uint FUN_01365e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e838u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x169e83cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365e50 (5 insns) */
uint FUN_01365e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e844u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x169e848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e84cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365e70 (5 insns) */
uint FUN_01365e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e850u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x169e854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365e90 (5 insns) */
uint FUN_01365e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e85cu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x169e860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365eb0 (5 insns) */
uint FUN_01365eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e868u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x169e86cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365ed0 (5 insns) */
uint FUN_01365ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e874u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x169e878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365ef0 (5 insns) */
uint FUN_01365ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e880u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x169e884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365f10 (5 insns) */
uint FUN_01365f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e88cu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x169e890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365f30 (5 insns) */
uint FUN_01365f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e898u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x169e89cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365f50 (10 insns) */
uint FUN_01365f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169e8a4u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169e8a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365f80 (5 insns) */
uint FUN_01365f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8b0u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169e8b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365fa0 (5 insns) */
uint FUN_01365fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8bcu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x169e8c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365fc0 (5 insns) */
uint FUN_01365fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8c8u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x169e8ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365fe0 (5 insns) */
uint FUN_01365fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8d4u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x169e8d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366000 (5 insns) */
uint FUN_01366000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8e0u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169e8e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366020 (5 insns) */
uint FUN_01366020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8ecu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x169e8f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366040 (5 insns) */
uint FUN_01366040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8f8u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x169e8fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366060 (5 insns) */
uint FUN_01366060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e904u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x169e908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366080 (5 insns) */
uint FUN_01366080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e910u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169e914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013660a0 (5 insns) */
uint FUN_013660a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e91cu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x169e920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013660c0 (5 insns) */
uint FUN_013660c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e928u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x169e92cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013660e0 (5 insns) */
uint FUN_013660e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e934u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x169e938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e93cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366100 (5 insns) */
uint FUN_01366100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e940u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x169e944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366120 (5 insns) */
uint FUN_01366120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e94cu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x169e950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366140 (5 insns) */
uint FUN_01366140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e958u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x169e95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366160 (5 insns) */
uint FUN_01366160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e964u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x169e968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e96cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366180 (5 insns) */
uint FUN_01366180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e970u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x169e974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013661a0 (5 insns) */
uint FUN_013661a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e97cu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x169e980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013661c0 (5 insns) */
uint FUN_013661c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e988u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x169e98cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013661e0 (5 insns) */
uint FUN_013661e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e994u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x169e998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e99cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366200 (5 insns) */
uint FUN_01366200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9a0u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169e9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366220 (5 insns) */
uint FUN_01366220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9acu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x169e9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366240 (5 insns) */
uint FUN_01366240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9b8u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x169e9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366260 (5 insns) */
uint FUN_01366260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9c4u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x169e9c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366280 (5 insns) */
uint FUN_01366280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9d0u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169e9d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013662a0 (5 insns) */
uint FUN_013662a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9dcu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x169e9e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013662c0 (5 insns) */
uint FUN_013662c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9e8u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x169e9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013662e0 (5 insns) */
uint FUN_013662e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9f4u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x169e9f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366300 (5 insns) */
uint FUN_01366300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea00u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169ea04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366320 (5 insns) */
uint FUN_01366320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea0cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x169ea10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366340 (5 insns) */
uint FUN_01366340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea18u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x169ea1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366360 (5 insns) */
uint FUN_01366360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea24u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x169ea28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366380 (5 insns) */
uint FUN_01366380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea30u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x169ea34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013663a0 (5 insns) */
uint FUN_013663a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea3cu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x169ea40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013663c0 (5 insns) */
uint FUN_013663c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea48u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x169ea4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013663e0 (5 insns) */
uint FUN_013663e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea54u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x169ea58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366400 (5 insns) */
uint FUN_01366400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea60u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x169ea64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366420 (5 insns) */
uint FUN_01366420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea6cu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x169ea70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366440 (5 insns) */
uint FUN_01366440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea78u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x169ea7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366460 (5 insns) */
uint FUN_01366460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea84u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x169ea88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366480 (5 insns) */
uint FUN_01366480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea90u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x169ea94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013664a0 (5 insns) */
uint FUN_013664a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea9cu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x169eaa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eaa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013664c0 (5 insns) */
uint FUN_013664c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eaa8u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x169eaacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013664e0 (5 insns) */
uint FUN_013664e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eab4u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x169eab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366500 (5 insns) */
uint FUN_01366500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eac0u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169eac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366520 (5 insns) */
uint FUN_01366520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eaccu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x169ead0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ead4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366540 (5 insns) */
uint FUN_01366540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ead8u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x169eadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366560 (5 insns) */
uint FUN_01366560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eae4u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x169eae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eaecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366580 (5 insns) */
uint FUN_01366580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eaf0u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169eaf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eaf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013665a0 (5 insns) */
uint FUN_013665a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eafcu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x169eb00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013665c0 (5 insns) */
uint FUN_013665c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb08u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x169eb0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013665e0 (5 insns) */
uint FUN_013665e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb14u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169eb18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366600 (5 insns) */
uint FUN_01366600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb20u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169eb24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366620 (5 insns) */
uint FUN_01366620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb2cu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169eb30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366640 (5 insns) */
uint FUN_01366640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb38u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x169eb3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366660 (7 insns) */
uint FUN_01366660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eab4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eab8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eabcu))));
  *(uint *)((uint)GIMG(0x169eb44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb48u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb4cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366690 (7 insns) */
uint FUN_01366690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eaccu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ead0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ead4u))));
  *(uint *)((uint)GIMG(0x169eb50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb54u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb58u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013666c0 (7 insns) */
uint FUN_013666c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ea90u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ea94u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ea98u))));
  *(uint *)((uint)GIMG(0x169eb5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb60u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb64u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013666f0 (7 insns) */
uint FUN_013666f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eac0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eac4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eac8u))));
  *(uint *)((uint)GIMG(0x169eb68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb6cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb70u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366720 (7 insns) */
uint FUN_01366720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ead8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eadcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eae0u))));
  *(uint *)((uint)GIMG(0x169eb74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb78u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb7cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366750 (7 insns) */
uint FUN_01366750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ea9cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eaa0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eaa4u))));
  *(uint *)((uint)GIMG(0x169eb80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb84u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb88u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366780 (7 insns) */
uint FUN_01366780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ea84u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ea88u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ea8cu))));
  *(uint *)((uint)GIMG(0x169eb8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb90u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb94u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013667b0 (7 insns) */
uint FUN_013667b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eae4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eae8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eaecu))));
  *(uint *)((uint)GIMG(0x169eb98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb9cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eba0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013667e0 (7 insns) */
uint FUN_013667e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eaf0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eaf4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eaf8u))));
  *(uint *)((uint)GIMG(0x169eba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eba8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169ebacu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366810 (5 insns) */
uint FUN_01366810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ebb0u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169ebb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ebb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366830 (16 insns) */
uint FUN_01366830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147b958u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x100u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_136685b;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00d54fa0(ecx));
  *(uint *)((uint)GIMG(0x169ebbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_136685b: ;
  *(uint *)((uint)GIMG(0x169ebbcu)) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366870 (6 insns) */
uint FUN_01366870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x169ebc0u)));
  eax = (uint)(FUN_00b63890(ecx));
  tmp = (uint)(((uint)FUN_013c5590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366890 (4 insns) */
uint FUN_01366890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c55a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366900 (7 insns) */
uint FUN_01366900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583e14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583e18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583e1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366940 (6 insns) */
uint FUN_01366940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366970 (7 insns) */
uint FUN_01366970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169ec28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169ec2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169ec30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366a10 (3 insns) */
uint FUN_01366a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583f50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366a90 (6 insns) */
uint FUN_01366a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ecd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ecd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ecdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ece0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366ac0 (7 insns) */
uint FUN_01366ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x20u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1583f5cu)));
  FUN_00d67140(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c55c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366b40 (7 insns) */
uint FUN_01366b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583f9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366b80 (6 insns) */
uint FUN_01366b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ed4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ed50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ed54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366cd0 (7 insns) */
uint FUN_01366cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15840c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ee04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15840ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ee08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15840d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ee0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366d10 (6 insns) */
uint FUN_01366d10(void)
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
  *(float *)((uint)GIMG(0x169ee00u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366df0 (6 insns) */
uint FUN_01366df0(void)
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
  *(float *)((uint)GIMG(0x169ee70u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366f30 (7 insns) */
uint FUN_01366f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15841b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15841b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15841b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366f70 (6 insns) */
uint FUN_01366f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fa0 (4 insns) */
uint FUN_01366fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5640)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fb0 (4 insns) */
uint FUN_01366fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c55e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fc0 (4 insns) */
uint FUN_01366fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5610)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fd0 (6 insns) */
uint FUN_01366fd0(void)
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
  *(float *)((uint)GIMG(0x169ef2cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366ff0 (16 insns) */
uint FUN_01366ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147be8cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xc8u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_136701b;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00d72e70(ecx));
  *(uint *)((uint)GIMG(0x169ef30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_136701b: ;
  *(uint *)((uint)GIMG(0x169ef30u)) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367090 (7 insns) */
uint FUN_01367090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584284u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584288u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013670d0 (6 insns) */
uint FUN_013670d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367100 (4 insns) */
uint FUN_01367100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c56d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367110 (4 insns) */
uint FUN_01367110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5670)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367120 (4 insns) */
uint FUN_01367120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c56a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367190 (7 insns) */
uint FUN_01367190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efe0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158436cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efe4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013671d0 (7 insns) */
uint FUN_013671d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158435cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efd8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367210 (4 insns) */
uint FUN_01367210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5760)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367220 (4 insns) */
uint FUN_01367220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5700)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367230 (4 insns) */
uint FUN_01367230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5730)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013672a0 (16 insns) */
uint FUN_013672a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147bfbcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x110u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13672cb;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00d791a0(ecx));
  *(uint *)((uint)GIMG(0x169f028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_13672cb: ;
  *(uint *)((uint)GIMG(0x169f028u)) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013672e0 (3 insns) */
uint FUN_013672e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590bc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013673c0 (7 insns) */
uint FUN_013673c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590be0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590be4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590be8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367400 (5 insns) */
uint FUN_01367400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169f0d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367420 (6 insns) */
uint FUN_01367420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367450 (12 insns) */
uint FUN_01367450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f0b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f0c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013674b0 (6 insns) */
uint FUN_013674b0(void)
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
  *(float *)((uint)GIMG(0x169f088u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* 0x013674b6: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_013674b6() { ghidra_unimplemented("FUN_013674b6"); return 0u; }

uint LAB_013674b6() { ghidra_unimplemented("LAB_013674b6"); return 0u; }

/* lifted from 0x013674d0 (40 insns) */
uint FUN_013674d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fp[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c0b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85400)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d853b0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85370)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f0f0u)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c0a8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85480)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f134u)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c098u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d854f0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85480)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f178u)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c08cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f1bcu)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  tmp = (uint)(((uint)FUN_013c5790)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013675d0 (5 insns) */
uint FUN_013675d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169f28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
