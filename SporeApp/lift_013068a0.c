/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013068a0 (6 insns) */
uint FUN_013068a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166ee58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013068d0 (12 insns) */
uint FUN_013068d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166ee6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166ee70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166ee80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee8cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306930 (19 insns) */
uint FUN_01306930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166ee08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166ee0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166ee20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166ee34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166ee44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013069c0 (6 insns) */
uint FUN_013069c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166eeb5u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1a50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013069e0 (6 insns) */
uint FUN_013069e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166eeb4u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1a60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306a00 (3 insns) */
uint FUN_01306a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553cc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166eeb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306a20 (6 insns) */
uint FUN_01306a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166ef01u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1a70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306a40 (6 insns) */
uint FUN_01306a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166ef00u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1a80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306a60 (3 insns) */
uint FUN_01306a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553d04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166eefcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306a80 (6 insns) */
uint FUN_01306a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166ef8cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1a90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306aa0 (6 insns) */
uint FUN_01306aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166ef8au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1aa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306ac0 (3 insns) */
uint FUN_01306ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553d88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166ef84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306ae0 (6 insns) */
uint FUN_01306ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f0d1u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1ab0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306b00 (6 insns) */
uint FUN_01306b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f0d2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1ac0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306b20 (3 insns) */
uint FUN_01306b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553dc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f03cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306b40 (3 insns) */
uint FUN_01306b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553dc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f0c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306d30 (7 insns) */
uint FUN_01306d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f0c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f0c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f0ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306d70 (7 insns) */
uint FUN_01306d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f080u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f084u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f088u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306db0 (7 insns) */
uint FUN_01306db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553dfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f090u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f094u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553e04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f098u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306df0 (14 insns) */
uint FUN_01306df0(void)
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
  tmp = (uint)(0x2bb8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x166eff0u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c1ad0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306e20 (6 insns) */
uint FUN_01306e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f32du)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1ae0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306e40 (6 insns) */
uint FUN_01306e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f32eu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1af0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306e60 (3 insns) */
uint FUN_01306e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553fd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f1e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01306e80 (3 insns) */
uint FUN_01306e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553fd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f2b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307070 (7 insns) */
uint FUN_01307070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554018u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f2bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x155401cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f2c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554020u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f2c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013070b0 (7 insns) */
uint FUN_013070b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554024u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f240u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554028u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f244u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x155402cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013070f0 (7 insns) */
uint FUN_013070f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x155400cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f268u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554010u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f26cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554014u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307130 (3 insns) */
uint FUN_01307130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1553fd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f318u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307150 (4 insns) */
uint FUN_01307150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x166f1c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f1c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307170 (4 insns) */
uint FUN_01307170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f1d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307190 (6 insns) */
uint FUN_01307190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f250u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x166f254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f258u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013071c0 (6 insns) */
uint FUN_013071c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f25cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f260u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013071f0 (6 insns) */
uint FUN_013071f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x166f1c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f1ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f1d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307220 (5 insns) */
uint FUN_01307220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x166f1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f1fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307240 (5 insns) */
uint FUN_01307240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307270 (7 insns) */
uint FUN_01307270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f308u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x166f30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f314u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013072a0 (7 insns) */
uint FUN_013072a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f1e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f1e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f1f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013072d0 (7 insns) */
uint FUN_013072d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f2b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307300 (7 insns) */
uint FUN_01307300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x166f188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f18cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f190u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307330 (6 insns) */
uint FUN_01307330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x166f298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f29cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307360 (6 insns) */
uint FUN_01307360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f328u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307390 (12 insns) */
uint FUN_01307390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f370u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f37cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f38cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f390u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013073f0 (19 insns) */
uint FUN_013073f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f2c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x166f2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x166f304u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307480 (6 insns) */
uint FUN_01307480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f3ccu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1b00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013074a0 (6 insns) */
uint FUN_013074a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f3cau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1b10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013074c0 (3 insns) */
uint FUN_013074c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15541f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f3c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013074e0 (6 insns) */
uint FUN_013074e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f3e0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1b20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307500 (6 insns) */
uint FUN_01307500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166f3e1u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1b30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307520 (3 insns) */
uint FUN_01307520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x166f3dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307540 (3 insns) */
uint FUN_01307540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15543b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16757a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307730 (7 insns) */
uint FUN_01307730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15543fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16757a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554400u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16757a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554404u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16757acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307770 (7 insns) */
uint FUN_01307770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x155440cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675728u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554410u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167572cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013077b0 (7 insns) */
uint FUN_013077b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15543f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675770u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15543f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675774u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15543f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013077f0 (4 insns) */
uint FUN_013077f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16756fcu)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307800 (3 insns) */
uint FUN_01307800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554510u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167596cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307820 (4 insns) */
uint FUN_01307820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16758fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307840 (4 insns) */
uint FUN_01307840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307860 (6 insns) */
uint FUN_01307860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675934u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1675938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167593cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307890 (6 insns) */
uint FUN_01307890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675944u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1675948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013078c0 (6 insns) */
uint FUN_013078c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1675904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675908u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167590cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013078f0 (5 insns) */
uint FUN_013078f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1675928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167592cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307910 (5 insns) */
uint FUN_01307910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16758e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16758e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16758e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307940 (7 insns) */
uint FUN_01307940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16759b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16759b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307970 (7 insns) */
uint FUN_01307970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167591cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1675920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013079a0 (7 insns) */
uint FUN_013079a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167595cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675964u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1675968u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013079d0 (7 insns) */
uint FUN_013079d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16758ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16758f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16758f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16758f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307a00 (6 insns) */
uint FUN_01307a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167594cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675958u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307a30 (6 insns) */
uint FUN_01307a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16759c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307a60 (12 insns) */
uint FUN_01307a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16759d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16759d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16759e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307ac0 (19 insns) */
uint FUN_01307ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675970u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1675974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167597cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675984u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1675988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167598cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675998u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167599cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16759acu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307b50 (3 insns) */
uint FUN_01307b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554548u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307b70 (4 insns) */
uint FUN_01307b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1675e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675e98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307b90 (4 insns) */
uint FUN_01307b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675eacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307bb0 (6 insns) */
uint FUN_01307bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16766ccu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16766d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307be0 (6 insns) */
uint FUN_01307be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16766d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16766e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307c10 (6 insns) */
uint FUN_01307c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1675e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675ea0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675ea4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307c40 (5 insns) */
uint FUN_01307c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16766c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307c60 (5 insns) */
uint FUN_01307c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675e80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307c90 (7 insns) */
uint FUN_01307c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676748u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167674cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307cc0 (7 insns) */
uint FUN_01307cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16766b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16766b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307cf0 (7 insns) */
uint FUN_01307cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16766f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307d20 (7 insns) */
uint FUN_01307d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1675e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1675e8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1675e90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307d50 (6 insns) */
uint FUN_01307d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16766e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16766f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307d80 (6 insns) */
uint FUN_01307d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167675cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307db0 (12 insns) */
uint FUN_01307db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167676cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676778u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167677cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676788u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307e10 (19 insns) */
uint FUN_01307e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676708u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167670cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167671cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167672cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676730u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167673cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676744u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307ea0 (16 insns) */
uint FUN_01307ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edx = (uint)(0x3fu);
  eax = (uint)(((uint)GIMG(0x1675eb8u)));
  ecx = (uint)(0u);
  fr = 0u;
