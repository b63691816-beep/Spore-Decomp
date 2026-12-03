/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013157b0 (5 insns) */
uint FUN_013157b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ac34u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x167ac38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ac3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013157d0 (4 insns) */
uint FUN_013157d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566b98u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ac40u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013157e0 (22 insns) */
uint FUN_013157e0(void)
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
  edi = (uint)(((uint)GIMG(0x167ac88u)));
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

/* lifted from 0x013158a0 (6 insns) */
uint FUN_013158a0(void)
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
  *(float *)((uint)GIMG(0x167ac50u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013158c0 (4 insns) */
uint FUN_013158c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566c00u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ac84u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013158d0 (21 insns) */
uint FUN_013158d0(void)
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
  edi = (uint)(((uint)GIMG(0x167acc4u)));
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

/* lifted from 0x01315930 (4 insns) */
uint FUN_01315930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1d70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315940 (4 insns) */
uint FUN_01315940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1d10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315950 (4 insns) */
uint FUN_01315950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1d40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315a40 (4 insns) */
uint FUN_01315a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566cf8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167acc1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315a50 (275 insns) */
uint FUN_01315a50(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c07cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x444b325u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  ebp = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566db0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c074u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4407904u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566decu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c06cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4407905u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566e28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c060u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add3du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566e64u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c058u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add3eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566ea0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c04cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add3fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x3cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566edcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c040u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add40u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae97b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x40u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566f18u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c034u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add41u);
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
  edi = (uint)(((uint)GIMG(0x1566f54u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c024u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add43u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566f90u)));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c014u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add44u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566fccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bffcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add45u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e30));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567008u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfe4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add46u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e30));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567044u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfd0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add47u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x30u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567080u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfbcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add42u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aeba50));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae9e60));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15670bcu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae9ed0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00aeacc0));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfb0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add48u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x48u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15670f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567134u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfa0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add49u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x4cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316070 (4 insns) */
uint FUN_01316070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566db0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167acc2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316080 (21 insns) */
uint FUN_01316080(void)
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
  edi = (uint)(((uint)GIMG(0x167ad14u)));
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

