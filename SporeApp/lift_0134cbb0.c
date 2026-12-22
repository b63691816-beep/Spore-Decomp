/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0134cbb0 (4 insns) */
uint FUN_0134cbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1577678u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693d40u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134cbc0 (22 insns) */
uint FUN_0134cbc0(void)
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
  edi = (uint)(((uint)GIMG(0x1693da4u)));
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

/* lifted from 0x0134cc80 (7 insns) */
uint FUN_0134cc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693dc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693dccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693dd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ccc0 (7 insns) */
uint FUN_0134ccc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693dd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693dd8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693ddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134cd00 (7 insns) */
uint FUN_0134cd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693de0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693de4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15777b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693de8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ce20 (4 insns) */
uint FUN_0134ce20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1577820u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693e35u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ce30 (3 insns) */
uint FUN_0134ce30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1577898u))));
  *(uint *)((uint)GIMG(0x1693e38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ce40 (3 insns) */
uint FUN_0134ce40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15778b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693eacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134cec0 (7 insns) */
uint FUN_0134cec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15778c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693ea0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15778c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693ea4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15778ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693ea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134cf00 (6 insns) */
uint FUN_0134cf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693e98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134d1b0 (4 insns) */
uint FUN_0134d1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15778f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693e9cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134d1c0 (73 insns) */
uint FUN_0134d1c0(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1471cd4u)));
  *(uint *)(esp + 0xcu) = (uint)(0xb2ae4bb5u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x120u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1577a98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1471cc8u)));
  *(uint *)(esp + 0xcu) = (uint)(0xc807312bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x12cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1577ad4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x5e3e38fu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x124u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1577b10u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1577b4cu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1471cc0u)));
  *(uint *)(esp + 0xcu) = (uint)(0xb2ae4bceu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b20540));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x128u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134d370 (4 insns) */
uint FUN_0134d370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1577a98u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693e9du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134d380 (723 insns) */
uint FUN_0134d380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  ghidra_xmm xm[8];
  esp = (uint)&stk[86]; stk[86] = 0u;
  esp -= 0x48u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x146a29cu)));
  *(uint *)(esp + 0x20u) = (uint)(0x21e6db2u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acdf10));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x24u) = (uint)(0x40u);
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577bc8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471fccu)));
  *(uint *)(esp + 0x20u) = (uint)(0x52689e83u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6cd50));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x24u) = (uint)(0x54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577c04u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471fbcu)));
  *(uint *)(esp + 0x20u) = (uint)(0x21e6daeu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x84u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577c40u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x146a874u)));
  *(uint *)(esp + 0x20u) = (uint)(0x30bbb5du);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694f00));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577c7cu)));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x24u) = (uint)(0x88u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471facu)));
  *(uint *)(esp + 0x20u) = (uint)(0x4894af5u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x24u) = (uint)(0x8cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577cb8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f9cu)));
  *(uint *)(esp + 0x20u) = (uint)(0x4ea45cau);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x24u) = (uint)(0x90u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577cf4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f88u)));
  *(uint *)(esp + 0x20u) = (uint)(0x3f64453u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x24u) = (uint)(0x98u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577d30u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f7cu)));
  *(uint *)(esp + 0x20u) = (uint)(0x39a2b58u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x24u) = (uint)(0xf0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577d6cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f60u)));
  *(uint *)(esp + 0x20u) = (uint)(0x9493bd27u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c95780));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c6adc0));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577da8u)));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00c6c4e0));
  *(uint *)(esp + 0x24u) = (uint)(0xa8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f4cu)));
  *(uint *)(esp + 0x20u) = (uint)(0x3fe8d35u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x24u) = (uint)(0xf8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577de4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f38u)));
  *(uint *)(esp + 0x20u) = (uint)(0x3fe8d8bu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x24u) = (uint)(0x150u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577e20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f24u)));
  *(uint *)(esp + 0x20u) = (uint)(0x3fe8e9cu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x24u) = (uint)(0x154u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577e5cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f10u)));
  *(uint *)(esp + 0x20u) = (uint)(0x3fe8eb3u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x24u) = (uint)(0x158u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577e98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471f00u)));
  *(uint *)(esp + 0x20u) = (uint)(0x21e6db0u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577ed4u)));
  *(uint *)(esp + 0x24u) = (uint)(0xf4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471eecu)));
  *(uint *)(esp + 0x20u) = (uint)(0x21e6dadu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0xfcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577f10u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471ee0u)));
  *(uint *)(esp + 0x20u) = (uint)(0x12689e6fu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x24u) = (uint)(0x100u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577f4cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471ed0u)));
  *(uint *)(esp + 0x20u) = (uint)(0x320d9e2u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x24u) = (uint)(0x11cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577f88u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471eb8u)));
  *(uint *)(esp + 0x20u) = (uint)(0x52ae4e7bu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x24u) = (uint)(0x15cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1577fc4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471eb0u)));
  *(uint *)(esp + 0x20u) = (uint)(0xd2aa6604u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6bce0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x24u) = (uint)(0x160u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578000u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471ea4u)));
  *(uint *)(esp + 0x20u) = (uint)(0x12ae4ecau);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00b20510));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x24u) = (uint)(0x194u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x157803cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e98u)));
  *(uint *)(esp + 0x20u) = (uint)(0x73d72126u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00b20510));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x24u) = (uint)(0x164u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578078u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e88u)));
  *(uint *)(esp + 0x20u) = (uint)(0x21e6db1u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x198u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15780b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e78u)));
  *(uint *)(esp + 0x20u) = (uint)(0x32689ec8u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6ce30));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c46470));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00c6c630));
  *(uint *)(esp + 0x24u) = (uint)(0x1e0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15780f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e6cu)));
  *(uint *)(esp + 0x20u) = (uint)(0xd2ae8fdcu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x218u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x157812cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e58u)));
  *(uint *)(esp + 0x20u) = (uint)(0x403e2b1u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x24u) = (uint)(0x108u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578168u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e44u)));
  *(uint *)(esp + 0x20u) = (uint)(0x403e2b2u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x24u) = (uint)(0x120u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15781a4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e2cu)));
  *(uint *)(esp + 0x20u) = (uint)(0x403e2b3u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x24u) = (uint)(0x124u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15781e0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471e10u)));
  *(uint *)(esp + 0x20u) = (uint)(0x4cfbbf9u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x208u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x157821cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471df8u)));
  *(uint *)(esp + 0x20u) = (uint)(0x41fa3bau);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x24u) = (uint)(0x20cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578258u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471de4u)));
  *(uint *)(esp + 0x20u) = (uint)(0x4cfcaeeu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x7cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578294u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471dccu)));
  *(uint *)(esp + 0x20u) = (uint)(0x4cfe14eu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x24u) = (uint)(0x80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15782d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471db0u)));
  *(uint *)(esp + 0x20u) = (uint)(0x4cfe1f5u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x24u) = (uint)(0x1c0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x157830cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471da0u)));
  *(uint *)(esp + 0x20u) = (uint)(0x4cfcaf6u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c41210));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c40e80));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00c41b00));
  *(uint *)(esp + 0x24u) = (uint)(0x68u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578348u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00572840));
  ebx = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d8cu)));
  *(uint *)(esp + 0x20u) = (uint)(0x4447955u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x24u) = (uint)(0x10cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578384u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d74u)));
  *(uint *)(esp + 0x20u) = (uint)(0x4447959u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x24u) = (uint)(0x110u);
  ecx = (uint)(0xfu);
  xm[0].q[0] = xm[0].q[1] = 0;
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15783c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d60u)));
  *(uint *)(esp + 0x20u) = (uint)(0x4447971u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6a080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c6a0b0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930d0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fe0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00c6c0f0));
  *(uint *)(esp + 0x24u) = (uint)(0x114u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15783fcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d54u)));
  *(uint *)(esp + 0x20u) = (uint)(0x1368374cu);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057cde0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578438u)));
  *(uint *)(esp + 0x24u) = (uint)(0x12cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0x1u);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d40u)));
  *(uint *)(esp + 0x20u) = (uint)(0x1368374du);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c6ae30));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00acbba0));
  fr = (*(uchar *)((uint)GIMG(0x1693e4cu))) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_134e22e;
  fa = (*(uint *)((uint)GIMG(0x1693e4cu))); fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x1693e4cu)) = (uint)(fr);
