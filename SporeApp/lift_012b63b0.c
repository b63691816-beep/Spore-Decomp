/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012b63b0 (7 insns) */
uint FUN_012b63b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fce6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b63e0 (7 insns) */
uint FUN_012b63e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6410 (7 insns) */
uint FUN_012b6410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6440 (7 insns) */
uint FUN_012b6440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fccecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fccf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fccf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fccf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6470 (6 insns) */
uint FUN_012b6470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcdf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcdfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b64a0 (6 insns) */
uint FUN_012b64a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b64d0 (12 insns) */
uint FUN_012b64d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcec8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fceccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fced0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fced4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fced8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcee8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6530 (19 insns) */
uint FUN_012b6530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fce54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fce64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6790 (7 insns) */
uint FUN_012b6790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd07cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd080u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b67d0 (7 insns) */
uint FUN_012b67d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6810 (7 insns) */
uint FUN_012b6810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd02cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd030u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529f54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6850 (4 insns) */
uint FUN_012b6850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcf88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6870 (4 insns) */
uint FUN_012b6870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6890 (6 insns) */
uint FUN_012b6890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd014u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd01cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b68c0 (6 insns) */
uint FUN_012b68c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b68f0 (6 insns) */
uint FUN_012b68f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcf90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6920 (5 insns) */
uint FUN_012b6920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcfb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6940 (5 insns) */
uint FUN_012b6940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6970 (7 insns) */
uint FUN_012b6970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd0c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b69a0 (7 insns) */
uint FUN_012b69a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcfa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcfb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcfb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b69d0 (7 insns) */
uint FUN_012b69d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd06cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd074u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd078u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a00 (7 insns) */
uint FUN_012b6a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcf50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcf58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcf5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a30 (6 insns) */
uint FUN_012b6a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a60 (6 insns) */
uint FUN_012b6a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6a90 (12 insns) */
uint FUN_012b6a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd13cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd140u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd150u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6af0 (19 insns) */
uint FUN_012b6af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd088u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd08cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd09cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd0a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd0b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd0c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6d50 (7 insns) */
uint FUN_012b6d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6d90 (7 insns) */
uint FUN_012b6d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a16cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd22cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd230u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6dd0 (7 insns) */
uint FUN_012b6dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a154u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd294u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a158u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a15cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd29cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e10 (4 insns) */
uint FUN_012b6e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd1f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e30 (4 insns) */
uint FUN_012b6e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e50 (6 insns) */
uint FUN_012b6e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd27cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6e80 (6 insns) */
uint FUN_012b6e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd28cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd290u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6eb0 (6 insns) */
uint FUN_012b6eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6ee0 (5 insns) */
uint FUN_012b6ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f00 (5 insns) */
uint FUN_012b6f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f30 (7 insns) */
uint FUN_012b6f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd330u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd33cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f60 (7 insns) */
uint FUN_012b6f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd214u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd21cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6f90 (7 insns) */
uint FUN_012b6f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd2e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6fc0 (7 insns) */
uint FUN_012b6fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd1c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd1c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7000 (6 insns) */
uint FUN_012b7000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7030 (6 insns) */
uint FUN_012b7030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd34cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7060 (12 insns) */
uint FUN_012b7060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd398u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd39cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd3acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd3b8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b70c0 (19 insns) */
uint FUN_012b70c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd2f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd304u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd318u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd32cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7150 (3 insns) */
uint FUN_012b7150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a31cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7340 (7 insns) */
uint FUN_012b7340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd554u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd558u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a36cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd55cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7380 (7 insns) */
uint FUN_012b7380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd498u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd49cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b73c0 (7 insns) */
uint FUN_012b73c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd4fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a35cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd500u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7400 (3 insns) */
uint FUN_012b7400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a31cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7420 (4 insns) */
uint FUN_012b7420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd45cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7440 (4 insns) */
uint FUN_012b7440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7460 (6 insns) */
uint FUN_012b7460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd4e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd4ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7490 (6 insns) */
uint FUN_012b7490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd4f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd4f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b74c0 (6 insns) */
uint FUN_012b74c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd464u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b74f0 (5 insns) */
uint FUN_012b74f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd48cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7510 (5 insns) */
uint FUN_012b7510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7540 (7 insns) */
uint FUN_012b7540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7570 (7 insns) */
uint FUN_012b7570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd47cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b75a0 (7 insns) */
uint FUN_012b75a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd548u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd54cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b75d0 (7 insns) */
uint FUN_012b75d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd42cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7600 (6 insns) */
uint FUN_012b7600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd53cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7630 (6 insns) */
uint FUN_012b7630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7660 (12 insns) */
uint FUN_012b7660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd5c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd5d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd5e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b76c0 (19 insns) */
uint FUN_012b76c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd560u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd574u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd57cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd588u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd58cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd59cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7750 (6 insns) */
uint FUN_012b7750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15fd52cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bea90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7770 (6 insns) */
uint FUN_012b7770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15fd4e2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013beaa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7960 (7 insns) */
uint FUN_012b7960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a578u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a57cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a580u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b79a0 (7 insns) */
uint FUN_012b79a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a588u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd700u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b79e0 (7 insns) */
uint FUN_012b79e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a56cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd764u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a570u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd768u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a574u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd76cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a20 (4 insns) */
uint FUN_012b7a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a40 (4 insns) */
uint FUN_012b7a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a60 (6 insns) */
uint FUN_012b7a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd74cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7a90 (6 insns) */
uint FUN_012b7a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd75cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7ac0 (6 insns) */
uint FUN_012b7ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7af0 (5 insns) */
uint FUN_012b7af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7b10 (5 insns) */
uint FUN_012b7b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7b40 (7 insns) */
uint FUN_012b7b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd800u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd80cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7b70 (7 insns) */
uint FUN_012b7b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd6e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd6ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7ba0 (7 insns) */
uint FUN_012b7ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7bd0 (7 insns) */
uint FUN_012b7bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd68cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd690u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7c00 (6 insns) */
uint FUN_012b7c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7c30 (6 insns) */
uint FUN_012b7c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd81cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7c60 (12 insns) */
uint FUN_012b7c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd868u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd86cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd87cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd888u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7cc0 (19 insns) */
uint FUN_012b7cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd7c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd7fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7f20 (7 insns) */
uint FUN_012b7f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a780u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdab8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a784u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdabcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a788u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7f60 (7 insns) */
uint FUN_012b7f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a78cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a790u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7fa0 (7 insns) */
uint FUN_012b7fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a778u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a77cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b7fe0 (4 insns) */
uint FUN_012b7fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8000 (4 insns) */
uint FUN_012b8000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8020 (6 insns) */
uint FUN_012b8020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda50u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fda54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fda58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8050 (6 insns) */
uint FUN_012b8050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fda5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fda60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fda64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8080 (6 insns) */
uint FUN_012b8080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd9ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd9d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b80b0 (5 insns) */
uint FUN_012b80b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b80d0 (5 insns) */
uint FUN_012b80d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8100 (7 insns) */
uint FUN_012b8100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdb08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdb0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8130 (7 insns) */
uint FUN_012b8130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fd9ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd9f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8160 (7 insns) */
uint FUN_012b8160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdaa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdab0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8190 (7 insns) */
uint FUN_012b8190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fd98cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fd994u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fd998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b81c0 (6 insns) */
uint FUN_012b81c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fda98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fda9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b81f0 (6 insns) */
uint FUN_012b81f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdb18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8220 (12 insns) */
uint FUN_012b8220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdb68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdb6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb88u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8280 (19 insns) */
uint FUN_012b8280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdadcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdaf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdb04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b84e0 (7 insns) */
uint FUN_012b84e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a98cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a990u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8520 (7 insns) */
uint FUN_012b8520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a994u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a998u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a99cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8560 (7 insns) */
uint FUN_012b8560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a97cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a980u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152a984u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b85a0 (4 insns) */
uint FUN_012b85a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdc28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b85c0 (4 insns) */
uint FUN_012b85c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b85e0 (6 insns) */
uint FUN_012b85e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcb4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdcb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdcbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8610 (6 insns) */
uint FUN_012b8610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdcc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdcc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8640 (6 insns) */
uint FUN_012b8640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdc30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8670 (5 insns) */
uint FUN_012b8670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdc58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8690 (5 insns) */
uint FUN_012b8690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdbe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b86c0 (7 insns) */
uint FUN_012b86c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdd6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b86f0 (7 insns) */
uint FUN_012b86f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdc48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdc50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdc54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8720 (7 insns) */
uint FUN_012b8720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8750 (7 insns) */
uint FUN_012b8750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdbf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdbf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdbfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8780 (6 insns) */
uint FUN_012b8780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdcfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b87b0 (6 insns) */
uint FUN_012b87b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b87e0 (12 insns) */
uint FUN_012b87e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fddd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fddd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fddd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdde0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdde4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdde8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fddecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fddf0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8840 (19 insns) */
uint FUN_012b8840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdd28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdd54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdd64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b88d0 (3 insns) */
uint FUN_012b88d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8ac0 (7 insns) */
uint FUN_012b8ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8b00 (7 insns) */
uint FUN_012b8b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdeccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fded0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152aba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fded4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8b40 (7 insns) */
uint FUN_012b8b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8b80 (3 insns) */
uint FUN_012b8b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ab44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8ba0 (4 insns) */
uint FUN_012b8ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fde90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8bc0 (4 insns) */
uint FUN_012b8bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8be0 (6 insns) */
uint FUN_012b8be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf1cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdf20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c10 (6 insns) */
uint FUN_012b8c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdf30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c40 (6 insns) */
uint FUN_012b8c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fde98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c70 (5 insns) */
uint FUN_012b8c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8c90 (5 insns) */
uint FUN_012b8c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fde4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8cc0 (7 insns) */
uint FUN_012b8cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdfd8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdfdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8cf0 (7 insns) */
uint FUN_012b8cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdeb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdeb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdeb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8d20 (7 insns) */
uint FUN_012b8d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdf80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8d50 (7 insns) */
uint FUN_012b8d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fde58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fde60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fde64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8d80 (6 insns) */
uint FUN_012b8d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fdf64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdf70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8db0 (6 insns) */
uint FUN_012b8db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdfe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8de0 (12 insns) */
uint FUN_012b8de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe040u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe04cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe060u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8e40 (19 insns) */
uint FUN_012b8e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fdf98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdf9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdfb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fdfc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fdfd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b8ed0 (3 insns) */
uint FUN_012b8ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b90c0 (7 insns) */
uint FUN_012b90c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9100 (7 insns) */
uint FUN_012b9100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe13cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe140u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ada0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe144u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9140 (7 insns) */
uint FUN_012b9140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9180 (3 insns) */
uint FUN_012b9180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ad44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe204u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b91a0 (4 insns) */
uint FUN_012b91a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b91c0 (4 insns) */
uint FUN_012b91c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b91e0 (6 insns) */
uint FUN_012b91e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe18cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9210 (6 insns) */
uint FUN_012b9210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe19cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe1a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9240 (6 insns) */
uint FUN_012b9240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe10cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe110u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9270 (5 insns) */
uint FUN_012b9270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9290 (5 insns) */
uint FUN_012b9290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b92c0 (7 insns) */
uint FUN_012b92c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe248u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe24cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b92f0 (7 insns) */
uint FUN_012b92f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe124u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe12cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9320 (7 insns) */
uint FUN_012b9320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe1e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe1f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9350 (7 insns) */
uint FUN_012b9350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe0c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe0d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe0d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9380 (6 insns) */
uint FUN_012b9380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe1e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b93b0 (6 insns) */
uint FUN_012b93b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe25cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b93e0 (12 insns) */
uint FUN_012b93e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe2b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe2d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9440 (19 insns) */
uint FUN_012b9440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe208u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe20cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe21cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe22cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe230u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe23cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe244u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b94d0 (3 insns) */
uint FUN_012b94d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b96c0 (7 insns) */
uint FUN_012b96c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe468u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe46cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9700 (7 insns) */
uint FUN_012b9700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152afa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9740 (7 insns) */
uint FUN_012b9740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe414u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe418u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9780 (3 insns) */
uint FUN_012b9780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152af44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b97a0 (4 insns) */
uint FUN_012b97a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b97c0 (4 insns) */
uint FUN_012b97c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe388u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b97e0 (6 insns) */
uint FUN_012b97e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe3fcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9810 (6 insns) */
uint FUN_012b9810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe40cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9840 (6 insns) */
uint FUN_012b9840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe37cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9870 (5 insns) */
uint FUN_012b9870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe3a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe3a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe3a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9890 (5 insns) */
uint FUN_012b9890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b98c0 (7 insns) */
uint FUN_012b98c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe4b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b98f0 (7 insns) */
uint FUN_012b98f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe394u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe39cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9920 (7 insns) */
uint FUN_012b9920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe45cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe460u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9950 (7 insns) */
uint FUN_012b9950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe340u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9980 (6 insns) */
uint FUN_012b9980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b99b0 (6 insns) */
uint FUN_012b99b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b99e0 (12 insns) */
uint FUN_012b99e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe520u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe540u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9a40 (19 insns) */
uint FUN_012b9a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe478u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe47cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe48cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe4a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe4b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9ad0 (3 insns) */
uint FUN_012b9ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b144u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe6d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9cc0 (7 insns) */
uint FUN_012b9cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b18cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe6d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe6dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b194u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe6e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9d00 (7 insns) */
uint FUN_012b9d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b198u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe61cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b19cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe620u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b1a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9d40 (7 insns) */
uint FUN_012b9d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe684u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe688u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe68cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9d80 (3 insns) */
uint FUN_012b9d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b144u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe6e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9da0 (4 insns) */
uint FUN_012b9da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe5e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9dc0 (4 insns) */
uint FUN_012b9dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe5f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe5f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9de0 (6 insns) */
uint FUN_012b9de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe66cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9e10 (6 insns) */
uint FUN_012b9e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe67cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9e40 (6 insns) */
uint FUN_012b9e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe5e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe5ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe5f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9e70 (5 insns) */
uint FUN_012b9e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9e90 (5 insns) */
uint FUN_012b9e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe5a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe5a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9ec0 (7 insns) */
uint FUN_012b9ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe728u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe72cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9ef0 (7 insns) */
uint FUN_012b9ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe604u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe60cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9f20 (7 insns) */
uint FUN_012b9f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9f50 (7 insns) */
uint FUN_012b9f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe5acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe5b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe5b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9f80 (6 insns) */
uint FUN_012b9f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b9fb0 (6 insns) */
uint FUN_012b9fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe73cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba000 (12 insns) */
uint FUN_012ba000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe790u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe7a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe7b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba060 (19 insns) */
uint FUN_012ba060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe6e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe6ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe6fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe70cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe710u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe71cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe724u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba0f0 (3 insns) */
uint FUN_012ba0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b34cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba2e0 (7 insns) */
uint FUN_012ba2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe94cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b398u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe950u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b39cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba320 (7 insns) */
uint FUN_012ba320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b3a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe8d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b3a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe8d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b3a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe8d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba360 (7 insns) */
uint FUN_012ba360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe8f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b38cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe8fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba3a0 (3 insns) */
uint FUN_012ba3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b34cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe9a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba3c0 (4 insns) */
uint FUN_012ba3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe858u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba3e0 (4 insns) */
uint FUN_012ba3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe86cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba400 (6 insns) */
uint FUN_012ba400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe8e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe8e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba430 (6 insns) */
uint FUN_012ba430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe8ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe8f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe8f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba460 (6 insns) */
uint FUN_012ba460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe85cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe860u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba490 (5 insns) */
uint FUN_012ba490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe88cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba4b0 (5 insns) */
uint FUN_012ba4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe818u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba4e0 (7 insns) */
uint FUN_012ba4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe998u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe99cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe9a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe9a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba510 (7 insns) */
uint FUN_012ba510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe87cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba540 (7 insns) */
uint FUN_012ba540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe93cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe940u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba570 (7 insns) */
uint FUN_012ba570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba5a0 (6 insns) */
uint FUN_012ba5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fe928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba5d0 (6 insns) */
uint FUN_012ba5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe9acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe9b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe9b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe9b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba600 (12 insns) */
uint FUN_012ba600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fea14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fea18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fea28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba660 (19 insns) */
uint FUN_012ba660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fe958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe96cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe97cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe980u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fe984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe98cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fe994u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba6f0 (4 insns) */
uint FUN_012ba6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bead0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba700 (4 insns) */
uint FUN_012ba700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beab0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba710 (4 insns) */
uint FUN_012ba710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beb30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba720 (4 insns) */
uint FUN_012ba720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beaf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba730 (3 insns) */
uint FUN_012ba730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b83cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15febc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba920 (7 insns) */
uint FUN_012ba920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b884u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15febc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b888u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15febccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b88cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15febd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba960 (7 insns) */
uint FUN_012ba960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b890u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b894u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b898u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba9a0 (7 insns) */
uint FUN_012ba9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b878u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b880u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ba9e0 (3 insns) */
uint FUN_012ba9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152b83cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15febd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baa00 (4 insns) */
uint FUN_012baa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fead0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fead4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baa20 (4 insns) */
uint FUN_012baa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feae8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baa40 (6 insns) */
uint FUN_012baa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb5cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15feb60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feb64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baa70 (6 insns) */
uint FUN_012baa70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feb68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feb6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15feb70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baaa0 (6 insns) */
uint FUN_012baaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fead8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feadcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feae0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baad0 (5 insns) */
uint FUN_012baad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15feb00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feb04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feb08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baaf0 (5 insns) */
uint FUN_012baaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fea8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bab20 (7 insns) */
uint FUN_012bab20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fec18u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fec1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bab50 (7 insns) */
uint FUN_012bab50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feaf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feaf4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15feaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feafcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bab80 (7 insns) */
uint FUN_012bab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15febb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15febc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012babb0 (7 insns) */
uint FUN_012babb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fea98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fea9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feaa0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012babe0 (6 insns) */
uint FUN_012babe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15feba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bac10 (6 insns) */
uint FUN_012bac10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fec28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bac40 (12 insns) */
uint FUN_012bac40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fec80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fec84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fec94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feca0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baca0 (19 insns) */
uint FUN_012baca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15febd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15febdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15febf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15febfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fec04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fec14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bad30 (4 insns) */
uint FUN_012bad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013beb60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bad40 (3 insns) */
uint FUN_012bad40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ba54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baf30 (7 insns) */
uint FUN_012baf30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ba9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152baa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152baa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baf70 (7 insns) */
uint FUN_012baf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152baa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fed7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152baacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fed80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bab0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fed84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bafb0 (7 insns) */
uint FUN_012bafb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ba90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fede4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ba94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fede8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ba98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fedecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012baff0 (3 insns) */
uint FUN_012baff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ba54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb010 (4 insns) */
uint FUN_012bb010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fed40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb030 (4 insns) */
uint FUN_012bb030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fed54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb050 (6 insns) */
uint FUN_012bb050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fedccu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fedd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fedd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb080 (6 insns) */
uint FUN_012bb080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fedd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feddcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fede0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb0b0 (6 insns) */
uint FUN_012bb0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fed48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fed50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb0e0 (5 insns) */
uint FUN_012bb0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fed70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb100 (5 insns) */
uint FUN_012bb100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fecfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb130 (7 insns) */
uint FUN_012bb130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fee8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb160 (7 insns) */
uint FUN_012bb160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fed60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fed68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb190 (7 insns) */
uint FUN_012bb190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fee30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb1c0 (7 insns) */
uint FUN_012bb1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fed08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fed10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fed14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb1f0 (6 insns) */
uint FUN_012bb1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fee14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb220 (6 insns) */
uint FUN_012bb220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feea4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb250 (12 insns) */
uint FUN_012bb250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feef0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15feef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15feefcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fef04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb2b0 (19 insns) */
uint FUN_012bb2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fee48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fee4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fee60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fee74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fee84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb340 (3 insns) */
uint FUN_012bb340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bc54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff0a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb530 (7 insns) */
uint FUN_012bb530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bc9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff0a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bca0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff0acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff0b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb570 (7 insns) */
uint FUN_012bb570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bca8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fefecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bcacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feff0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bcb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15feff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb5b0 (7 insns) */
uint FUN_012bb5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bc90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff054u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bc94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff058u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bc98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff05cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb5f0 (3 insns) */
uint FUN_012bb5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bc54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff0b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb610 (4 insns) */
uint FUN_012bb610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fefb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fefb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb630 (4 insns) */
uint FUN_012bb630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fefc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fefc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb650 (6 insns) */
uint FUN_012bb650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff03cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb680 (6 insns) */
uint FUN_012bb680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff04cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff050u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb6b0 (6 insns) */
uint FUN_012bb6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fefb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fefbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fefc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb6e0 (5 insns) */
uint FUN_012bb6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fefe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fefe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fefe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb700 (5 insns) */
uint FUN_012bb700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fef6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb730 (7 insns) */
uint FUN_012bb730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff0f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff0fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb760 (7 insns) */
uint FUN_012bb760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fefd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fefd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fefd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fefdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb790 (7 insns) */
uint FUN_012bb790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff09cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff0a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb7c0 (7 insns) */
uint FUN_012bb7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fef78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fef80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fef84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb7f0 (6 insns) */
uint FUN_012bb7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff08cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb820 (6 insns) */
uint FUN_012bb820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff10cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff114u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb850 (12 insns) */
uint FUN_012bb850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff160u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff170u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff180u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb8b0 (19 insns) */
uint FUN_012bb8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff0b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff0d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff0e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff0f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bb940 (3 insns) */
uint FUN_012bb940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152be54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff314u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbb30 (7 insns) */
uint FUN_012bbb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152be9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff318u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bea0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff31cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bea4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbb70 (7 insns) */
uint FUN_012bbb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152bea8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff25cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152beacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff260u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152beb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbbb0 (7 insns) */
uint FUN_012bbbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152be90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff2c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152be94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff2c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152be98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff2ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbbf0 (3 insns) */
uint FUN_012bbbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152be54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbc10 (4 insns) */
uint FUN_012bbc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbc30 (4 insns) */
uint FUN_012bbc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbc50 (6 insns) */
uint FUN_012bbc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff2acu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff2b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbc80 (6 insns) */
uint FUN_012bbc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff2bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff2c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbcb0 (6 insns) */
uint FUN_012bbcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff22cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff230u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbce0 (5 insns) */
uint FUN_012bbce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff258u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbd00 (5 insns) */
uint FUN_012bbd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff1dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff1e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff1e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbd30 (7 insns) */
uint FUN_012bbd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff368u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff36cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbd60 (7 insns) */
uint FUN_012bbd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff244u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff24cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbd90 (7 insns) */
uint FUN_012bbd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff30cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbdc0 (7 insns) */
uint FUN_012bbdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff1e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff1f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff1f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbdf0 (6 insns) */
uint FUN_012bbdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbe20 (6 insns) */
uint FUN_012bbe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff37cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbe50 (12 insns) */
uint FUN_012bbe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff3d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff3d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff3d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff3e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff3ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff3f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bbeb0 (19 insns) */
uint FUN_012bbeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff328u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff33cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff34cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff350u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff364u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc110 (7 insns) */
uint FUN_012bc110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff584u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff588u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff58cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc150 (7 insns) */
uint FUN_012bc150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc190 (7 insns) */
uint FUN_012bc190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff534u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff538u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c09cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff53cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc1d0 (4 insns) */
uint FUN_012bc1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff494u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc1f0 (4 insns) */
uint FUN_012bc1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc210 (6 insns) */
uint FUN_012bc210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff51cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc240 (6 insns) */
uint FUN_012bc240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff52cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc270 (6 insns) */
uint FUN_012bc270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff49cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc2a0 (5 insns) */
uint FUN_012bc2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff4c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc2c0 (5 insns) */
uint FUN_012bc2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc2f0 (7 insns) */
uint FUN_012bc2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff5d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff5d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc320 (7 insns) */
uint FUN_012bc320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff4b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc350 (7 insns) */
uint FUN_012bc350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff57cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc380 (7 insns) */
uint FUN_012bc380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff460u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc3b0 (6 insns) */
uint FUN_012bc3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff570u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc3e0 (6 insns) */
uint FUN_012bc3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc410 (12 insns) */
uint FUN_012bc410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff638u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff648u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff658u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc470 (19 insns) */
uint FUN_012bc470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff590u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc500 (3 insns) */
uint FUN_012bc500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c25cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc6f0 (7 insns) */
uint FUN_012bc6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc730 (7 insns) */
uint FUN_012bc730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff778u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff77cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff780u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc770 (7 insns) */
uint FUN_012bc770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c298u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c29cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc7b0 (3 insns) */
uint FUN_012bc7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c25cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc7d0 (4 insns) */
uint FUN_012bc7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff6fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc7f0 (4 insns) */
uint FUN_012bc7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff714u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc810 (6 insns) */
uint FUN_012bc810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff788u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff790u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc840 (6 insns) */
uint FUN_012bc840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff798u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff79cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc870 (6 insns) */
uint FUN_012bc870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff708u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff70cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc8a0 (5 insns) */
uint FUN_012bc8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff72cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc8c0 (5 insns) */
uint FUN_012bc8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc8f0 (7 insns) */
uint FUN_012bc8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff840u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff84cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc920 (7 insns) */
uint FUN_012bc920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff71cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc950 (7 insns) */
uint FUN_012bc950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff7ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc980 (7 insns) */
uint FUN_012bc980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc9b0 (6 insns) */
uint FUN_012bc9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff7d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc9e0 (6 insns) */
uint FUN_012bc9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff85cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bca10 (12 insns) */
uint FUN_012bca10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff8a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff8acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff8bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bca70 (19 insns) */
uint FUN_012bca70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff800u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff80cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff814u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff828u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff83cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcb00 (3 insns) */
uint FUN_012bcb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c45cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bccf0 (7 insns) */
uint FUN_012bccf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcd30 (7 insns) */
uint FUN_012bcd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff9b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff9b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff9bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcd70 (7 insns) */
uint FUN_012bcd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c498u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c49cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcdb0 (3 insns) */
uint FUN_012bcdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c45cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcdd0 (4 insns) */
uint FUN_012bcdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff97cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcdf0 (4 insns) */
uint FUN_012bcdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff98cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bce10 (6 insns) */
uint FUN_012bce10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa04u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffa08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bce40 (6 insns) */
uint FUN_012bce40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bce70 (6 insns) */
uint FUN_012bce70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff984u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcea0 (5 insns) */
uint FUN_012bcea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff9a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff9acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff9b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcec0 (5 insns) */
uint FUN_012bcec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff93cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcef0 (7 insns) */
uint FUN_012bcef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffac0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcf20 (7 insns) */
uint FUN_012bcf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff99cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff9a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff9a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcf50 (7 insns) */
uint FUN_012bcf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcf80 (7 insns) */
uint FUN_012bcf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff948u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff94cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcfb0 (6 insns) */
uint FUN_012bcfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffa4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcfe0 (6 insns) */
uint FUN_012bcfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffadcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd010 (12 insns) */
uint FUN_012bd010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffb28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffb2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffb3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd070 (19 insns) */
uint FUN_012bd070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffaacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffabcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd100 (3 insns) */
uint FUN_012bd100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c65cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd2f0 (7 insns) */
uint FUN_012bd2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd330 (7 insns) */
uint FUN_012bd330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd370 (7 insns) */
uint FUN_012bd370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c698u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c69cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd3b0 (3 insns) */
uint FUN_012bd3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c65cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd3d0 (4 insns) */
uint FUN_012bd3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffbe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd3f0 (4 insns) */
uint FUN_012bd3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffbfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd410 (6 insns) */
uint FUN_012bd410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc74u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffc78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd440 (6 insns) */
uint FUN_012bd440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffc88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd470 (6 insns) */
uint FUN_012bd470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffbf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffbf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd4a0 (5 insns) */
uint FUN_012bd4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffc18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd4c0 (5 insns) */
uint FUN_012bd4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd4f0 (7 insns) */
uint FUN_012bd4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffd30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd520 (7 insns) */
uint FUN_012bd520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffc10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd550 (7 insns) */
uint FUN_012bd550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffcd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd580 (7 insns) */
uint FUN_012bd580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffbbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd5b0 (6 insns) */
uint FUN_012bd5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffcbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd5e0 (6 insns) */
uint FUN_012bd5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffd40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd610 (12 insns) */
uint FUN_012bd610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffd98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffda0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffda4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffda8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffdacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffdb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffdb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffdb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd670 (19 insns) */
uint FUN_012bd670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffcf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffd08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffd1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd700 (4 insns) */
uint FUN_012bd700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bebb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd710 (3 insns) */
uint FUN_012bd710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c88cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd900 (7 insns) */
uint FUN_012bd900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd940 (7 insns) */
uint FUN_012bd940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd980 (7 insns) */
uint FUN_012bd980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffefcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd9c0 (3 insns) */
uint FUN_012bd9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c88cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd9e0 (4 insns) */
uint FUN_012bd9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda00 (4 insns) */
uint FUN_012bda00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda20 (6 insns) */
uint FUN_012bda20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffee4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffeecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda50 (6 insns) */
uint FUN_012bda50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffef4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda80 (6 insns) */
uint FUN_012bda80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdab0 (5 insns) */
uint FUN_012bdab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdad0 (5 insns) */
uint FUN_012bdad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb00 (7 insns) */
uint FUN_012bdb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fffa0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fffa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fffa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fffacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb30 (7 insns) */
uint FUN_012bdb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffe80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb60 (7 insns) */
uint FUN_012bdb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fff48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb90 (7 insns) */
uint FUN_012bdb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