/* lifted from 0x013160e0 (4 insns) */
uint FUN_013160e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1e00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013160f0 (4 insns) */
uint FUN_013160f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1da0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316100 (4 insns) */
uint FUN_01316100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1dd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316170 (7 insns) */
uint FUN_01316170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156725cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ad68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ad6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567264u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ad70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316270 (8 insns) */
uint FUN_01316270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167adf0u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c1e30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316350 (7 insns) */
uint FUN_01316350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567304u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567308u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156730cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316390 (6 insns) */
uint FUN_01316390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ae94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ae98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ae9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316420 (3 insns) */
uint FUN_01316420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316500 (7 insns) */
uint FUN_01316500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156736cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316540 (7 insns) */
uint FUN_01316540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316580 (7 insns) */
uint FUN_01316580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156735cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013165c0 (4 insns) */
uint FUN_013165c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167aef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167aef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013165e0 (5 insns) */
uint FUN_013165e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167aefcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013166c0 (7 insns) */
uint FUN_013166c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15673d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b84cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15673d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b850u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15673dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b854u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316700 (5 insns) */
uint FUN_01316700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167b51cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316720 (6 insns) */
uint FUN_01316720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316750 (12 insns) */
uint FUN_01316750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167b52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167b53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b548u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013167b0 (3 insns) */
uint FUN_013167b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15673f0u))));
  *(uint *)((uint)GIMG(0x167afa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013167c0 (5 insns) */
uint FUN_013167c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afacu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x167afb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013167e0 (5 insns) */
uint FUN_013167e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afb8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x167afbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316800 (5 insns) */
uint FUN_01316800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afc4u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x167afc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316820 (5 insns) */
uint FUN_01316820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afd0u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x167afd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316840 (5 insns) */
uint FUN_01316840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afdcu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x167afe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316860 (5 insns) */
uint FUN_01316860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afe8u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x167afecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aff0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316880 (5 insns) */
uint FUN_01316880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aff4u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x167aff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167affcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013168a0 (5 insns) */
uint FUN_013168a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b000u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x167b004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b008u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013168c0 (5 insns) */
uint FUN_013168c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b00cu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x167b010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b014u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013168e0 (5 insns) */
uint FUN_013168e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b018u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x167b01cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316900 (5 insns) */
uint FUN_01316900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b024u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x167b028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b02cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316920 (5 insns) */
uint FUN_01316920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b030u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x167b034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316940 (5 insns) */
uint FUN_01316940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b03cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x167b040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b044u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316960 (5 insns) */
uint FUN_01316960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b048u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x167b04cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b050u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316980 (5 insns) */
uint FUN_01316980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b054u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x167b058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b05cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013169a0 (5 insns) */
uint FUN_013169a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b060u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x167b064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b068u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013169c0 (5 insns) */
uint FUN_013169c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b06cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x167b070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b074u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013169e0 (5 insns) */
uint FUN_013169e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b078u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x167b07cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b080u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a00 (5 insns) */
uint FUN_01316a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b084u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x167b088u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b08cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a20 (5 insns) */
uint FUN_01316a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b090u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x167b094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b098u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a40 (5 insns) */
uint FUN_01316a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b09cu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x167b0a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a60 (5 insns) */
uint FUN_01316a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0a8u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x167b0acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a80 (5 insns) */
uint FUN_01316a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0b4u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x167b0b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316aa0 (5 insns) */
uint FUN_01316aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0c0u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x167b0c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ac0 (5 insns) */
uint FUN_01316ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0ccu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x167b0d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ae0 (5 insns) */
uint FUN_01316ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0d8u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x167b0dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b00 (5 insns) */
uint FUN_01316b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0e4u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x167b0e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b20 (5 insns) */
uint FUN_01316b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0f0u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x167b0f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b40 (5 insns) */
uint FUN_01316b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0fcu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x167b100u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b104u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b60 (5 insns) */
uint FUN_01316b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b108u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x167b10cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b110u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b80 (5 insns) */
uint FUN_01316b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b114u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x167b118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b11cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ba0 (5 insns) */
uint FUN_01316ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b120u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x167b124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b128u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316bc0 (5 insns) */
uint FUN_01316bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b12cu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x167b130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b134u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316be0 (5 insns) */
uint FUN_01316be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b138u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x167b13cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b140u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c00 (5 insns) */
uint FUN_01316c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b144u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x167b148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b14cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c20 (5 insns) */
uint FUN_01316c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b150u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x167b154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c40 (5 insns) */
uint FUN_01316c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b15cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x167b160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c60 (5 insns) */
uint FUN_01316c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b168u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x167b16cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c80 (5 insns) */
uint FUN_01316c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b174u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x167b178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b17cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ca0 (5 insns) */
uint FUN_01316ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b180u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x167b184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316cc0 (5 insns) */
uint FUN_01316cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b18cu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x167b190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ce0 (5 insns) */
uint FUN_01316ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b198u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x167b19cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d00 (5 insns) */
uint FUN_01316d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1a4u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x167b1a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d20 (5 insns) */
uint FUN_01316d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1b0u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x167b1b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d40 (5 insns) */
uint FUN_01316d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1bcu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x167b1c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d60 (5 insns) */
uint FUN_01316d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1c8u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x167b1ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d80 (5 insns) */
uint FUN_01316d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1d4u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x167b1d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316da0 (5 insns) */
uint FUN_01316da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1e0u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x167b1e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316dc0 (5 insns) */
uint FUN_01316dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1ecu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x167b1f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316de0 (5 insns) */
uint FUN_01316de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1f8u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x167b1fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b200u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e00 (10 insns) */
uint FUN_01316e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x167b204u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167b208u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b20cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e30 (5 insns) */
uint FUN_01316e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b210u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x167b214u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b218u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e50 (5 insns) */
uint FUN_01316e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b21cu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x167b220u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b224u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e70 (5 insns) */
uint FUN_01316e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b228u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x167b22cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b230u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e90 (5 insns) */
uint FUN_01316e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b234u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x167b238u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b23cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316eb0 (5 insns) */
uint FUN_01316eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b240u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x167b244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b248u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ed0 (5 insns) */
uint FUN_01316ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b24cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x167b250u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b254u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ef0 (5 insns) */
uint FUN_01316ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b258u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x167b25cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b260u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f10 (5 insns) */
uint FUN_01316f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b264u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x167b268u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b26cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f30 (5 insns) */
uint FUN_01316f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b270u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x167b274u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b278u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f50 (5 insns) */
uint FUN_01316f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b27cu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x167b280u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b284u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f70 (5 insns) */
uint FUN_01316f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b288u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x167b28cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b290u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f90 (5 insns) */
uint FUN_01316f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b294u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x167b298u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b29cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316fb0 (5 insns) */
uint FUN_01316fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2a0u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x167b2a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316fd0 (5 insns) */
uint FUN_01316fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2acu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x167b2b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317000 (5 insns) */
uint FUN_01317000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2b8u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x167b2bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317020 (5 insns) */
uint FUN_01317020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2c4u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x167b2c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317040 (5 insns) */
uint FUN_01317040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2d0u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x167b2d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317060 (5 insns) */
uint FUN_01317060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2dcu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x167b2e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317080 (5 insns) */
uint FUN_01317080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2e8u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x167b2ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013170a0 (5 insns) */
uint FUN_013170a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2f4u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x167b2f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013170c0 (5 insns) */
uint FUN_013170c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b300u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x167b304u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b308u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013170e0 (5 insns) */
uint FUN_013170e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b30cu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x167b310u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b314u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317100 (5 insns) */
uint FUN_01317100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b318u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x167b31cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b320u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317120 (5 insns) */
uint FUN_01317120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b324u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x167b328u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b32cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317140 (5 insns) */
uint FUN_01317140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b330u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x167b334u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b338u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317160 (5 insns) */
uint FUN_01317160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b33cu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x167b340u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b344u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317180 (5 insns) */
uint FUN_01317180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b348u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x167b34cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b350u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013171a0 (5 insns) */
uint FUN_013171a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b354u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x167b358u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b35cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013171c0 (5 insns) */
uint FUN_013171c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b360u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x167b364u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b368u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013171e0 (5 insns) */
uint FUN_013171e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b36cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x167b370u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b374u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317200 (5 insns) */
uint FUN_01317200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b378u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x167b37cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b380u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317220 (5 insns) */
uint FUN_01317220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b384u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x167b388u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b38cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317240 (5 insns) */
uint FUN_01317240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b390u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x167b394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317260 (5 insns) */
uint FUN_01317260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b39cu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x167b3a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317280 (5 insns) */
uint FUN_01317280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3a8u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x167b3acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013172a0 (5 insns) */
uint FUN_013172a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3b4u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x167b3b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013172c0 (5 insns) */
uint FUN_013172c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3c0u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x167b3c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013172e0 (5 insns) */
uint FUN_013172e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3ccu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x167b3d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317300 (5 insns) */
uint FUN_01317300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3d8u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x167b3dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317320 (5 insns) */
uint FUN_01317320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3e4u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x167b3e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317340 (5 insns) */
uint FUN_01317340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3f0u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x167b3f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317360 (5 insns) */
uint FUN_01317360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3fcu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x167b400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317380 (5 insns) */
uint FUN_01317380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b408u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x167b40cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b410u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013173a0 (5 insns) */
uint FUN_013173a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b414u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x167b418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b41cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013173c0 (5 insns) */
uint FUN_013173c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b420u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x167b424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013173e0 (5 insns) */
uint FUN_013173e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b42cu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x167b430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317400 (5 insns) */
uint FUN_01317400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b438u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x167b43cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317420 (5 insns) */
uint FUN_01317420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b444u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x167b448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b44cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317440 (5 insns) */
uint FUN_01317440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b450u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x167b454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317460 (5 insns) */
uint FUN_01317460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b45cu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x167b460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317480 (5 insns) */
uint FUN_01317480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b468u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x167b46cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013174a0 (5 insns) */
uint FUN_013174a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b474u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x167b478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b47cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013174c0 (5 insns) */
uint FUN_013174c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b480u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x167b484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013174e0 (5 insns) */
uint FUN_013174e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b48cu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x167b490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317500 (5 insns) */
uint FUN_01317500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b498u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x167b49cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317520 (7 insns) */
uint FUN_01317520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b414u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b418u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b41cu))));
  *(uint *)((uint)GIMG(0x167b4a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4a8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4acu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317550 (7 insns) */
uint FUN_01317550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b42cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b430u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b434u))));
  *(uint *)((uint)GIMG(0x167b4b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4b4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4b8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317580 (7 insns) */
uint FUN_01317580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b3f0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b3f4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b3f8u))));
  *(uint *)((uint)GIMG(0x167b4bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4c0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4c4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013175b0 (7 insns) */
uint FUN_013175b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b420u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b424u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b428u))));
  *(uint *)((uint)GIMG(0x167b4c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4ccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4d0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013175e0 (7 insns) */
uint FUN_013175e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b438u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b43cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b440u))));
  *(uint *)((uint)GIMG(0x167b4d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317610 (7 insns) */
uint FUN_01317610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b3fcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b400u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b404u))));
  *(uint *)((uint)GIMG(0x167b4e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317640 (7 insns) */
uint FUN_01317640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b3e4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b3e8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b3ecu))));
  *(uint *)((uint)GIMG(0x167b4ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317670 (7 insns) */
uint FUN_01317670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b444u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b448u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b44cu))));
  *(uint *)((uint)GIMG(0x167b4f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4fcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b500u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013176a0 (7 insns) */
uint FUN_013176a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b450u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b454u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b458u))));
  *(uint *)((uint)GIMG(0x167b504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b508u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b50cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013176d0 (5 insns) */
uint FUN_013176d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b510u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x167b514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013176f0 (6 insns) */
uint FUN_013176f0(void)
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
  *(float *)((uint)GIMG(0x167b54cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317710 (4 insns) */
uint FUN_01317710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15673a4u))));
  fa = eax; fb = 0x4e20u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x167b550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317720 (258 insns) */