L_134e22e: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)((uint)GIMG(0x1693e40u)) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14718e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693e44u)) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)((uint)GIMG(0x1693e48u)) = (uint)(ecx);
  *(uint *)(esp + 0x24u) = (uint)(0x34u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578474u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d28u)));
  *(uint *)(esp + 0x20u) = (uint)(0x517a7b0u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c6a0e0));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x4cu) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x24u) = (uint)(0x94u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15784b0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00ac8750));
  ebp = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d18u)));
  *(uint *)(esp + 0x20u) = (uint)(0x517ad97u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(ebp);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x85u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15784ecu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471d08u)));
  *(uint *)(esp + 0x20u) = (uint)(0x342dfbf3u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(ebp);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x191u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578528u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471cf8u)));
  *(uint *)(esp + 0x20u) = (uint)(0xf42dfbf4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x1578564u)));
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x4cu) = (uint)(ebp);
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x190u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x1693e3cu)) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = (uint)(((uint)GIMG(0x1471ce8u)));
  *(uint *)(esp + 0x20u) = (uint)(0x5c82085u);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x4cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)(((uint)GIMG(0x15785a0u)));
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x50u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x54u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x24u) = (uint)(0x192u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e460 (4 insns) */
uint FUN_0134e460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1577bc8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693e9eu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e470 (24 insns) */
uint FUN_0134e470(void)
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
  edi = (uint)(((uint)GIMG(0x1578618u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x147208cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x739097du);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aca060));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x7cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e4f0 (4 insns) */
uint FUN_0134e4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1578618u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693ebcu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e500 (21 insns) */
uint FUN_0134e500(void)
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
  edi = (uint)(((uint)GIMG(0x1693ed4u)));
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

/* lifted from 0x0134e640 (4 insns) */
uint FUN_0134e640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1578698u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693ef8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e650 (3 insns) */
uint FUN_0134e650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15787e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16944e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e730 (6 insns) */
uint FUN_0134e730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e760 (5 insns) */
uint FUN_0134e760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f48u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1693f4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693f50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e780 (5 insns) */
uint FUN_0134e780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f54u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1693f58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693f5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e7a0 (5 insns) */
uint FUN_0134e7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f60u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1693f64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693f68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e7c0 (5 insns) */
uint FUN_0134e7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f6cu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1693f70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693f74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e7e0 (5 insns) */
uint FUN_0134e7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f78u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1693f7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693f80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e800 (5 insns) */
uint FUN_0134e800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f84u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1693f88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693f8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e820 (5 insns) */
uint FUN_0134e820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f90u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1693f94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693f98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e840 (5 insns) */
uint FUN_0134e840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693f9cu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1693fa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693fa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e860 (5 insns) */
uint FUN_0134e860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693fa8u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1693facu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693fb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e880 (5 insns) */
uint FUN_0134e880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693fb4u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1693fb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693fbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e8a0 (5 insns) */
uint FUN_0134e8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693fc0u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1693fc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693fc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e8c0 (5 insns) */
uint FUN_0134e8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693fccu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1693fd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693fd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e8e0 (5 insns) */
uint FUN_0134e8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693fd8u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1693fdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693fe0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e900 (5 insns) */
uint FUN_0134e900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693fe4u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1693fe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693fecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e920 (5 insns) */
uint FUN_0134e920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693ff0u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1693ff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693ff8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e940 (5 insns) */
uint FUN_0134e940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693ffcu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1694000u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694004u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e960 (5 insns) */
uint FUN_0134e960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694008u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x169400cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694010u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e980 (5 insns) */
uint FUN_0134e980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694014u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1694018u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169401cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e9a0 (5 insns) */
uint FUN_0134e9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694020u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1694024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e9c0 (5 insns) */
uint FUN_0134e9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169402cu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1694030u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694034u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134e9e0 (5 insns) */
uint FUN_0134e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694038u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x169403cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694040u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ea00 (5 insns) */
uint FUN_0134ea00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694044u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1694048u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169404cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ea20 (5 insns) */
uint FUN_0134ea20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694050u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1694054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694058u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ea40 (5 insns) */
uint FUN_0134ea40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169405cu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1694060u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694064u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ea60 (5 insns) */
uint FUN_0134ea60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694068u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x169406cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694070u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ea80 (5 insns) */
uint FUN_0134ea80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694074u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1694078u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169407cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eaa0 (5 insns) */
uint FUN_0134eaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694080u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1694084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694088u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eac0 (5 insns) */
uint FUN_0134eac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169408cu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1694090u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694094u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eae0 (5 insns) */
uint FUN_0134eae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694098u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x169409cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eb00 (5 insns) */
uint FUN_0134eb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940a4u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16940a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eb20 (5 insns) */
uint FUN_0134eb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940b0u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16940b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eb40 (5 insns) */
uint FUN_0134eb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940bcu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16940c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eb60 (5 insns) */
uint FUN_0134eb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940c8u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16940ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eb80 (5 insns) */
uint FUN_0134eb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940d4u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16940d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eba0 (5 insns) */
uint FUN_0134eba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940e0u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16940e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ebc0 (5 insns) */
uint FUN_0134ebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940ecu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16940f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16940f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ebe0 (5 insns) */
uint FUN_0134ebe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16940f8u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16940fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694100u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ec00 (5 insns) */
uint FUN_0134ec00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694104u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1694108u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169410cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ec20 (5 insns) */
uint FUN_0134ec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694110u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1694114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694118u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ec40 (5 insns) */
uint FUN_0134ec40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169411cu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1694120u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ec60 (5 insns) */
uint FUN_0134ec60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694128u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x169412cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694130u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ec80 (5 insns) */
uint FUN_0134ec80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694134u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1694138u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169413cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eca0 (5 insns) */
uint FUN_0134eca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694140u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1694144u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694148u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ecc0 (5 insns) */
uint FUN_0134ecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169414cu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1694150u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694154u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ece0 (5 insns) */
uint FUN_0134ece0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694158u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x169415cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694160u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ed00 (5 insns) */
uint FUN_0134ed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694164u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1694168u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169416cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ed20 (5 insns) */
uint FUN_0134ed20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694170u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1694174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694178u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ed40 (5 insns) */
uint FUN_0134ed40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169417cu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1694180u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694184u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ed60 (5 insns) */
uint FUN_0134ed60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694188u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x169418cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694190u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ed80 (5 insns) */
uint FUN_0134ed80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694194u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1694198u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169419cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eda0 (10 insns) */
uint FUN_0134eda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16941a0u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16941a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134edd0 (5 insns) */
uint FUN_0134edd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16941acu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16941b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134edf0 (5 insns) */
uint FUN_0134edf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16941b8u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16941bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ee10 (5 insns) */
uint FUN_0134ee10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16941c4u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16941c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ee30 (5 insns) */
uint FUN_0134ee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16941d0u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16941d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ee50 (5 insns) */
uint FUN_0134ee50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16941dcu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16941e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ee70 (5 insns) */
uint FUN_0134ee70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16941e8u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16941ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ee90 (5 insns) */
uint FUN_0134ee90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16941f4u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16941f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16941fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eeb0 (5 insns) */
uint FUN_0134eeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694200u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1694204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694208u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eed0 (5 insns) */
uint FUN_0134eed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169420cu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1694210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694214u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134eef0 (5 insns) */
uint FUN_0134eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694218u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x169421cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694220u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ef10 (5 insns) */
uint FUN_0134ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694224u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1694228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169422cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ef30 (5 insns) */
uint FUN_0134ef30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694230u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1694234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694238u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ef50 (5 insns) */
uint FUN_0134ef50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169423cu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1694240u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694244u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ef70 (5 insns) */
uint FUN_0134ef70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694248u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x169424cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694250u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ef90 (5 insns) */
uint FUN_0134ef90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694254u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1694258u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169425cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134efb0 (5 insns) */
uint FUN_0134efb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694260u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1694264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694268u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134efd0 (5 insns) */
uint FUN_0134efd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169426cu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1694270u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694274u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f000 (5 insns) */
uint FUN_0134f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694278u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x169427cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694280u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f020 (5 insns) */
uint FUN_0134f020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694284u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1694288u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169428cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f040 (5 insns) */
uint FUN_0134f040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694290u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1694294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694298u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f060 (5 insns) */
uint FUN_0134f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169429cu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16942a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f080 (5 insns) */
uint FUN_0134f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942a8u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16942acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f0a0 (5 insns) */
uint FUN_0134f0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942b4u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16942b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f0c0 (5 insns) */
uint FUN_0134f0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942c0u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16942c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f0e0 (5 insns) */
uint FUN_0134f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942ccu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16942d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f100 (5 insns) */
uint FUN_0134f100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942d8u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16942dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f120 (5 insns) */
uint FUN_0134f120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942e4u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16942e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f140 (5 insns) */
uint FUN_0134f140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942f0u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16942f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16942f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f160 (5 insns) */
uint FUN_0134f160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16942fcu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1694300u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694304u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f180 (5 insns) */
uint FUN_0134f180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694308u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x169430cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694310u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f1a0 (5 insns) */
uint FUN_0134f1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694314u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1694318u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169431cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f1c0 (5 insns) */
uint FUN_0134f1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694320u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1694324u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694328u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f1e0 (5 insns) */
uint FUN_0134f1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169432cu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1694330u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f200 (5 insns) */
uint FUN_0134f200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694338u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x169433cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694340u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f220 (5 insns) */
uint FUN_0134f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694344u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1694348u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169434cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f240 (5 insns) */
uint FUN_0134f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694350u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1694354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694358u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f260 (5 insns) */
uint FUN_0134f260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169435cu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1694360u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694364u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f280 (5 insns) */
uint FUN_0134f280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694368u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x169436cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694370u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f2a0 (5 insns) */
uint FUN_0134f2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694374u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1694378u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169437cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f2c0 (5 insns) */
uint FUN_0134f2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694380u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1694384u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694388u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f2e0 (5 insns) */
uint FUN_0134f2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169438cu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1694390u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694394u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f300 (5 insns) */
uint FUN_0134f300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694398u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x169439cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f320 (5 insns) */
uint FUN_0134f320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943a4u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16943a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f340 (5 insns) */
uint FUN_0134f340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943b0u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16943b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f360 (5 insns) */
uint FUN_0134f360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943bcu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16943c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f380 (5 insns) */
uint FUN_0134f380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943c8u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16943ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f3a0 (5 insns) */
uint FUN_0134f3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943d4u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16943d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f3c0 (5 insns) */
uint FUN_0134f3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943e0u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16943e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f3e0 (5 insns) */
uint FUN_0134f3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943ecu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16943f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16943f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f400 (5 insns) */
uint FUN_0134f400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16943f8u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16943fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694400u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f420 (5 insns) */
uint FUN_0134f420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694404u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1694408u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169440cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f440 (5 insns) */
uint FUN_0134f440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694410u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x1694414u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694418u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f460 (5 insns) */
uint FUN_0134f460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169441cu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x1694420u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694424u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f480 (5 insns) */
uint FUN_0134f480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694428u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169442cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694430u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f4a0 (5 insns) */
uint FUN_0134f4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694434u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x1694438u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169443cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f4c0 (7 insns) */
uint FUN_0134f4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16943b0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16943b4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16943b8u))));
  *(uint *)((uint)GIMG(0x1694440u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694444u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694448u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f4f0 (7 insns) */
uint FUN_0134f4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16943c8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16943ccu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16943d0u))));
  *(uint *)((uint)GIMG(0x169444cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694450u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694454u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f520 (7 insns) */
uint FUN_0134f520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169438cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694390u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694394u))));
  *(uint *)((uint)GIMG(0x1694458u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169445cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694460u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f550 (7 insns) */
uint FUN_0134f550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16943bcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16943c0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16943c4u))));
  *(uint *)((uint)GIMG(0x1694464u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694468u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169446cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f580 (7 insns) */
uint FUN_0134f580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16943d4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16943d8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16943dcu))));
  *(uint *)((uint)GIMG(0x1694470u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694474u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694478u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f5b0 (7 insns) */
uint FUN_0134f5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694398u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169439cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16943a0u))));
  *(uint *)((uint)GIMG(0x169447cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694480u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694484u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f5e0 (7 insns) */
uint FUN_0134f5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694380u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694384u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694388u))));
  *(uint *)((uint)GIMG(0x1694488u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169448cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694490u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f610 (7 insns) */
uint FUN_0134f610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16943e0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16943e4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16943e8u))));
  *(uint *)((uint)GIMG(0x1694494u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694498u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169449cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f640 (7 insns) */
uint FUN_0134f640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16943ecu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16943f0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16943f4u))));
  *(uint *)((uint)GIMG(0x16944a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16944a4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16944a8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134f670 (5 insns) */
uint FUN_0134f670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16944acu)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16944b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16944b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fb30 (4 insns) */
uint FUN_0134fb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1578890u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16944b8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fb40 (24 insns) */
uint FUN_0134fb40(void)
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
  edi = (uint)(((uint)GIMG(0x1578ba0u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1472798u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4457f99u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00c3b930));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bdd350));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x108u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fbc0 (4 insns) */