L_1307eb0: ;
  *(uint *)(eax - 0x8u) = (uint)(ecx);
  *(uint *)(eax - 0x4u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  *(uint *)(eax + 0x14u) = (uint)(ecx);
  fa = eax; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_1307eb0;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307ed0 (17 insns) */
uint FUN_01307ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edx = (uint)(0x1fu);
  eax = (uint)(((uint)GIMG(0x1675a00u)));
  ecx = (uint)(0u);
  fr = 0u;
L_1307ee0: ;
  *(uint *)(eax - 0x8u) = (uint)(ecx);
  *(uint *)(eax - 0x4u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  *(uint *)(eax + 0x14u) = (uint)(ecx);
  *(uint *)(eax + 0x18u) = (uint)(ecx);
  fa = eax; fb = 0x24u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_1307ee0;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307f10 (4 insns) */
uint FUN_01307f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16767acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307f30 (4 insns) */
uint FUN_01307f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16767c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307f50 (6 insns) */
uint FUN_01307f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16767e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16767e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307f80 (6 insns) */
uint FUN_01307f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16767f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16767f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307fb0 (6 insns) */
uint FUN_01307fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16767b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16767bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01307fe0 (5 insns) */
uint FUN_01307fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16767d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308000 (5 insns) */
uint FUN_01308000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308030 (7 insns) */
uint FUN_01308030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676880u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167688cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308060 (7 insns) */
uint FUN_01308060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16767c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16767d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308090 (7 insns) */
uint FUN_01308090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167680cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676814u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676818u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013080c0 (7 insns) */
uint FUN_013080c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167679cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16767a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16767a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013080f0 (6 insns) */
uint FUN_013080f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16767fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308120 (6 insns) */
uint FUN_01308120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167689cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308150 (12 insns) */
uint FUN_01308150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167681cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167682cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167683cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013081b0 (19 insns) */
uint FUN_013081b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676840u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167684cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676854u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167685cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676868u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167686cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167687cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308240 (3 insns) */
uint FUN_01308240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15545c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676984u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308260 (4 insns) */
uint FUN_01308260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16768bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308280 (4 insns) */
uint FUN_01308280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16768d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013082a0 (6 insns) */
uint FUN_013082a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16768f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16768fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013082d0 (6 insns) */
uint FUN_013082d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676908u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167690cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308300 (6 insns) */
uint FUN_01308300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16768c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16768ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308330 (5 insns) */
uint FUN_01308330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16768ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308350 (5 insns) */
uint FUN_01308350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16768a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308380 (7 insns) */
uint FUN_01308380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676974u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167697cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013083b0 (7 insns) */
uint FUN_013083b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16768d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16768e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013083e0 (7 insns) */
uint FUN_013083e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167692cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308410 (7 insns) */
uint FUN_01308410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16768acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16768b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16768b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308440 (6 insns) */
uint FUN_01308440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167691cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308470 (6 insns) */
uint FUN_01308470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167698cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013084a0 (12 insns) */
uint FUN_013084a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676998u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167699cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16769acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769b8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308500 (19 insns) */
uint FUN_01308500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676930u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167693cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676944u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167694cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167695cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167696cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308590 (6 insns) */
uint FUN_01308590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15545e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16768e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013085c0 (4 insns) */
uint FUN_013085c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15545e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1676970u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013085e0 (3 insns) */
uint FUN_013085e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554798u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676aa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308600 (4 insns) */
uint FUN_01308600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16769dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308620 (4 insns) */
uint FUN_01308620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16769f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308640 (6 insns) */
uint FUN_01308640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676a18u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308670 (6 insns) */
uint FUN_01308670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676a2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013086a0 (6 insns) */
uint FUN_013086a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16769e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16769ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013086d0 (5 insns) */
uint FUN_013086d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013086f0 (5 insns) */
uint FUN_013086f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16769c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308720 (7 insns) */
uint FUN_01308720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676a94u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676aa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308750 (7 insns) */
uint FUN_01308750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16769f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308780 (7 insns) */
uint FUN_01308780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676a4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013087b0 (7 insns) */
uint FUN_013087b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16769ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16769d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16769d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013087e0 (6 insns) */
uint FUN_013087e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308810 (6 insns) */
uint FUN_01308810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308840 (12 insns) */
uint FUN_01308840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ab8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ad8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013088a0 (19 insns) */
uint FUN_013088a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676a50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676a8cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308930 (6 insns) */
uint FUN_01308930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15547bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1676a08u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308960 (4 insns) */
uint FUN_01308960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15547bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1676a90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308980 (3 insns) */
uint FUN_01308980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15547d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676bc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013089a0 (4 insns) */
uint FUN_013089a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013089c0 (4 insns) */
uint FUN_013089c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676b10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013089e0 (6 insns) */
uint FUN_013089e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676b38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308a10 (6 insns) */
uint FUN_01308a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676b4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308a40 (6 insns) */
uint FUN_01308a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676b0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308a70 (5 insns) */
uint FUN_01308a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308a90 (5 insns) */
uint FUN_01308a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ae8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308ac0 (7 insns) */
uint FUN_01308ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676bb4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308af0 (7 insns) */
uint FUN_01308af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308b20 (7 insns) */
uint FUN_01308b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308b50 (7 insns) */
uint FUN_01308b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676af4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308b80 (6 insns) */
uint FUN_01308b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308bb0 (6 insns) */
uint FUN_01308bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308be0 (12 insns) */
uint FUN_01308be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676bd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676be8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bf8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308c40 (19 insns) */
uint FUN_01308c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676b70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676b98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676bacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308cd0 (6 insns) */
uint FUN_01308cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15547fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1676b28u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01308d00 (4 insns) */
uint FUN_01308d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15547fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1676bb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309010 (3 insns) */
uint FUN_01309010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554980u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676cf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309030 (4 insns) */
uint FUN_01309030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309050 (4 insns) */
uint FUN_01309050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309070 (6 insns) */
uint FUN_01309070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013090a0 (6 insns) */
uint FUN_013090a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013090d0 (6 insns) */
uint FUN_013090d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309100 (5 insns) */
uint FUN_01309100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309120 (5 insns) */
uint FUN_01309120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309150 (7 insns) */
uint FUN_01309150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ce4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309180 (7 insns) */
uint FUN_01309180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013091b0 (7 insns) */
uint FUN_013091b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676c9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013091e0 (7 insns) */
uint FUN_013091e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309210 (6 insns) */
uint FUN_01309210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676c8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309240 (6 insns) */
uint FUN_01309240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309270 (12 insns) */
uint FUN_01309270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d28u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013092d0 (19 insns) */
uint FUN_013092d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676cdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309360 (6 insns) */
uint FUN_01309360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15549a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1676c58u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309390 (4 insns) */
uint FUN_01309390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15549a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1676ce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013093b0 (3 insns) */
uint FUN_013093b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15549b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013093d0 (4 insns) */
uint FUN_013093d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013093f0 (4 insns) */
uint FUN_013093f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309410 (6 insns) */
uint FUN_01309410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309440 (6 insns) */
uint FUN_01309440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676d9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309470 (6 insns) */
uint FUN_01309470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013094a0 (5 insns) */
uint FUN_013094a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013094c0 (5 insns) */
uint FUN_013094c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013094f0 (7 insns) */
uint FUN_013094f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e04u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309520 (7 insns) */
uint FUN_01309520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309550 (7 insns) */
uint FUN_01309550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676db8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676dbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309580 (7 insns) */
uint FUN_01309580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676d44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676d48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013095b0 (6 insns) */
uint FUN_013095b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676dacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013095e0 (6 insns) */
uint FUN_013095e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309610 (12 insns) */
uint FUN_01309610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309670 (19 insns) */
uint FUN_01309670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676dc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676dd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676de8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676dfcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309700 (6 insns) */
uint FUN_01309700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15549dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1676d78u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309730 (4 insns) */
uint FUN_01309730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15549dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1676e00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309750 (3 insns) */
uint FUN_01309750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554a68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309770 (4 insns) */
uint FUN_01309770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676e6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309790 (4 insns) */
uint FUN_01309790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013097b0 (6 insns) */
uint FUN_013097b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ea8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676eacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676eb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013097e0 (6 insns) */
uint FUN_013097e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676eb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309810 (6 insns) */
uint FUN_01309810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309840 (5 insns) */
uint FUN_01309840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ea4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309860 (5 insns) */
uint FUN_01309860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309890 (7 insns) */
uint FUN_01309890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676f24u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013098c0 (7 insns) */
uint FUN_013098c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013098f0 (7 insns) */
uint FUN_013098f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ed8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309920 (7 insns) */
uint FUN_01309920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676e5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676e64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676e68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309950 (6 insns) */
uint FUN_01309950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309980 (6 insns) */
uint FUN_01309980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013099b0 (12 insns) */
uint FUN_013099b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676f48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f68u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309a10 (19 insns) */
uint FUN_01309a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ee0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ef4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f1cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309aa0 (6 insns) */
uint FUN_01309aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554a8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1676e98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309ad0 (4 insns) */
uint FUN_01309ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554a8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1676f20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309af0 (3 insns) */
uint FUN_01309af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554ac8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677054u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309b10 (4 insns) */
uint FUN_01309b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676f8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309b30 (4 insns) */
uint FUN_01309b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309b50 (6 insns) */
uint FUN_01309b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676fc8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309b80 (6 insns) */
uint FUN_01309b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676fdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309bb0 (6 insns) */
uint FUN_01309bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676f9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309be0 (5 insns) */
uint FUN_01309be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309c00 (5 insns) */
uint FUN_01309c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309c30 (7 insns) */
uint FUN_01309c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677044u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167704cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677050u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309c60 (7 insns) */
uint FUN_01309c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676facu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309c90 (7 insns) */
uint FUN_01309c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676ff8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1676ffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309cc0 (7 insns) */
uint FUN_01309cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676f84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1676f88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309cf0 (6 insns) */
uint FUN_01309cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1676fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1676fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309d20 (6 insns) */
uint FUN_01309d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167705cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677064u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309d50 (12 insns) */
uint FUN_01309d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677068u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167706cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167707cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677088u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309db0 (19 insns) */
uint FUN_01309db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677000u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167700cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677014u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167701cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677028u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167702cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167703cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309e40 (6 insns) */
uint FUN_01309e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554aecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1676fb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309e70 (4 insns) */
uint FUN_01309e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554aecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1677040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309e90 (3 insns) */
uint FUN_01309e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554b38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309eb0 (4 insns) */
uint FUN_01309eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16770acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309ed0 (4 insns) */
uint FUN_01309ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16770c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309ef0 (6 insns) */
uint FUN_01309ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16770e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16770ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309f20 (6 insns) */
uint FUN_01309f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16770f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16770fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309f50 (6 insns) */
uint FUN_01309f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16770b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16770bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309f80 (5 insns) */
uint FUN_01309f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16770dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309fa0 (5 insns) */
uint FUN_01309fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677098u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01309fd0 (7 insns) */
uint FUN_01309fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677164u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167716cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a000 (7 insns) */
uint FUN_0130a000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16770c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16770d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a030 (7 insns) */
uint FUN_0130a030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677118u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167711cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a060 (7 insns) */
uint FUN_0130a060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167709cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16770a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16770a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a090 (6 insns) */
uint FUN_0130a090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167710cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a0c0 (6 insns) */
uint FUN_0130a0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167717cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a0f0 (12 insns) */
uint FUN_0130a0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677188u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167718cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677198u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167719cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a150 (19 insns) */
uint FUN_0130a150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677120u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167712cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677134u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167713cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677148u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167714cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167715cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a1e0 (6 insns) */
uint FUN_0130a1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554b5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16770d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a210 (4 insns) */
uint FUN_0130a210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554b5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1677160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a230 (3 insns) */
uint FUN_0130a230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554b70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167723cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a250 (4 insns) */
uint FUN_0130a250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16771ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a270 (4 insns) */
uint FUN_0130a270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16771e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a290 (6 insns) */
uint FUN_0130a290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677204u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167720cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a2c0 (6 insns) */
uint FUN_0130a2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677214u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a2f0 (6 insns) */
uint FUN_0130a2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16771d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16771dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a320 (5 insns) */
uint FUN_0130a320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16771f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a340 (5 insns) */
uint FUN_0130a340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16771b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a370 (7 insns) */
uint FUN_0130a370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677280u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167728cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a3a0 (7 insns) */
uint FUN_0130a3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16771e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16771f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a3d0 (7 insns) */
uint FUN_0130a3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167722cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677234u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a400 (7 insns) */
uint FUN_0130a400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16771bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16771c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16771c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a430 (6 insns) */
uint FUN_0130a430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167721cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a460 (6 insns) */
uint FUN_0130a460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167729cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a490 (12 insns) */
uint FUN_0130a490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16772a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16772a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16772b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772c0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a4f0 (19 insns) */
uint FUN_0130a4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167724cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677254u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167725cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677268u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167726cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167727cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a580 (3 insns) */
uint FUN_0130a580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1554ba8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677354u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a5a0 (4 insns) */
uint FUN_0130a5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16772e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a5c0 (4 insns) */
uint FUN_0130a5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16772f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a5e0 (6 insns) */
uint FUN_0130a5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167731cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a610 (6 insns) */
uint FUN_0130a610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167732cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a640 (6 insns) */
uint FUN_0130a640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16772ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16772f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a670 (5 insns) */
uint FUN_0130a670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677318u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a690 (5 insns) */
uint FUN_0130a690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16772c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a6c0 (7 insns) */
uint FUN_0130a6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677398u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167739cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a6f0 (7 insns) */
uint FUN_0130a6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677304u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167730cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a720 (7 insns) */
uint FUN_0130a720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167734cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677350u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a750 (7 insns) */
uint FUN_0130a750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16772d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16772dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16772e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a780 (6 insns) */
uint FUN_0130a780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167733cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a7b0 (6 insns) */
uint FUN_0130a7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16773a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a7e0 (12 insns) */
uint FUN_0130a7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16773b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16773bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16773ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a840 (19 insns) */
uint FUN_0130a840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677358u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167735cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167736cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167737cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167738cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677394u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a8d0 (4 insns) */
uint FUN_0130a8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16773fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a8f0 (4 insns) */
uint FUN_0130a8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a910 (6 insns) */
uint FUN_0130a910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677434u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167743cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a940 (6 insns) */
uint FUN_0130a940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677444u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a970 (6 insns) */
uint FUN_0130a970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677408u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167740cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a9a0 (5 insns) */
uint FUN_0130a9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167742cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a9c0 (5 insns) */
uint FUN_0130a9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16773e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130a9f0 (7 insns) */
uint FUN_0130a9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16774d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16774d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130aa20 (7 insns) */
uint FUN_0130aa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167741cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130aa50 (7 insns) */
uint FUN_0130aa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167745cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677464u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130aa80 (7 insns) */
uint FUN_0130aa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16773ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16773f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16773f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130aab0 (6 insns) */
uint FUN_0130aab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167744cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130aae0 (6 insns) */
uint FUN_0130aae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16774e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ab10 (12 insns) */
uint FUN_0130ab10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167746cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167747cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167748cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ab70 (19 insns) */
uint FUN_0130ab70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677490u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167749cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16774a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16774bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ac00 (4 insns) */
uint FUN_0130ac00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167750cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ac20 (4 insns) */
uint FUN_0130ac20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ac40 (6 insns) */
uint FUN_0130ac40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677544u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167754cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ac70 (6 insns) */
uint FUN_0130ac70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677554u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677558u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130aca0 (6 insns) */
uint FUN_0130aca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167751cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130acd0 (5 insns) */
uint FUN_0130acd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167753cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130acf0 (5 insns) */
uint FUN_0130acf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16774f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16774f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ad20 (7 insns) */
uint FUN_0130ad20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16775e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16775e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ad50 (7 insns) */
uint FUN_0130ad50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167752cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677534u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ad80 (7 insns) */
uint FUN_0130ad80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167756cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677574u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130adb0 (7 insns) */
uint FUN_0130adb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16774fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677504u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677508u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ade0 (6 insns) */
uint FUN_0130ade0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167755cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ae10 (6 insns) */
uint FUN_0130ae10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16775f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ae40 (12 insns) */
uint FUN_0130ae40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167757cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167758cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167759cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130aea0 (19 insns) */
uint FUN_0130aea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16775a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16775a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16775b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16775ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16775dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130af30 (3 insns) */
uint FUN_0130af30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564c70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16776e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130af50 (4 insns) */
uint FUN_0130af50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167761cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130af70 (4 insns) */
uint FUN_0130af70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130af90 (6 insns) */
uint FUN_0130af90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677658u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167765cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677660u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130afc0 (6 insns) */
uint FUN_0130afc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677668u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167766cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b000 (6 insns) */
uint FUN_0130b000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677628u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167762cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b030 (5 insns) */
uint FUN_0130b030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167764cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b050 (5 insns) */
uint FUN_0130b050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b080 (7 insns) */
uint FUN_0130b080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16776d4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16776d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b0b0 (7 insns) */
uint FUN_0130b0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167763cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677644u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b0e0 (7 insns) */
uint FUN_0130b0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677688u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167768cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b110 (7 insns) */
uint FUN_0130b110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167760cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677614u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b140 (6 insns) */
uint FUN_0130b140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167767cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b170 (6 insns) */
uint FUN_0130b170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16776e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b1a0 (12 insns) */
uint FUN_0130b1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16776f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16776fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677708u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167770cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677718u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b200 (19 insns) */
uint FUN_0130b200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677690u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167769cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16776a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16776bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16776ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b290 (6 insns) */
uint FUN_0130b290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564c94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1677648u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b2c0 (4 insns) */
uint FUN_0130b2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564c94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16776d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b2e0 (3 insns) */
uint FUN_0130b2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564cb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b300 (4 insns) */
uint FUN_0130b300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167773cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b320 (4 insns) */
uint FUN_0130b320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b340 (6 insns) */
uint FUN_0130b340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677778u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167777cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677780u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b370 (6 insns) */
uint FUN_0130b370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677788u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167778cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b3a0 (6 insns) */
uint FUN_0130b3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167774cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b3d0 (5 insns) */
uint FUN_0130b3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167776cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b3f0 (5 insns) */
uint FUN_0130b3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b420 (7 insns) */
uint FUN_0130b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16777f4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16777f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677800u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b450 (7 insns) */
uint FUN_0130b450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167775cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b480 (7 insns) */
uint FUN_0130b480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16777a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16777acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b4b0 (7 insns) */
uint FUN_0130b4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167772cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677734u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b4e0 (6 insns) */
uint FUN_0130b4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167779cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b510 (6 insns) */
uint FUN_0130b510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167780cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677814u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b540 (12 insns) */
uint FUN_0130b540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167781cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677828u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167782cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677838u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b5a0 (19 insns) */
uint FUN_0130b5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16777b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16777b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16777c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16777dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16777ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b630 (6 insns) */
uint FUN_0130b630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564cd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1677768u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b660 (4 insns) */
uint FUN_0130b660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564cd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16777f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b680 (3 insns) */
uint FUN_0130b680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564ce8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16779a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b6a0 (4 insns) */
uint FUN_0130b6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16778e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16778e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b6c0 (4 insns) */
uint FUN_0130b6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16778f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16778f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b6e0 (6 insns) */
uint FUN_0130b6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167791cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b710 (6 insns) */
uint FUN_0130b710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167792cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b740 (6 insns) */
uint FUN_0130b740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16778e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16778ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16778f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b770 (5 insns) */
uint FUN_0130b770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b790 (5 insns) */
uint FUN_0130b790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16778c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16778c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16778c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b7c0 (7 insns) */
uint FUN_0130b7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677998u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167799cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b7f0 (7 insns) */
uint FUN_0130b7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16778fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b820 (7 insns) */
uint FUN_0130b820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167794cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b850 (7 insns) */
uint FUN_0130b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16778ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16778d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16778d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16778d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b880 (6 insns) */
uint FUN_0130b880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167793cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677940u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b8b0 (6 insns) */
uint FUN_0130b8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16779acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b8e0 (12 insns) */
uint FUN_0130b8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16779bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16779c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16779d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b940 (19 insns) */
uint FUN_0130b940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167795cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167796cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167797cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677980u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167798cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677994u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130b9d0 (6 insns) */
uint FUN_0130b9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564d0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x167790cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ba00 (4 insns) */
uint FUN_0130ba00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564d0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1677954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ba20 (4 insns) */
uint FUN_0130ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16778dcu)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ba30 (2 insns) */
uint FUN_0130ba30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1677840u)));
  FUN_00a81530(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ba40 (3 insns) */
uint FUN_0130ba40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564d20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ba60 (4 insns) */
uint FUN_0130ba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16779fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ba80 (4 insns) */
uint FUN_0130ba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130baa0 (6 insns) */
uint FUN_0130baa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677a38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bad0 (6 insns) */
uint FUN_0130bad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677a4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bb00 (6 insns) */
uint FUN_0130bb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677a0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bb30 (5 insns) */
uint FUN_0130bb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bb50 (5 insns) */
uint FUN_0130bb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16779e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bb80 (7 insns) */
uint FUN_0130bb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677ab4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bbb0 (7 insns) */
uint FUN_0130bbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bbe0 (7 insns) */
uint FUN_0130bbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677a60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677a6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bc10 (7 insns) */
uint FUN_0130bc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16779ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16779f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16779f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bc40 (6 insns) */
uint FUN_0130bc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bc70 (6 insns) */
uint FUN_0130bc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ad4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bca0 (12 insns) */
uint FUN_0130bca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677ad8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ae8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677af8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bd00 (19 insns) */
uint FUN_0130bd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677a70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677a98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677aacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bd90 (6 insns) */
uint FUN_0130bd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564d44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1677a28u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bdc0 (4 insns) */
uint FUN_0130bdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564d44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1677ab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bde0 (3 insns) */
uint FUN_0130bde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564d58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130be00 (4 insns) */
uint FUN_0130be00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130be20 (4 insns) */
uint FUN_0130be20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130be40 (6 insns) */
uint FUN_0130be40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b54u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130be70 (6 insns) */
uint FUN_0130be70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677b68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bea0 (6 insns) */
uint FUN_0130bea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bed0 (5 insns) */
uint FUN_0130bed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bef0 (5 insns) */
uint FUN_0130bef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bf20 (7 insns) */
uint FUN_0130bf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677bd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bf50 (7 insns) */
uint FUN_0130bf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bf80 (7 insns) */
uint FUN_0130bf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677b88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130bfb0 (7 insns) */
uint FUN_0130bfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130c000 (6 insns) */
uint FUN_0130c000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1677b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130c030 (6 insns) */
uint FUN_0130c030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677becu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130c060 (12 insns) */
uint FUN_0130c060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677bf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677c00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677c10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130c0c0 (19 insns) */
uint FUN_0130c0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677b90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677ba4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1677bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1677bccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130c150 (3 insns) */
uint FUN_0130c150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1564dd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1677ca4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