uint FUN_01317720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[99];
  ghidra_xmm xm[8];
  esp = (uint)&stk[98]; stk[98] = 0u;
  esp -= 0x74u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x12u) = (ushort)((ecx & 0xffffu));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b554u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  *(ushort *)(esp + 0x14u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((esp + 0x10u));
  ebx = (uint)(0u);
  fr = 0u;
  ebp = (uint)(((uint)FUN_00692ca0));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145c914u)));
  *(uint *)(esp + 0x50u) = (uint)(0x5668f36u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(((uint)FUN_00b02520));
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00aff7e0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00aff810));
  *(uint *)(esp + 0x78u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ac8050));
  eax = (uint)(FUN_00b024a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00537dc0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x50u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b578u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c90cu)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5668f38u);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff8b0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x50u) = (uint)(0x48u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b5b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)(((uint)FUN_00b1fbf0));
  eax = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c904u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810db9u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b5f0u)));
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff8d0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x50u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bab8u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167babcu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167bac0u)) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8f8u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbau);
  fr = (*(uchar *)((uint)GIMG(0x167bb3cu))) & 0x1u;
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff8f0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b62cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8e8u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbbu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff910));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b668u)));
  *(uint *)(esp + 0x50u) = (uint)(0x58u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bac4u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167bac8u)) = (uint)(0x6d60a1ccu);
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8ccu)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbcu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00b002e0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00b02540));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x74u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00ac8050));
  if ((!(fr == 0u))) goto L_1317a37;
  fa = (*(uint *)((uint)GIMG(0x167bb3cu))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb3cu)) = (uint)(fr);
  tmp = (uint)(((uint)FUN_013c1e40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x167bb38u)) = (uint)(ebx);
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
L_1317a37: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x167bb38u))));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_1317a4e;
  *(uint *)((uint)GIMG(0x167bb38u)) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_1317a4e: ;
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b6a4u)));
  *(uint *)(esp + 0x50u) = (uint)(0x68u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  eax = (uint)(0u);
  fr = 0u;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bad8u))) & 0x1u;
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8c0u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbeu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff930));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00ae5720));
  if ((!(fr == 0u))) goto L_1317acf;
  fa = (*(uint *)((uint)GIMG(0x167bad8u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bad8u)) = (uint)(fr);
L_1317acf: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167bad0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bad4u)) = (uint)(edi);
  *(uint *)(esp + 0x50u) = (uint)(0x5cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b6e0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8b4u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbfu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff980));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fc0));
  edx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x50u) = (uint)(0x6cu);
  *(uint *)((uint)GIMG(0x167baccu)) = (uint)(eax);
  eax = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x80u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b71cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8a4u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x595fd21u);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff9a0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b758u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c89cu)));
  *(uint *)(esp + 0x4cu) = (uint)(0x595fdffu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff9c0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x74u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b794u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b7d0u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c890u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x6abf15du);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff9e0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x50u) = (uint)(0x7cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167badcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bae4u)) = xm[0].u[0];
  *(uchar *)((uint)GIMG(0x167bae8u)) = (uchar)((ebx & 0xffu));
  *(uint *)((uint)GIMG(0x167b80cu)) = (uint)(((uint)GIMG(0x13f61ccu)));
  *(uint *)((uint)GIMG(0x167b810u)) = (uint)(0xffffffffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x167b824u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b828u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b830u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b834u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b838u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b83cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b840u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b844u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b814u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b82cu)) = (uint)(((uint)FUN_011874d0));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317d20 (4 insns) */
uint FUN_01317d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b578u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b848u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317d30 (337 insns) */
uint FUN_01317d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  ghidra_xmm xm[8];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  eax = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb4cu))) & 0x1u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp) = (uint)(((uint)GIMG(0x145bc08u)));
  *(uint *)(esp + 0x4u) = (uint)(0x56690e8u);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(((uint)FUN_00b00350));
  *(uint *)(esp + 0x20u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00acbba0));
  if ((!(fr == 0u))) goto L_1317d99;
  fa = (*(uint *)((uint)GIMG(0x167bb4cu))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb4cu)) = (uint)(fr);