uint FUN_0134fbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1578ba0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16944b9u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fbd0 (21 insns) */
uint FUN_0134fbd0(void)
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
  edi = (uint)(((uint)GIMG(0x16944f0u)));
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

/* lifted from 0x0134fc30 (5 insns) */
uint FUN_0134fc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1694554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169455cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fc50 (6 insns) */
uint FUN_0134fc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1694520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169452cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fc80 (12 insns) */
uint FUN_0134fc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1694530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1694534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169453cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1694544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169454cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694550u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fd40 (4 insns) */
uint FUN_0134fd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c41d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fd50 (4 insns) */
uint FUN_0134fd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4170)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fd60 (4 insns) */
uint FUN_0134fd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c41a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fd70 (5 insns) */
uint FUN_0134fd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16945b4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16945b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16945bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fd90 (5 insns) */
uint FUN_0134fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16945c0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16945c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16945c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fdb0 (5 insns) */
uint FUN_0134fdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16945ccu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16945d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16945d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fdd0 (5 insns) */
uint FUN_0134fdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16945d8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16945dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16945e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fdf0 (5 insns) */
uint FUN_0134fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16945e4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16945e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16945ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fe10 (5 insns) */
uint FUN_0134fe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16945f0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16945f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16945f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fe30 (5 insns) */
uint FUN_0134fe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16945fcu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1694600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fe50 (5 insns) */
uint FUN_0134fe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694608u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169460cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fe70 (5 insns) */
uint FUN_0134fe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694614u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1694618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169461cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fe90 (5 insns) */
uint FUN_0134fe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694620u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1694624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134feb0 (5 insns) */
uint FUN_0134feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169462cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1694630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fed0 (5 insns) */
uint FUN_0134fed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694638u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169463cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134fef0 (5 insns) */
uint FUN_0134fef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694644u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1694648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169464cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ff10 (5 insns) */
uint FUN_0134ff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694650u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1694654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ff30 (5 insns) */
uint FUN_0134ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169465cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1694660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ff50 (5 insns) */
uint FUN_0134ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694668u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169466cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ff70 (5 insns) */
uint FUN_0134ff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694674u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1694678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169467cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ff90 (5 insns) */
uint FUN_0134ff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694680u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1694684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ffb0 (5 insns) */
uint FUN_0134ffb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169468cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1694690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ffd0 (5 insns) */
uint FUN_0134ffd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694698u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x169469cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350000 (5 insns) */
uint FUN_01350000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946a4u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16946a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350020 (5 insns) */
uint FUN_01350020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946b0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16946b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350040 (5 insns) */
uint FUN_01350040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946bcu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16946c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350060 (5 insns) */
uint FUN_01350060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946c8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16946ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350080 (5 insns) */
uint FUN_01350080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946d4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16946d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013500a0 (5 insns) */
uint FUN_013500a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946e0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16946e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013500c0 (5 insns) */
uint FUN_013500c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946ecu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16946f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16946f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013500e0 (5 insns) */
uint FUN_013500e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16946f8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16946fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350100 (5 insns) */
uint FUN_01350100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694704u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1694708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169470cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350120 (5 insns) */
uint FUN_01350120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694710u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1694714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350140 (5 insns) */
uint FUN_01350140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169471cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1694720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350160 (5 insns) */
uint FUN_01350160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694728u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169472cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350180 (5 insns) */
uint FUN_01350180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694734u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1694738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169473cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013501a0 (5 insns) */
uint FUN_013501a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694740u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1694744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013501c0 (5 insns) */
uint FUN_013501c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169474cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1694750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013501e0 (5 insns) */
uint FUN_013501e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694758u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169475cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350200 (5 insns) */
uint FUN_01350200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694764u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1694768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169476cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350220 (5 insns) */
uint FUN_01350220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694770u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1694774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350240 (5 insns) */
uint FUN_01350240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169477cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1694780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350260 (5 insns) */
uint FUN_01350260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694788u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169478cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350280 (5 insns) */
uint FUN_01350280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694794u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1694798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169479cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013502a0 (5 insns) */
uint FUN_013502a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947a0u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16947a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013502c0 (5 insns) */
uint FUN_013502c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947acu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16947b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013502e0 (5 insns) */
uint FUN_013502e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947b8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16947bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350300 (5 insns) */
uint FUN_01350300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947c4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16947c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350320 (5 insns) */
uint FUN_01350320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947d0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16947d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350340 (5 insns) */
uint FUN_01350340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947dcu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16947e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350360 (5 insns) */
uint FUN_01350360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947e8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16947ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350380 (5 insns) */
uint FUN_01350380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16947f4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16947f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16947fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013503a0 (5 insns) */
uint FUN_013503a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694800u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1694804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013503c0 (10 insns) */
uint FUN_013503c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169480cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1694810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013503f0 (5 insns) */
uint FUN_013503f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694818u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169481cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350410 (5 insns) */
uint FUN_01350410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694824u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1694828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169482cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350430 (5 insns) */
uint FUN_01350430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694830u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1694834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350450 (5 insns) */
uint FUN_01350450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169483cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1694840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350470 (5 insns) */
uint FUN_01350470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694848u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169484cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350490 (5 insns) */
uint FUN_01350490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694854u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1694858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169485cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013504b0 (5 insns) */
uint FUN_013504b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694860u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1694864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013504d0 (5 insns) */
uint FUN_013504d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169486cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1694870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013504f0 (5 insns) */
uint FUN_013504f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694878u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169487cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350510 (5 insns) */
uint FUN_01350510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694884u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1694888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169488cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350530 (5 insns) */
uint FUN_01350530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694890u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1694894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350550 (5 insns) */
uint FUN_01350550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169489cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16948a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350570 (5 insns) */
uint FUN_01350570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948a8u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16948acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350590 (5 insns) */
uint FUN_01350590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948b4u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16948b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013505b0 (5 insns) */
uint FUN_013505b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948c0u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16948c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013505d0 (5 insns) */
uint FUN_013505d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948ccu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16948d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013505f0 (5 insns) */
uint FUN_013505f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948d8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16948dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350610 (5 insns) */
uint FUN_01350610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948e4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16948e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350630 (5 insns) */
uint FUN_01350630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948f0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16948f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16948f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350650 (5 insns) */
uint FUN_01350650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16948fcu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1694900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694904u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350670 (5 insns) */
uint FUN_01350670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694908u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169490cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694910u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350690 (5 insns) */
uint FUN_01350690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694914u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1694918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169491cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013506b0 (5 insns) */
uint FUN_013506b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694920u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1694924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694928u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013506d0 (5 insns) */
uint FUN_013506d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169492cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1694930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694934u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013506f0 (5 insns) */
uint FUN_013506f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694938u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169493cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350710 (5 insns) */
uint FUN_01350710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694944u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1694948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169494cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350730 (5 insns) */
uint FUN_01350730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694950u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1694954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694958u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350750 (5 insns) */
uint FUN_01350750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169495cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1694960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694964u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350770 (5 insns) */
uint FUN_01350770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694968u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169496cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694970u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350790 (5 insns) */
uint FUN_01350790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694974u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1694978u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169497cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013507b0 (5 insns) */
uint FUN_013507b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694980u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1694984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694988u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013507d0 (5 insns) */
uint FUN_013507d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169498cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1694990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694994u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013507f0 (5 insns) */
uint FUN_013507f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694998u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x169499cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350810 (5 insns) */
uint FUN_01350810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949a4u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16949a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350830 (5 insns) */
uint FUN_01350830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949b0u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16949b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350850 (5 insns) */
uint FUN_01350850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949bcu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16949c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350870 (5 insns) */
uint FUN_01350870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949c8u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16949ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350890 (5 insns) */
uint FUN_01350890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949d4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16949d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013508b0 (5 insns) */
uint FUN_013508b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949e0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16949e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013508d0 (5 insns) */
uint FUN_013508d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949ecu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16949f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16949f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013508f0 (5 insns) */
uint FUN_013508f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16949f8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16949fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350910 (5 insns) */
uint FUN_01350910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a04u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1694a08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350930 (5 insns) */
uint FUN_01350930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a10u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1694a14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350950 (5 insns) */
uint FUN_01350950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a1cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1694a20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350970 (5 insns) */
uint FUN_01350970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a28u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1694a2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350990 (5 insns) */
uint FUN_01350990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a34u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1694a38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013509b0 (5 insns) */
uint FUN_013509b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a40u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1694a44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013509d0 (5 insns) */
uint FUN_013509d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a4cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1694a50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013509f0 (5 insns) */
uint FUN_013509f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a58u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1694a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350a10 (5 insns) */
uint FUN_01350a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a64u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1694a68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350a30 (5 insns) */
uint FUN_01350a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a70u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1694a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350a50 (5 insns) */
uint FUN_01350a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a7cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x1694a80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350a70 (5 insns) */
uint FUN_01350a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a88u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x1694a8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350a90 (5 insns) */
uint FUN_01350a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694a94u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x1694a98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694a9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350ab0 (5 insns) */
uint FUN_01350ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694aa0u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x1694aa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694aa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350ad0 (7 insns) */
uint FUN_01350ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694a1cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694a20u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a24u))));
  *(uint *)((uint)GIMG(0x1694aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ab0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694ab4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350b00 (7 insns) */
uint FUN_01350b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694a34u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694a38u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a3cu))));
  *(uint *)((uint)GIMG(0x1694ab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694abcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694ac0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350b30 (7 insns) */
uint FUN_01350b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16949f8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16949fcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a00u))));
  *(uint *)((uint)GIMG(0x1694ac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ac8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694accu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350b60 (7 insns) */
uint FUN_01350b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694a28u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694a2cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a30u))));
  *(uint *)((uint)GIMG(0x1694ad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ad4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694ad8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350b90 (7 insns) */
uint FUN_01350b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694a40u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694a44u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a48u))));
  *(uint *)((uint)GIMG(0x1694adcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ae0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694ae4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350bc0 (7 insns) */
uint FUN_01350bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694a04u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694a08u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a0cu))));
  *(uint *)((uint)GIMG(0x1694ae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694aecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694af0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350bf0 (7 insns) */
uint FUN_01350bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16949ecu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16949f0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16949f4u))));
  *(uint *)((uint)GIMG(0x1694af4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694af8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694afcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350c20 (7 insns) */
uint FUN_01350c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694a4cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694a50u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a54u))));
  *(uint *)((uint)GIMG(0x1694b00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694b04u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694b08u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350c50 (7 insns) */
uint FUN_01350c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1694a58u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1694a5cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1694a60u))));
  *(uint *)((uint)GIMG(0x1694b0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694b10u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1694b14u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01350c80 (5 insns) */
uint FUN_01350c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694b18u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x1694b1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694b20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01351ad0 (4 insns) */
uint FUN_01351ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1578d18u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16945b1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01351ae0 (161 insns) */
uint FUN_01351ae0(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147311cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5626ed3u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bb9cd0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bb9d00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693070));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f80));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00595a50));
  *(uint *)(esp + 0x18u) = (uint)(0xa2u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579600u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00b8e840));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473108u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6282444u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bb9cd0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bb9d00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693050));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f60));
  *(uint *)(esp + 0x18u) = (uint)(0xa1u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157963cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14730fcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x6282445u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00bb9cd0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bb9d00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693050));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f60));
  *(uint *)(esp + 0x18u) = (uint)(0xa0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579678u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14730e8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5d2741eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c7b390));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c76250));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15796b4u)));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c79290));
  *(uint *)(esp + 0x18u) = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14730d4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5d27422u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c7b390));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c76250));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c79290));
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15796f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14730c0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5d27426u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c7b390));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c76250));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c79290));
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157972cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14730b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5d2742au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c7b390));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c76250));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c79290));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579768u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473094u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5f0de1bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c7b510));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c76300));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c793e0));
  *(uint *)(esp + 0x18u) = (uint)(0x68u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15797a4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15797e0u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473078u)));
  *(uint *)(esp + 0x14u) = (uint)(0x689821du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x80u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01351e50 (4 insns) */
uint FUN_01351e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579600u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16945b2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01351e60 (111 insns) */
uint FUN_01351e60(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473198u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5626da6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579858u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473184u)));
  *(uint *)(esp + 0x14u) = (uint)(0x57a0b60u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579894u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147316cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5626daeu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x30u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15798d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473154u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5626ec6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157990cu)));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147313cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5626ecau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579948u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1579984u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1473128u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5626eceu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x3cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013520c0 (4 insns) */