L_1317d99: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x167af5cu))));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167bb40u)) = (uint)(ecx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x167af60u))));
  *(uint *)((uint)GIMG(0x167bb44u)) = (uint)(ecx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x167af64u))));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x167bb48u)) = (uint)(ecx);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567428u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca14u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690e9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa00));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567464u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c904u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690eau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa20));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15674a0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca00u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5669d6bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa40));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15674dcu)));
  *(uint *)(esp + 0x18u) = (uint)(0x14u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167baecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167baf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167baf4u)) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9ecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5669d6cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa60));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baf8u)) = (uint)(eax);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567518u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9d8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5669d6du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa80));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567554u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00572810));
  ebp = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9ccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x6288473u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affaa0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x14cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567590u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9c0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6288a5eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affac0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15675ccu)));
  *(uint *)(esp + 0x18u) = (uint)(0x150u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb14u))) & 0x1u;
  ebx = (uint)(((uint)FUN_00ae5720));
  *(uint *)((uint)GIMG(0x167bafcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167bb00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bb04u)) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x62d70cfu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affae0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_1318137;
  fa = (*(uint *)((uint)GIMG(0x167bb14u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb14u)) = (uint)(fr);
L_1318137: ;
  *(uint *)((uint)GIMG(0x167bb08u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bb0cu)) = (uint)(edi);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567608u)));
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bb10u)) = (uint)(ebp);
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb24u))) & 0x1u;
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9a0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x62d832bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affb30));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_13181c3;
  fa = (*(uint *)((uint)GIMG(0x167bb24u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb24u)) = (uint)(fr);
L_13181c3: ;
  *(uint *)((uint)GIMG(0x167bb18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bb1cu)) = (uint)(edi);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567644u)));
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bb20u)) = (uint)(ebp);
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb34u))) & 0x1u;
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c990u)));
  *(uint *)(esp + 0x14u) = (uint)(0x62d70d8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affb80));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_131824f;
  fa = (*(uint *)((uint)GIMG(0x167bb34u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb34u)) = (uint)(fr);
L_131824f: ;
  *(uint *)((uint)GIMG(0x167bb28u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bb2cu)) = (uint)(edi);
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ebx = (uint)(((uint)FUN_00692fb0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567680u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c984u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6abf140u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b04d20));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x44u);
  *(uint *)((uint)GIMG(0x167bb30u)) = (uint)(ebp);
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15676bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c974u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6abf141u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b04d20));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x9cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15676f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c968u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6abf142u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b04d20));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0xf4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567734u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c950u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690ebu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0a310));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b00390));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567770u)));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00400));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b03fd0));
  *(uint *)(esp + 0x18u) = (uint)(0x158u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c938u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690ecu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0a310));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b00390));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00400));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b03fd0));
  *(uint *)(esp + 0x18u) = (uint)(0x970u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15677acu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15677e8u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c920u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690edu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0a310));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b00390));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00400));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b03fd0));
  *(uint *)(esp + 0x18u) = (uint)(0x1188u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013184c0 (4 insns) */
uint FUN_013184c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567428u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b849u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013184d0 (143 insns) */
uint FUN_013184d0(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe7ec0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b00430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b02570));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x148u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567860u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca80u)));
  *(uint *)(esp + 0x14u) = (uint)(0x410d8c8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x164u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156789cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x410d8feu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x168u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15678d8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca54u)));
  *(uint *)(esp + 0x14u) = (uint)(0x67ddca4u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567914u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x158u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca48u)));
  *(uint *)(esp + 0x14u) = (uint)(0x67ddca8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x15cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567950u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca30u)));
  *(uint *)(esp + 0x14u) = (uint)(0x67ddcabu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x160u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156798cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca28u)));
  *(uint *)(esp + 0x14u) = (uint)(0x420798fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x16cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15679c8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567a04u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca1cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x410d9beu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_011874d0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x167af58u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013187f0 (4 insns) */
uint FUN_013187f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567860u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b84au)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01318800 (193 insns) */
uint FUN_01318800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[100];
  ghidra_xmm xm[8];
  esp = (uint)&stk[99]; stk[99] = 0u;
  esp -= 0x78u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145caf8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda4a8u);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  ebp = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  edx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(edx);
  eax = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(0x4cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x167b858u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cae8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda4afu);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x167b894u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cad4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda4aau);
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(0x54u);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(edx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x167b8d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x12u) = (ushort)((ecx & 0xffffu));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b554u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  *(ushort *)(esp + 0x14u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145c914u)));
  *(uint *)(esp + 0x50u) = (uint)(0x4bda4abu);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(((uint)FUN_00b02610));
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00aff7e0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00aff810));
  *(uint *)(esp + 0x78u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x88u) = (uint)(((uint)FUN_00ac8050));
  eax = (uint)(FUN_00b02590());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00537dc0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x54u) = (uint)(0x58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b90cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0x50u) = (uint)(0x4bda4acu);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b00430));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00b02570));
  eax = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  edx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x54u) = (uint)(0x90u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b948u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145c8c0u)));
  *(uint *)(esp + 0x50u) = (uint)(0x4bda4adu);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x54u) = (uint)(0x94u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b984u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145cac0u)));
  *(uint *)(esp + 0x50u) = (uint)(0x410d913u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b02540));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x54u) = (uint)(0xa0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b9c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145caacu)));
  *(uint *)(esp + 0x50u) = (uint)(0x62073d2u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b9fcu)));
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b06e10));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00b00450));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00f29b90));
  *(uint *)(esp + 0x54u) = (uint)(0xa4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145ca94u)));
  *(uint *)(esp + 0x50u) = (uint)(0x62073d8u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167ba38u)));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b04e00));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00c761c0));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00eafe40));
  *(uint *)(esp + 0x54u) = (uint)(0x19cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x167ba8cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba90u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba98u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba9cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baa0u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baa4u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baa8u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baacu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba7cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba74u)) = (uint)(((uint)GIMG(0x13f61ccu)));
  *(uint *)((uint)GIMG(0x167ba78u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x167ba94u)) = (uint)(((uint)FUN_011874d0));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01318c60 (4 insns) */
uint FUN_01318c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b858u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b84bu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01318c70 (175 insns) */
uint FUN_01318c70(void)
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
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe80a6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b00430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b02570));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1ba18cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567a80u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb9cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe820au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x1b8e10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567abcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb88u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe823cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05de0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b8e14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567af8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb7cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe8263u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05de0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567b34u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b8f44u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb6cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5879e4au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05ec0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b9174u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567b70u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb54u)));
  *(uint *)(esp + 0x14u) = (uint)(0x42b920fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05de0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b905cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567bacu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb40u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda148u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05fa0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b035b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b004e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00d022e0));
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567be8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb24u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda14au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05fa0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b035b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b004e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00d022e0));
  *(uint *)(esp + 0x18u) = (uint)(0x165a0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567c24u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb14u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ac78a8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567c60u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x1659cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb00u)));
  *(uint *)(esp + 0x14u) = (uint)(0x626e1fcu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0c730));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b02630));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00520));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567c9cu)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b04120));
  *(uint *)(esp + 0x18u) = (uint)(0x1e5f0u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319040 (4 insns) */
uint FUN_01319040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567a80u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167bab0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319050 (24 insns) */
uint FUN_01319050(void)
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
  edi = (uint)(((uint)GIMG(0x1567d18u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145cc90u)));
  *(uint *)(esp + 0xcu) = (uint)(0x6ba6e9bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b0e320));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00b0d540));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x10u) = (uint)(0x24u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013190d0 (4 insns) */
uint FUN_013190d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567d18u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167bbe8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013190e0 (3 insns) */
uint FUN_013190e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567db8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013191c0 (7 insns) */
uint FUN_013191c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567de0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319200 (7 insns) */
uint FUN_01319200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567de8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567decu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319240 (7 insns) */
uint FUN_01319240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319280 (5 insns) */
uint FUN_01319280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167bc1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013192a0 (12 insns) */
uint FUN_013192a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bc28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167bc2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167bc3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319300 (6 insns) */
uint FUN_01319300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bc4cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1e70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319320 (6 insns) */
uint FUN_01319320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bc4du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1e80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319340 (6 insns) */
uint FUN_01319340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bc78u)));
  eax = FUNCI_007f1e60(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c1e90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319360 (3 insns) */
uint FUN_01319360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bc74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319380 (4 insns) */
uint FUN_01319380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13eb960u)));
  *(uint *)((uint)GIMG(0x167bd0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319460 (6 insns) */
uint FUN_01319460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bdccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bdd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bdd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bdd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319490 (4 insns) */
uint FUN_01319490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1ea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013196b0 (4 insns) */
uint FUN_013196b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567e48u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167be38u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013196c0 (21 insns) */
uint FUN_013196c0(void)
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
  edi = (uint)(((uint)GIMG(0x167be48u)));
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

/* lifted from 0x01319720 (6 insns) */
uint FUN_01319720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167be78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167be7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167be80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167be84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013197b0 (6 insns) */
uint FUN_013197b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167beecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013197e0 (4 insns) */
uint FUN_013197e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1f80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013197f0 (4 insns) */
uint FUN_013197f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1ef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319800 (4 insns) */
uint FUN_01319800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1f20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319810 (6 insns) */
uint FUN_01319810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bef0u)));
  FUN_008d3da0(ecx);
  tmp = (uint)(((uint)FUN_013c1f50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319830 (8 insns) */
uint FUN_01319830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c280u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c1ec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319850 (4 insns) */
uint FUN_01319850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1fd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319860 (4 insns) */
uint FUN_01319860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15682b0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c298u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319870 (4 insns) */
uint FUN_01319870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1fb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013198e0 (7 insns) */
uint FUN_013198e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568318u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156831cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c300u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568320u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319920 (7 insns) */
uint FUN_01319920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568324u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568328u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156832cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319960 (3 insns) */
uint FUN_01319960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568314u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319980 (7 insns) */
uint FUN_01319980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167c2e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013199a0 (7 insns) */
uint FUN_013199a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167c2ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013199c0 (4 insns) */
uint FUN_013199c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156840cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c308u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013199d0 (21 insns) */
uint FUN_013199d0(void)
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
  edi = (uint)(((uint)GIMG(0x167c3f0u)));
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

/* lifted from 0x01319a30 (5 insns) */
uint FUN_01319a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167df04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167df08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167df0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319a50 (6 insns) */
uint FUN_01319a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167c3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167c3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167c3ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319a80 (12 insns) */
uint FUN_01319a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167dee0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167dee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167dee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167deecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167def0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167def4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167def8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167defcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167df00u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319ae0 (4 insns) */
uint FUN_01319ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c20c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319af0 (4 insns) */
uint FUN_01319af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2060)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b00 (4 insns) */
uint FUN_01319b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2090)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b10 (5 insns) */
uint FUN_01319b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c414u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x167c418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c41cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b30 (5 insns) */
uint FUN_01319b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c420u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x167c424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b50 (5 insns) */
uint FUN_01319b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c42cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x167c430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b70 (5 insns) */
uint FUN_01319b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c438u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x167c43cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b90 (5 insns) */
uint FUN_01319b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c444u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x167c448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c44cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319bb0 (5 insns) */
uint FUN_01319bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c450u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x167c454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319bd0 (5 insns) */
uint FUN_01319bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c45cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x167c460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319bf0 (5 insns) */
uint FUN_01319bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c468u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x167c46cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319c10 (5 insns) */
uint FUN_01319c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c474u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x167c478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c47cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319c30 (5 insns) */
uint FUN_01319c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c480u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x167c484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319c50 (5 insns) */
uint FUN_01319c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c48cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x167c490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319c70 (5 insns) */
uint FUN_01319c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c498u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x167c49cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319c90 (5 insns) */
uint FUN_01319c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4a4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x167c4a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319cb0 (5 insns) */
uint FUN_01319cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4b0u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x167c4b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319cd0 (5 insns) */
uint FUN_01319cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4bcu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x167c4c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319cf0 (5 insns) */
uint FUN_01319cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4c8u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x167c4ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319d10 (5 insns) */
uint FUN_01319d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4d4u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x167c4d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319d30 (5 insns) */
uint FUN_01319d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4e0u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x167c4e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319d50 (5 insns) */
uint FUN_01319d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4ecu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x167c4f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c4f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319d70 (5 insns) */
uint FUN_01319d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c4f8u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x167c4fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c500u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319d90 (5 insns) */
uint FUN_01319d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c504u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x167c508u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c50cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319db0 (5 insns) */
uint FUN_01319db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c510u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x167c514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319dd0 (5 insns) */
uint FUN_01319dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c51cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x167c520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319df0 (5 insns) */
uint FUN_01319df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c528u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x167c52cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c530u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319e10 (5 insns) */
uint FUN_01319e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c534u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x167c538u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c53cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319e30 (5 insns) */
uint FUN_01319e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c540u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x167c544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319e50 (5 insns) */
uint FUN_01319e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c54cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x167c550u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c554u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319e70 (5 insns) */
uint FUN_01319e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c558u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x167c55cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c560u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319e90 (5 insns) */
uint FUN_01319e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c564u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x167c568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c56cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319eb0 (5 insns) */
uint FUN_01319eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c570u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x167c574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319ed0 (5 insns) */
uint FUN_01319ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c57cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x167c580u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c584u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319ef0 (5 insns) */
uint FUN_01319ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c588u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x167c58cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319f10 (5 insns) */
uint FUN_01319f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c594u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x167c598u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c59cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319f30 (5 insns) */
uint FUN_01319f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5a0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x167c5a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319f50 (5 insns) */
uint FUN_01319f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5acu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x167c5b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319f70 (5 insns) */
uint FUN_01319f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5b8u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x167c5bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319f90 (5 insns) */
uint FUN_01319f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5c4u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x167c5c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319fb0 (5 insns) */
uint FUN_01319fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5d0u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x167c5d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319fd0 (5 insns) */
uint FUN_01319fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5dcu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x167c5e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a000 (5 insns) */
uint FUN_0131a000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5e8u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x167c5ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a020 (5 insns) */
uint FUN_0131a020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c5f4u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x167c5f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c5fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a040 (5 insns) */
uint FUN_0131a040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c600u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x167c604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a060 (5 insns) */
uint FUN_0131a060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c60cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x167c610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a080 (5 insns) */
uint FUN_0131a080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c618u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x167c61cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a0a0 (5 insns) */
uint FUN_0131a0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c624u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x167c628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c62cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a0c0 (5 insns) */
uint FUN_0131a0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c630u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x167c634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a0e0 (5 insns) */
uint FUN_0131a0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c63cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x167c640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a100 (5 insns) */
uint FUN_0131a100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c648u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x167c64cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c650u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a120 (5 insns) */
uint FUN_0131a120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c654u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x167c658u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c65cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a140 (5 insns) */
uint FUN_0131a140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c660u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x167c664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a160 (10 insns) */
uint FUN_0131a160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x167c66cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167c670u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c674u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a190 (5 insns) */
uint FUN_0131a190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c678u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x167c67cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c680u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a1b0 (5 insns) */
uint FUN_0131a1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c684u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x167c688u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c68cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a1d0 (5 insns) */
uint FUN_0131a1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c690u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x167c694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c698u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a1f0 (5 insns) */
uint FUN_0131a1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c69cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x167c6a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a210 (5 insns) */
uint FUN_0131a210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6a8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x167c6acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a230 (5 insns) */
uint FUN_0131a230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6b4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x167c6b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a250 (5 insns) */
uint FUN_0131a250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6c0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x167c6c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a270 (5 insns) */
uint FUN_0131a270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6ccu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x167c6d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a290 (5 insns) */
uint FUN_0131a290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6d8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x167c6dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a2b0 (5 insns) */
uint FUN_0131a2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6e4u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x167c6e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a2d0 (5 insns) */
uint FUN_0131a2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6f0u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x167c6f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c6f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a2f0 (5 insns) */
uint FUN_0131a2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c6fcu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x167c700u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c704u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a310 (5 insns) */
uint FUN_0131a310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c708u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x167c70cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c710u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a330 (5 insns) */
uint FUN_0131a330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c714u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x167c718u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c71cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a350 (5 insns) */
uint FUN_0131a350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c720u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x167c724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c728u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a370 (5 insns) */
uint FUN_0131a370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c72cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x167c730u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a390 (5 insns) */
uint FUN_0131a390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c738u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x167c73cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c740u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a3b0 (5 insns) */
uint FUN_0131a3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c744u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x167c748u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c74cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a3d0 (5 insns) */
uint FUN_0131a3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c750u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x167c754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c758u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a3f0 (5 insns) */
uint FUN_0131a3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c75cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x167c760u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c764u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a410 (5 insns) */
uint FUN_0131a410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c768u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x167c76cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c770u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a430 (5 insns) */
uint FUN_0131a430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c774u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x167c778u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c77cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a450 (5 insns) */
uint FUN_0131a450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c780u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x167c784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c788u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a470 (5 insns) */
uint FUN_0131a470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c78cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x167c790u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a490 (5 insns) */
uint FUN_0131a490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c798u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x167c79cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a4b0 (5 insns) */
uint FUN_0131a4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7a4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x167c7a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a4d0 (5 insns) */
uint FUN_0131a4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7b0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x167c7b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a4f0 (5 insns) */
uint FUN_0131a4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7bcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x167c7c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a510 (5 insns) */
uint FUN_0131a510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7c8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x167c7ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a530 (5 insns) */
uint FUN_0131a530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7d4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x167c7d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a550 (5 insns) */
uint FUN_0131a550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7e0u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x167c7e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a570 (5 insns) */
uint FUN_0131a570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7ecu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x167c7f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c7f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a590 (5 insns) */
uint FUN_0131a590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c7f8u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x167c7fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c800u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a5b0 (5 insns) */
uint FUN_0131a5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c804u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x167c808u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c80cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a5d0 (5 insns) */
uint FUN_0131a5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c810u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x167c814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c818u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a5f0 (5 insns) */
uint FUN_0131a5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c81cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x167c820u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a610 (5 insns) */
uint FUN_0131a610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c828u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x167c82cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a630 (5 insns) */
uint FUN_0131a630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c834u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x167c838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c83cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a650 (5 insns) */
uint FUN_0131a650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c840u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x167c844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c848u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a670 (5 insns) */
uint FUN_0131a670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c84cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x167c850u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c854u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a690 (5 insns) */
uint FUN_0131a690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c858u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x167c85cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c860u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a6b0 (5 insns) */
uint FUN_0131a6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c864u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x167c868u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c86cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a6d0 (5 insns) */
uint FUN_0131a6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c870u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x167c874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c878u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a6f0 (5 insns) */
uint FUN_0131a6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c87cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x167c880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c884u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a710 (5 insns) */
uint FUN_0131a710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c888u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x167c88cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c890u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a730 (5 insns) */
uint FUN_0131a730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c894u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x167c898u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c89cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a750 (5 insns) */
uint FUN_0131a750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8a0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x167c8a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a770 (5 insns) */
uint FUN_0131a770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8acu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x167c8b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a790 (5 insns) */
uint FUN_0131a790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8b8u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x167c8bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a7b0 (5 insns) */
uint FUN_0131a7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8c4u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x167c8c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a7d0 (5 insns) */
uint FUN_0131a7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8d0u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x167c8d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a7f0 (5 insns) */
uint FUN_0131a7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8dcu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x167c8e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a810 (5 insns) */
uint FUN_0131a810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8e8u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x167c8ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a830 (5 insns) */
uint FUN_0131a830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c8f4u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x167c8f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c8fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a850 (5 insns) */
uint FUN_0131a850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c900u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x167c904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c908u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a870 (7 insns) */
uint FUN_0131a870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c87cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c880u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c884u))));
  *(uint *)((uint)GIMG(0x167c90cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c910u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c914u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a8a0 (7 insns) */
uint FUN_0131a8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c894u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c898u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c89cu))));
  *(uint *)((uint)GIMG(0x167c918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c91cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c920u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a8d0 (7 insns) */
uint FUN_0131a8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c858u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c85cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c860u))));
  *(uint *)((uint)GIMG(0x167c924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c928u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c92cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a900 (7 insns) */
uint FUN_0131a900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c888u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c88cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c890u))));
  *(uint *)((uint)GIMG(0x167c930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c934u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c938u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a930 (7 insns) */
uint FUN_0131a930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c8a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c8a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c8a8u))));
  *(uint *)((uint)GIMG(0x167c93cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c940u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c944u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a960 (7 insns) */
uint FUN_0131a960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c864u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c868u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c86cu))));
  *(uint *)((uint)GIMG(0x167c948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c94cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c950u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a990 (7 insns) */
uint FUN_0131a990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c84cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c850u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c854u))));
  *(uint *)((uint)GIMG(0x167c954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c958u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c95cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a9c0 (7 insns) */
uint FUN_0131a9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c8acu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c8b0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c8b4u))));
  *(uint *)((uint)GIMG(0x167c960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c964u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c968u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131a9f0 (7 insns) */
uint FUN_0131a9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c8b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c8bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167c8c0u))));
  *(uint *)((uint)GIMG(0x167c96cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c970u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167c974u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131aa20 (5 insns) */
uint FUN_0131aa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c978u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x167c97cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c980u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131aa40 (4 insns) */
uint FUN_0131aa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2170)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131aa50 (4 insns) */
uint FUN_0131aa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2190)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131aa60 (4 insns) */
uint FUN_0131aa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c21b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131aa70 (4 insns) */
uint FUN_0131aa70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c21d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131aa80 (4 insns) */
uint FUN_0131aa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2140)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131aa90 (8 insns) */
uint FUN_0131aa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167c988u)));
  FUN_00b63bd0(ecx);
  tmp = (uint)(((uint)FUN_013c1ff0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x167c988u)) = (uint)(((uint)GIMG(0x145e998u)));
  *(uint *)((uint)GIMG(0x167dae0u)) = (uint)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ad70 (4 insns) */