uint FUN_013520c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579858u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16945b3u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013520d0 (21 insns) */
uint FUN_013520d0(void)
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
  edi = (uint)(((uint)GIMG(0x1694b30u)));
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

/* lifted from 0x01352130 (6 insns) */
uint FUN_01352130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1694b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352220 (6 insns) */
uint FUN_01352220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1694be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694bf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694bf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352250 (4 insns) */
uint FUN_01352250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4260)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352260 (4 insns) */
uint FUN_01352260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4200)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352270 (4 insns) */
uint FUN_01352270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4230)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352360 (4 insns) */
uint FUN_01352360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579ae8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1694bf9u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352370 (41 insns) */
uint FUN_01352370(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145c8c0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3f66f9cu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1579ba0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1579bdcu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1473418u)));
  *(uint *)(esp + 0xcu) = (uint)(0x350801au);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0xcu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352450 (4 insns) */
uint FUN_01352450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579ba0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1694bfau)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352460 (24 insns) */
uint FUN_01352460(void)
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
  edi = (uint)(((uint)GIMG(0x1579c58u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1473424u)));
  *(uint *)(esp + 0xcu) = (uint)(0x603498bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00c7e9f0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00cd44e0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013524e0 (4 insns) */
uint FUN_013524e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579c58u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1694bfbu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013524f0 (4 insns) */
uint FUN_013524f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579cd0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1694bfcu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352500 (4 insns) */
uint FUN_01352500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1694c00u)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352510 (4 insns) */
uint FUN_01352510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1694c04u)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352520 (3 insns) */
uint FUN_01352520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1579d44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1694c6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352600 (5 insns) */
uint FUN_01352600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1694c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352620 (12 insns) */
uint FUN_01352620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1694c70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1694c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1694c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1694c90u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352680 (3 insns) */
uint FUN_01352680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1579d64u))));
  *(uint *)((uint)GIMG(0x1694c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352690 (4 insns) */
uint FUN_01352690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c42b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013526a0 (4 insns) */
uint FUN_013526a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c4290)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352840 (4 insns) */
uint FUN_01352840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1579d78u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1694c51u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352850 (5 insns) */
uint FUN_01352850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694cd0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1694cd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694cd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352870 (5 insns) */
uint FUN_01352870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694cdcu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1694ce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ce4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352890 (5 insns) */
uint FUN_01352890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ce8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1694cecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694cf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013528b0 (5 insns) */
uint FUN_013528b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694cf4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1694cf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694cfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013528d0 (5 insns) */
uint FUN_013528d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d00u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1694d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013528f0 (5 insns) */
uint FUN_013528f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d0cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1694d10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352910 (5 insns) */
uint FUN_01352910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d18u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1694d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352930 (5 insns) */
uint FUN_01352930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d24u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1694d28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352950 (5 insns) */
uint FUN_01352950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d30u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1694d34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352970 (5 insns) */
uint FUN_01352970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d3cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1694d40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352990 (5 insns) */
uint FUN_01352990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d48u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1694d4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013529b0 (5 insns) */
uint FUN_013529b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d54u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1694d58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013529d0 (5 insns) */
uint FUN_013529d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d60u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1694d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013529f0 (5 insns) */
uint FUN_013529f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d6cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1694d70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352a10 (5 insns) */
uint FUN_01352a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d78u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1694d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352a30 (5 insns) */
uint FUN_01352a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d84u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1694d88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352a50 (5 insns) */
uint FUN_01352a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d90u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1694d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694d98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352a70 (5 insns) */
uint FUN_01352a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694d9cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1694da0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694da4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352a90 (5 insns) */
uint FUN_01352a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694da8u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1694dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694db0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352ab0 (5 insns) */
uint FUN_01352ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694db4u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1694db8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694dbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352ad0 (5 insns) */
uint FUN_01352ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694dc0u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1694dc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694dc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352af0 (5 insns) */
uint FUN_01352af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694dccu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1694dd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694dd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352b10 (5 insns) */
uint FUN_01352b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694dd8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1694ddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694de0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352b30 (5 insns) */
uint FUN_01352b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694de4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1694de8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694decu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352b50 (5 insns) */
uint FUN_01352b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694df0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x1694df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694df8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352b70 (5 insns) */
uint FUN_01352b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694dfcu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1694e00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352b90 (5 insns) */
uint FUN_01352b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e08u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1694e0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352bb0 (5 insns) */
uint FUN_01352bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e14u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1694e18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352bd0 (5 insns) */
uint FUN_01352bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e20u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1694e24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352bf0 (5 insns) */
uint FUN_01352bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e2cu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1694e30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352c10 (5 insns) */
uint FUN_01352c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e38u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1694e3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352c30 (5 insns) */
uint FUN_01352c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e44u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1694e48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352c50 (5 insns) */
uint FUN_01352c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e50u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1694e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352c70 (5 insns) */
uint FUN_01352c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e5cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1694e60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352c90 (5 insns) */
uint FUN_01352c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e68u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1694e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352cb0 (5 insns) */
uint FUN_01352cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e74u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1694e78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352cd0 (5 insns) */
uint FUN_01352cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e80u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1694e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352cf0 (5 insns) */
uint FUN_01352cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e8cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1694e90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694e94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352d10 (5 insns) */
uint FUN_01352d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694e98u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1694e9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352d30 (5 insns) */
uint FUN_01352d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ea4u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1694ea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352d50 (5 insns) */
uint FUN_01352d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694eb0u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1694eb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694eb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352d70 (5 insns) */
uint FUN_01352d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ebcu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1694ec0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ec4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352d90 (5 insns) */
uint FUN_01352d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ec8u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1694eccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ed0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352db0 (5 insns) */
uint FUN_01352db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ed4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1694ed8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694edcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352dd0 (5 insns) */
uint FUN_01352dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ee0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x1694ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ee8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352df0 (5 insns) */
uint FUN_01352df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694eecu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1694ef0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ef4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352e10 (5 insns) */
uint FUN_01352e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ef8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1694efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352e30 (5 insns) */
uint FUN_01352e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f04u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1694f08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352e50 (5 insns) */
uint FUN_01352e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f10u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1694f14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352e70 (5 insns) */
uint FUN_01352e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f1cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1694f20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352e90 (10 insns) */
uint FUN_01352e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1694f28u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1694f2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352ec0 (5 insns) */
uint FUN_01352ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f34u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1694f38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352ee0 (5 insns) */
uint FUN_01352ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f40u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1694f44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352f00 (5 insns) */
uint FUN_01352f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f4cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1694f50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352f20 (5 insns) */
uint FUN_01352f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f58u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1694f5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352f40 (5 insns) */
uint FUN_01352f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f64u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1694f68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352f60 (5 insns) */
uint FUN_01352f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f70u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1694f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352f80 (5 insns) */
uint FUN_01352f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f7cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1694f80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352fa0 (5 insns) */
uint FUN_01352fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f88u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1694f8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352fc0 (5 insns) */
uint FUN_01352fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694f94u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1694f98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694f9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01352fe0 (5 insns) */
uint FUN_01352fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694fa0u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1694fa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694fa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353000 (5 insns) */
uint FUN_01353000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694facu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1694fb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694fb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353020 (5 insns) */
uint FUN_01353020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694fb8u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1694fbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694fc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353040 (5 insns) */
uint FUN_01353040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694fc4u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1694fc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694fccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353060 (5 insns) */
uint FUN_01353060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694fd0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x1694fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694fd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353080 (5 insns) */
uint FUN_01353080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694fdcu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1694fe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694fe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013530a0 (5 insns) */
uint FUN_013530a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694fe8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1694fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ff0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013530c0 (5 insns) */
uint FUN_013530c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1694ff4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1694ff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1694ffcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013530e0 (5 insns) */
uint FUN_013530e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695000u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x1695004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695008u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353100 (5 insns) */
uint FUN_01353100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169500cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1695010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695014u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353120 (5 insns) */
uint FUN_01353120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695018u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x169501cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353140 (5 insns) */
uint FUN_01353140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695024u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x1695028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169502cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353160 (5 insns) */
uint FUN_01353160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695030u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1695034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353180 (5 insns) */
uint FUN_01353180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169503cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1695040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695044u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013531a0 (5 insns) */
uint FUN_013531a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695048u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x169504cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695050u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013531c0 (5 insns) */
uint FUN_013531c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695054u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1695058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169505cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013531e0 (5 insns) */
uint FUN_013531e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695060u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1695064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695068u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353200 (5 insns) */
uint FUN_01353200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169506cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1695070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695074u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353220 (5 insns) */
uint FUN_01353220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695078u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x169507cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695080u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353240 (5 insns) */
uint FUN_01353240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695084u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1695088u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169508cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353260 (5 insns) */
uint FUN_01353260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695090u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1695094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695098u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353280 (5 insns) */
uint FUN_01353280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169509cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16950a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013532a0 (5 insns) */
uint FUN_013532a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950a8u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16950acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013532c0 (5 insns) */
uint FUN_013532c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950b4u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16950b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013532e0 (5 insns) */
uint FUN_013532e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950c0u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16950c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353300 (5 insns) */
uint FUN_01353300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950ccu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16950d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353320 (5 insns) */
uint FUN_01353320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950d8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16950dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353340 (5 insns) */
uint FUN_01353340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950e4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16950e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353360 (5 insns) */
uint FUN_01353360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950f0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16950f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16950f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353380 (5 insns) */
uint FUN_01353380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16950fcu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1695100u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695104u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013533a0 (5 insns) */
uint FUN_013533a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695108u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x169510cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695110u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013533c0 (5 insns) */
uint FUN_013533c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695114u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1695118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169511cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013533e0 (5 insns) */
uint FUN_013533e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695120u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1695124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695128u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353400 (5 insns) */
uint FUN_01353400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169512cu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1695130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695134u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353420 (5 insns) */
uint FUN_01353420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695138u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x169513cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695140u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353440 (5 insns) */
uint FUN_01353440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695144u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1695148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169514cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353460 (5 insns) */
uint FUN_01353460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695150u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1695154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353480 (5 insns) */
uint FUN_01353480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169515cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1695160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013534a0 (5 insns) */
uint FUN_013534a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695168u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x169516cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013534c0 (5 insns) */
uint FUN_013534c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695174u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1695178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169517cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013534e0 (5 insns) */
uint FUN_013534e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695180u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1695184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353500 (5 insns) */
uint FUN_01353500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169518cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1695190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1695194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353520 (5 insns) */
uint FUN_01353520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1695198u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169519cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353540 (5 insns) */
uint FUN_01353540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16951a4u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16951a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353560 (5 insns) */
uint FUN_01353560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16951b0u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16951b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353580 (5 insns) */
uint FUN_01353580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16951bcu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16951c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013535a0 (7 insns) */
uint FUN_013535a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695138u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169513cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1695140u))));
  *(uint *)((uint)GIMG(0x16951c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951ccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16951d0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013535d0 (7 insns) */
uint FUN_013535d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695150u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1695154u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1695158u))));
  *(uint *)((uint)GIMG(0x16951d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16951dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353600 (7 insns) */
uint FUN_01353600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695114u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1695118u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169511cu))));
  *(uint *)((uint)GIMG(0x16951e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16951e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353630 (7 insns) */
uint FUN_01353630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1695144u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1695148u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169514cu))));
  *(uint *)((uint)GIMG(0x16951ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16951f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01353660 (7 insns) */
uint FUN_01353660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169515cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1695160u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1695164u))));
  *(uint *)((uint)GIMG(0x16951f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16951fcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1695200u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}