uint FUN_0131ad70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15685a8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c984u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ad80 (143 insns) */
uint FUN_0131ad80(void)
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
  ebp = (uint)(((uint)FUN_00692ca0));
  ebx = (uint)(((uint)sys_gui));
  edx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f898u)));
  *(uint *)(esp + 0x14u) = (uint)(0x222cbfau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b20230));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x78u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1568788u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f890u)));
  *(uint *)(esp + 0x14u) = (uint)(0x222ceb7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b20510));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15687c4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f884u)));
  *(uint *)(esp + 0x14u) = (uint)(0x52aea77bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b20540));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1568800u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f874u)));
  *(uint *)(esp + 0x14u) = (uint)(0xd26a1d6fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00acdf10));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(edx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156883cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x5cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f864u)));
  *(uint *)(esp + 0x14u) = (uint)(0x222ceb9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aca090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1568878u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f858u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2c215c5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b20570));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x74u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15688b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f848u)));
  *(uint *)(esp + 0x14u) = (uint)(0x2cb7255u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b21e60));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ba94e0));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ba7450));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00baa2b0));
  *(uint *)(esp + 0x18u) = (uint)(0xd0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15688f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156892cu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145f828u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3cdd5c7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_011874d0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x167be28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b090 (4 insns) */
uint FUN_0131b090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1568788u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c985u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b0a0 (21 insns) */
uint FUN_0131b0a0(void)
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
  edi = (uint)(((uint)GIMG(0x167df2cu)));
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

/* lifted from 0x0131b100 (4 insns) */
uint FUN_0131b100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2320)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b110 (4 insns) */
uint FUN_0131b110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c22b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b120 (4 insns) */
uint FUN_0131b120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c22e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b130 (7 insns) */
uint FUN_0131b130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x13ec468u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167df50u)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c2250)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b150 (7 insns) */
uint FUN_0131b150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x145fc70u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167df60u)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c2280)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b170 (8 insns) */
uint FUN_0131b170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167df70u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c2200)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b190 (8 insns) */
uint FUN_0131b190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167df88u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c21f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b1b0 (4 insns) */
uint FUN_0131b1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2210)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b1c0 (4 insns) */
uint FUN_0131b1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2220)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b1d0 (4 insns) */
uint FUN_0131b1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1568a8cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167dfa0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b1e0 (6 insns) */
uint FUN_0131b1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167dfa8u)));
  eax = FUNCI_00b26d00(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c2310)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b200 (4 insns) */
uint FUN_0131b200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1568ac8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167dfa1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b210 (123 insns) */
uint FUN_0131b210(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145fce0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4162d88u);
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
  edi = (uint)(((uint)GIMG(0x1568b08u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145fcccu)));
  *(uint *)(esp + 0xcu) = (uint)(0x4162d89u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1568b44u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145fcbcu)));
  *(uint *)(esp + 0xcu) = (uint)(0x4162d8au);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00bab620));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ba7590));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00fe4be0));
  *(uint *)(esp + 0x10u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1568b80u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145fcb0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4162d8bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b26970));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00b26990));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x30u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1568bbcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145fca4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4162d8cu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(((uint)FUN_00b269b0));
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)((uint)GIMG(0x167e064u)) = (uint)(0x1654c01u);
  *(uint *)(esp + 0x10u) = (uint)(0x54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1568bf8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145fc98u)));
  *(uint *)(esp + 0xcu) = (uint)(0x64bc1cfu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(((uint)FUN_00b269d0));
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1568c34u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1568c70u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145fc84u)));
  *(uint *)(esp + 0xcu) = (uint)(0x64be534u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x10u) = (uint)(0x5cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)((uint)GIMG(0x167e068u)) = (uchar)((eax & 0xffu));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b500 (4 insns) */
uint FUN_0131b500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1568b08u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167dfa2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b510 (21 insns) */
uint FUN_0131b510(void)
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
  edi = (uint)(((uint)GIMG(0x167e0b8u)));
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

/* lifted from 0x0131b570 (5 insns) */
uint FUN_0131b570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167e680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b590 (6 insns) */
uint FUN_0131b590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167e0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e0e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e0e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b5c0 (12 insns) */
uint FUN_0131b5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167e65cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167e660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e66cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167e670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167e67cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b620 (5 insns) */
uint FUN_0131b620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e0ecu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x167e0f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e0f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b640 (5 insns) */
uint FUN_0131b640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e0f8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x167e0fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e100u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b660 (5 insns) */
uint FUN_0131b660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e104u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x167e108u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e10cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b680 (5 insns) */
uint FUN_0131b680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e110u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x167e114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e118u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b6a0 (5 insns) */
uint FUN_0131b6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e11cu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x167e120u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b6c0 (5 insns) */
uint FUN_0131b6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e128u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x167e12cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e130u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b6e0 (5 insns) */
uint FUN_0131b6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e134u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x167e138u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e13cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b700 (5 insns) */
uint FUN_0131b700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e140u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x167e144u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e148u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b720 (5 insns) */
uint FUN_0131b720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e14cu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x167e150u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e154u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b740 (5 insns) */
uint FUN_0131b740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e158u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x167e15cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e160u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b760 (5 insns) */
uint FUN_0131b760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e164u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x167e168u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e16cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b780 (5 insns) */
uint FUN_0131b780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e170u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x167e174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e178u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b7a0 (5 insns) */
uint FUN_0131b7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e17cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x167e180u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e184u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b7c0 (5 insns) */
uint FUN_0131b7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e188u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x167e18cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e190u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b7e0 (5 insns) */
uint FUN_0131b7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e194u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x167e198u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e19cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b800 (5 insns) */
uint FUN_0131b800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1a0u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x167e1a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b820 (5 insns) */
uint FUN_0131b820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1acu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x167e1b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b840 (5 insns) */
uint FUN_0131b840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1b8u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x167e1bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b860 (5 insns) */
uint FUN_0131b860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1c4u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x167e1c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b880 (5 insns) */
uint FUN_0131b880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1d0u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x167e1d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b8a0 (5 insns) */
uint FUN_0131b8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1dcu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x167e1e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b8c0 (5 insns) */
uint FUN_0131b8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1e8u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x167e1ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b8e0 (5 insns) */
uint FUN_0131b8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e1f4u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x167e1f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e1fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b900 (5 insns) */
uint FUN_0131b900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e200u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x167e204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e208u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b920 (5 insns) */
uint FUN_0131b920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e20cu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x167e210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e214u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b940 (5 insns) */
uint FUN_0131b940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e218u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x167e21cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e220u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b960 (5 insns) */
uint FUN_0131b960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e224u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x167e228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e22cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b980 (5 insns) */
uint FUN_0131b980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e230u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x167e234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e238u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b9a0 (5 insns) */
uint FUN_0131b9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e23cu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x167e240u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e244u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b9c0 (5 insns) */
uint FUN_0131b9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e248u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x167e24cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e250u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131b9e0 (5 insns) */
uint FUN_0131b9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e254u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x167e258u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e25cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ba00 (5 insns) */
uint FUN_0131ba00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e260u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x167e264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e268u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ba20 (5 insns) */
uint FUN_0131ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e26cu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x167e270u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e274u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ba40 (5 insns) */
uint FUN_0131ba40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e278u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x167e27cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e280u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ba60 (5 insns) */
uint FUN_0131ba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e284u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x167e288u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e28cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131ba80 (5 insns) */
uint FUN_0131ba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e290u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x167e294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e298u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131baa0 (5 insns) */
uint FUN_0131baa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e29cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x167e2a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bac0 (5 insns) */
uint FUN_0131bac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2a8u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x167e2acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bae0 (5 insns) */
uint FUN_0131bae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2b4u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x167e2b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bb00 (5 insns) */
uint FUN_0131bb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2c0u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x167e2c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bb20 (5 insns) */
uint FUN_0131bb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2ccu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x167e2d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bb40 (5 insns) */
uint FUN_0131bb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2d8u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x167e2dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bb60 (5 insns) */
uint FUN_0131bb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2e4u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x167e2e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bb80 (5 insns) */
uint FUN_0131bb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2f0u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x167e2f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e2f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bba0 (5 insns) */
uint FUN_0131bba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e2fcu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x167e300u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e304u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bbc0 (5 insns) */
uint FUN_0131bbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e308u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x167e30cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e310u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bbe0 (5 insns) */
uint FUN_0131bbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e314u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x167e318u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e31cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bc00 (5 insns) */
uint FUN_0131bc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e320u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x167e324u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e328u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bc20 (5 insns) */
uint FUN_0131bc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e32cu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x167e330u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bc40 (5 insns) */
uint FUN_0131bc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e338u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x167e33cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e340u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bc60 (10 insns) */
uint FUN_0131bc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x167e344u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167e348u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e34cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bc90 (5 insns) */
uint FUN_0131bc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e350u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x167e354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e358u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bcb0 (5 insns) */
uint FUN_0131bcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e35cu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x167e360u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e364u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bcd0 (5 insns) */
uint FUN_0131bcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e368u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x167e36cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e370u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bcf0 (5 insns) */
uint FUN_0131bcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e374u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x167e378u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e37cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bd10 (5 insns) */
uint FUN_0131bd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e380u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x167e384u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e388u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0131bd30 (5 insns) */
uint FUN_0131bd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167e38cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x167e390u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167e394u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
