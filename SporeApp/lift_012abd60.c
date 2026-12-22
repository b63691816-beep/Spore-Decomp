/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012abd60 (4 insns) */
uint FUN_012abd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8e38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abd80 (6 insns) */
uint FUN_012abd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8eb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f8eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8eb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abdb0 (6 insns) */
uint FUN_012abdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8ec0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8ec4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abde0 (6 insns) */
uint FUN_012abde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f8e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8e2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8e30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abe10 (5 insns) */
uint FUN_012abe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f8e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abe30 (5 insns) */
uint FUN_012abe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8de0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abe60 (7 insns) */
uint FUN_012abe60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8f68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f8f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abe90 (7 insns) */
uint FUN_012abe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8e48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8e50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abec0 (7 insns) */
uint FUN_012abec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8f14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abef0 (7 insns) */
uint FUN_012abef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f8de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8decu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8df0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abf20 (6 insns) */
uint FUN_012abf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f8ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abf50 (6 insns) */
uint FUN_012abf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012abf80 (12 insns) */
uint FUN_012abf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8fd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8fe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8ff0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac000 (19 insns) */
uint FUN_012ac000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f8f28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f8f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f8f64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac090 (3 insns) */
uint FUN_012ac090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1524f3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9190u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac280 (7 insns) */
uint FUN_012ac280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152509cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9194u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15250a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9198u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15250a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f919cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac2c0 (7 insns) */
uint FUN_012ac2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15250a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9118u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15250acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f911cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15250b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9120u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac300 (7 insns) */
uint FUN_012ac300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9140u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9144u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac340 (3 insns) */
uint FUN_012ac340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525080u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9094u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac360 (7 insns) */
uint FUN_012ac360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f90b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac380 (7 insns) */
uint FUN_012ac380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f904cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac3a0 (3 insns) */
uint FUN_012ac3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1524f3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f91f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac3c0 (4 insns) */
uint FUN_012ac3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f909cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac3e0 (4 insns) */
uint FUN_012ac3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f90acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f90b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac400 (6 insns) */
uint FUN_012ac400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9128u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f912cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9130u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac430 (6 insns) */
uint FUN_012ac430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9138u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f913cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac460 (6 insns) */
uint FUN_012ac460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f90a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f90a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f90a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac490 (5 insns) */
uint FUN_012ac490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f90ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f90d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f90d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac4b0 (5 insns) */
uint FUN_012ac4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9058u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac4e0 (7 insns) */
uint FUN_012ac4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f91e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f91e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac510 (7 insns) */
uint FUN_012ac510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f90bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f90c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f90c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f90c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac540 (7 insns) */
uint FUN_012ac540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9188u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f918cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac570 (7 insns) */
uint FUN_012ac570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f905cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9064u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac5a0 (6 insns) */
uint FUN_012ac5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f917cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac5d0 (6 insns) */
uint FUN_012ac5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f91f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac600 (12 insns) */
uint FUN_012ac600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9248u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f924cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9258u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f925cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9268u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac660 (19 insns) */
uint FUN_012ac660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f91a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f91a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f91b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f91ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f91dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac6f0 (3 insns) */
uint FUN_012ac6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152520cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac8e0 (7 insns) */
uint FUN_012ac8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152536cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f940cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9410u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac920 (7 insns) */
uint FUN_012ac920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9390u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152537cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9394u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525380u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac960 (7 insns) */
uint FUN_012ac960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f93b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f93bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f93c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac9a0 (3 insns) */
uint FUN_012ac9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f930cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac9c0 (7 insns) */
uint FUN_012ac9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f932cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ac9e0 (7 insns) */
uint FUN_012ac9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f92c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aca00 (3 insns) */
uint FUN_012aca00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152520cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aca20 (4 insns) */
uint FUN_012aca20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9314u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aca40 (4 insns) */
uint FUN_012aca40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9328u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aca60 (6 insns) */
uint FUN_012aca60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f93a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f93a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f93a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aca90 (6 insns) */
uint FUN_012aca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f93acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f93b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f93b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acac0 (6 insns) */
uint FUN_012acac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f931cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acaf0 (5 insns) */
uint FUN_012acaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f934cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acb10 (5 insns) */
uint FUN_012acb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f92c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f92ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f92d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acb40 (7 insns) */
uint FUN_012acb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9458u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f945cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acb70 (7 insns) */
uint FUN_012acb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9338u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f933cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acba0 (7 insns) */
uint FUN_012acba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f93f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f93fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acbd0 (7 insns) */
uint FUN_012acbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f92d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f92d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f92dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f92e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acc00 (6 insns) */
uint FUN_012acc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f93e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f93ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f93f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f93f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acc30 (6 insns) */
uint FUN_012acc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f946cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9478u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acc60 (12 insns) */
uint FUN_012acc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f94c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f94c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f94c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f94ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f94d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f94d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f94d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f94dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f94e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012accc0 (19 insns) */
uint FUN_012accc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9418u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f941cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f942cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f943cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9440u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f944cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9454u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acd50 (3 insns) */
uint FUN_012acd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15254dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acf40 (7 insns) */
uint FUN_012acf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152563cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9688u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525640u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f968cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525644u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acf80 (7 insns) */
uint FUN_012acf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525648u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f95ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152564cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f95d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525650u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f95d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012acfc0 (7 insns) */
uint FUN_012acfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525630u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9634u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525634u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9638u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525638u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f963cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad000 (3 insns) */
uint FUN_012ad000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9588u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad020 (7 insns) */
uint FUN_012ad020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f95a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad040 (7 insns) */
uint FUN_012ad040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9540u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad060 (3 insns) */
uint FUN_012ad060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15254dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad080 (4 insns) */
uint FUN_012ad080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f958cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad0a0 (4 insns) */
uint FUN_012ad0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f95a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f95a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad0c0 (6 insns) */
uint FUN_012ad0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f961cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad0f0 (6 insns) */
uint FUN_012ad0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f962cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad120 (6 insns) */
uint FUN_012ad120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9598u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f959cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad150 (5 insns) */
uint FUN_012ad150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f95c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f95c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f95c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad170 (5 insns) */
uint FUN_012ad170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f954cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad1a0 (7 insns) */
uint FUN_012ad1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f96d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f96dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad1d0 (7 insns) */
uint FUN_012ad1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f95b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f95b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f95b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f95bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad200 (7 insns) */
uint FUN_012ad200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f967cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad230 (7 insns) */
uint FUN_012ad230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9558u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f955cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad260 (6 insns) */
uint FUN_012ad260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f966cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9670u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad290 (6 insns) */
uint FUN_012ad290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f96e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad2c0 (12 insns) */
uint FUN_012ad2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9740u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f974cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9750u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f975cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9760u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad320 (19 insns) */
uint FUN_012ad320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f969cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f96b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f96c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f96d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad3b0 (4 insns) */
uint FUN_012ad3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be500)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad3c0 (4 insns) */
uint FUN_012ad3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be4a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad3d0 (4 insns) */
uint FUN_012ad3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be4d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad3e0 (3 insns) */
uint FUN_012ad3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15258e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f996cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad5d0 (7 insns) */
uint FUN_012ad5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9970u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9974u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad610 (7 insns) */
uint FUN_012ad610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f98b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f98b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f98bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad650 (7 insns) */
uint FUN_012ad650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f991cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9920u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad690 (3 insns) */
uint FUN_012ad690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad6b0 (7 insns) */
uint FUN_012ad6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9890u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad6d0 (7 insns) */
uint FUN_012ad6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad6f0 (3 insns) */
uint FUN_012ad6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15258e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f997cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad710 (4 insns) */
uint FUN_012ad710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9878u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad730 (4 insns) */
uint FUN_012ad730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f988cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad750 (6 insns) */
uint FUN_012ad750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9904u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f990cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad780 (6 insns) */
uint FUN_012ad780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9914u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad7b0 (6 insns) */
uint FUN_012ad7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f987cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9880u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9884u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad7e0 (5 insns) */
uint FUN_012ad7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f98a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f98acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f98b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad800 (5 insns) */
uint FUN_012ad800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f982cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9834u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad830 (7 insns) */
uint FUN_012ad830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f99c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f99c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad860 (7 insns) */
uint FUN_012ad860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f989cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f98a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f98a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad890 (7 insns) */
uint FUN_012ad890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f995cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9964u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9968u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad8c0 (7 insns) */
uint FUN_012ad8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f983cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9844u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad8f0 (6 insns) */
uint FUN_012ad8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f994cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9958u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad920 (6 insns) */
uint FUN_012ad920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f99d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad950 (12 insns) */
uint FUN_012ad950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9a2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9a3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9a4cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ad9b0 (19 insns) */
uint FUN_012ad9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9980u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f998cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9994u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f999cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f99acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f99bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ada40 (11 insns) */
uint FUN_012ada40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15258e0u))));
  edx = (uint)((eax + 0x2u));
  goto L_12ada50;
L_12ada50: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12ada50;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15f9a28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ada70 (3 insns) */
uint FUN_012ada70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525bbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9be8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adc60 (7 insns) */
uint FUN_012adc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9becu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9bf0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9bf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adca0 (7 insns) */
uint FUN_012adca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adce0 (7 insns) */
uint FUN_012adce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9ba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012add20 (3 insns) */
uint FUN_012add20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9aecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012add40 (7 insns) */
uint FUN_012add40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9b0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012add60 (7 insns) */
uint FUN_012add60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9aa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012add80 (3 insns) */
uint FUN_012add80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525bbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9c48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adda0 (4 insns) */
uint FUN_012adda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012addc0 (4 insns) */
uint FUN_012addc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adde0 (6 insns) */
uint FUN_012adde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b80u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9b88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ade10 (6 insns) */
uint FUN_012ade10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9b90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9b94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ade40 (6 insns) */
uint FUN_012ade40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9afcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ade70 (5 insns) */
uint FUN_012ade70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9b2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ade90 (5 insns) */
uint FUN_012ade90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adec0 (7 insns) */
uint FUN_012adec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9c38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adef0 (7 insns) */
uint FUN_012adef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9b18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9b20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adf20 (7 insns) */
uint FUN_012adf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9be0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9be4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adf50 (7 insns) */
uint FUN_012adf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9abcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adf80 (6 insns) */
uint FUN_012adf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9bccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012adfb0 (6 insns) */
uint FUN_012adfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae000 (12 insns) */
uint FUN_012ae000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9ca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9cb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9cc0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae060 (19 insns) */
uint FUN_012ae060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9bf8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9c34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae0f0 (4 insns) */
uint FUN_012ae0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae100 (4 insns) */
uint FUN_012ae100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae110 (4 insns) */
uint FUN_012ae110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be560)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae120 (3 insns) */
uint FUN_012ae120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae310 (7 insns) */
uint FUN_012ae310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526084u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526088u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152608cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae350 (7 insns) */
uint FUN_012ae350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9de8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9decu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9df0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae390 (7 insns) */
uint FUN_012ae390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526078u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152607cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526080u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae3d0 (3 insns) */
uint FUN_012ae3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526068u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9d64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae3f0 (7 insns) */
uint FUN_012ae3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9d84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae410 (7 insns) */
uint FUN_012ae410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9d1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae430 (3 insns) */
uint FUN_012ae430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1525f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9ec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae450 (4 insns) */
uint FUN_012ae450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae470 (4 insns) */
uint FUN_012ae470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae490 (6 insns) */
uint FUN_012ae490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9df8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae4c0 (6 insns) */
uint FUN_012ae4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9e0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae4f0 (6 insns) */
uint FUN_012ae4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae520 (5 insns) */
uint FUN_012ae520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae540 (5 insns) */
uint FUN_012ae540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae570 (7 insns) */
uint FUN_012ae570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9eb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae5a0 (7 insns) */
uint FUN_012ae5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae5d0 (7 insns) */
uint FUN_012ae5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae600 (7 insns) */
uint FUN_012ae600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9d34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9d38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae630 (6 insns) */
uint FUN_012ae630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae660 (6 insns) */
uint FUN_012ae660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae690 (12 insns) */
uint FUN_012ae690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9f18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9f28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9f38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae6f0 (19 insns) */
uint FUN_012ae6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9e70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9e98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f9e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9eacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae780 (3 insns) */
uint FUN_012ae780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15261fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae970 (7 insns) */
uint FUN_012ae970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152635cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae9b0 (7 insns) */
uint FUN_012ae9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa078u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152636cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa07cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa080u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ae9f0 (7 insns) */
uint FUN_012ae9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aea30 (3 insns) */
uint FUN_012aea30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526340u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aea50 (7 insns) */
uint FUN_012aea50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aea70 (7 insns) */
uint FUN_012aea70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f9f98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aea90 (3 insns) */
uint FUN_012aea90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15261fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aeab0 (4 insns) */
uint FUN_012aeab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9fe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aead0 (4 insns) */
uint FUN_012aead0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aeaf0 (6 insns) */
uint FUN_012aeaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa088u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa08cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aeb20 (6 insns) */
uint FUN_012aeb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa098u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa09cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aeb50 (6 insns) */
uint FUN_012aeb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9ff0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9ff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aeb80 (5 insns) */
uint FUN_012aeb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aeba0 (5 insns) */
uint FUN_012aeba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9fa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aebd0 (7 insns) */
uint FUN_012aebd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa140u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa14cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aec00 (7 insns) */
uint FUN_012aec00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa00cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa014u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aec30 (7 insns) */
uint FUN_012aec30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa0e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa0e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa0ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aec60 (7 insns) */
uint FUN_012aec60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f9fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f9fb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f9fb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aec90 (6 insns) */
uint FUN_012aec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa0d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa0d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa0dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aecc0 (6 insns) */
uint FUN_012aecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aecf0 (12 insns) */
uint FUN_012aecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa1a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa1b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa1b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa1bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa1c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa1c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aed50 (19 insns) */
uint FUN_012aed50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa100u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa10cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa114u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa11cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa128u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa12cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa13cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aede0 (4 insns) */
uint FUN_012aede0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be630)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aedf0 (4 insns) */
uint FUN_012aedf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be5d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aee00 (4 insns) */
uint FUN_012aee00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be600)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aee10 (3 insns) */
uint FUN_012aee10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15264bcu))));
  *(uint *)((uint)GIMG(0x1526568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aee20 (4 insns) */
uint FUN_012aee20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be5c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aee30 (3 insns) */
uint FUN_012aee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152659cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af020 (7 insns) */
uint FUN_012af020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15266fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa384u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa388u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526704u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa38cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af060 (7 insns) */
uint FUN_012af060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa308u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152670cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa30cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af0a0 (7 insns) */
uint FUN_012af0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15266f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa330u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15266f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15266f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af0e0 (3 insns) */
uint FUN_012af0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15266e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af100 (7 insns) */
uint FUN_012af100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa298u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af120 (7 insns) */
uint FUN_012af120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa228u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af140 (3 insns) */
uint FUN_012af140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152659cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa3e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af160 (4 insns) */
uint FUN_012af160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa27cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af180 (4 insns) */
uint FUN_012af180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa290u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af1a0 (6 insns) */
uint FUN_012af1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa318u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af1d0 (6 insns) */
uint FUN_012af1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa328u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa32cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af200 (6 insns) */
uint FUN_012af200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa284u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af230 (5 insns) */
uint FUN_012af230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa2c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa2c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af250 (5 insns) */
uint FUN_012af250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af280 (7 insns) */
uint FUN_012af280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa3d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa3d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af2b0 (7 insns) */
uint FUN_012af2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa2a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa2a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa2b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af2e0 (7 insns) */
uint FUN_012af2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa378u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa37cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af310 (7 insns) */
uint FUN_012af310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa23cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa244u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af340 (6 insns) */
uint FUN_012af340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa36cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af370 (6 insns) */
uint FUN_012af370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af3a0 (12 insns) */
uint FUN_012af3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa440u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa460u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af400 (19 insns) */
uint FUN_012af400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa390u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa39cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa3a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa3bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa3ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af490 (4 insns) */
uint FUN_012af490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be6c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af4a0 (4 insns) */
uint FUN_012af4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be660)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af4b0 (4 insns) */
uint FUN_012af4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be690)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af4c0 (11 insns) */
uint FUN_012af4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1526580u))));
  edx = (uint)((eax + 0x2u));
  goto L_12af4d0;
L_12af4d0: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12af4d0;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa2b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af4f0 (11 insns) */
uint FUN_012af4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1526584u))));
  edx = (uint)((eax + 0x2u));
  goto L_12af500;
L_12af500: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12af500;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa22cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af520 (11 insns) */
uint FUN_012af520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1526588u))));
  edx = (uint)((eax + 0x2u));
  goto L_12af530;
L_12af530: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12af530;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa2a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af550 (11 insns) */
uint FUN_012af550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x152658cu))));
  edx = (uint)((eax + 0x2u));
  goto L_12af560;
L_12af560: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12af560;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa294u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af580 (11 insns) */
uint FUN_012af580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1526590u))));
  edx = (uint)((eax + 0x2u));
  goto L_12af590;
L_12af590: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12af590;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa3f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af5b0 (11 insns) */
uint FUN_012af5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1526594u))));
  edx = (uint)((eax + 0x2u));
  goto L_12af5c0;
L_12af5c0: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12af5c0;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa2b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af5e0 (3 insns) */
uint FUN_012af5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526958u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af7d0 (7 insns) */
uint FUN_012af7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526ab4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa60cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526ab8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa610u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526abcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af810 (7 insns) */
uint FUN_012af810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526ac0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa590u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526ac4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa594u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526ac8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af850 (7 insns) */
uint FUN_012af850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526aa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526aacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526ab0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af890 (3 insns) */
uint FUN_012af890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526a98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa508u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af8b0 (7 insns) */
uint FUN_012af8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa528u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af8d0 (7 insns) */
uint FUN_012af8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa4c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af8f0 (3 insns) */
uint FUN_012af8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526958u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af910 (4 insns) */
uint FUN_012af910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af930 (4 insns) */
uint FUN_012af930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af950 (6 insns) */
uint FUN_012af950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af980 (6 insns) */
uint FUN_012af980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa5b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af9b0 (6 insns) */
uint FUN_012af9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa51cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af9e0 (5 insns) */
uint FUN_012af9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa54cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa00 (5 insns) */
uint FUN_012afa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa30 (7 insns) */
uint FUN_012afa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa658u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa60 (7 insns) */
uint FUN_012afa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa90 (7 insns) */
uint FUN_012afa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa600u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afac0 (7 insns) */
uint FUN_012afac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa4d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa4dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afaf0 (6 insns) */
uint FUN_012afaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa5e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afb20 (6 insns) */
uint FUN_012afb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afb50 (12 insns) */
uint FUN_012afb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa6c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afbb0 (19 insns) */
uint FUN_012afbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa618u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa61cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa62cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa640u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa654u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc40 (4 insns) */
uint FUN_012afc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be750)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc50 (4 insns) */
uint FUN_012afc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be6f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc60 (4 insns) */
uint FUN_012afc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be720)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc70 (11 insns) */
uint FUN_012afc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1526950u))));
  edx = (uint)((eax + 0x2u));
  goto L_12afc80;
L_12afc80: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12afc80;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa52cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afca0 (3 insns) */
uint FUN_012afca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afe90 (7 insns) */
uint FUN_012afe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa884u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa888u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa88cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afed0 (7 insns) */
uint FUN_012afed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa808u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa80cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff10 (7 insns) */
uint FUN_012aff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa830u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa834u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff50 (3 insns) */
uint FUN_012aff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff70 (7 insns) */
uint FUN_012aff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff90 (7 insns) */
uint FUN_012aff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa73cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012affb0 (3 insns) */
uint FUN_012affb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa8e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012affd0 (4 insns) */
uint FUN_012affd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa78cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afff0 (4 insns) */
uint FUN_012afff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0010 (6 insns) */
uint FUN_012b0010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa818u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0040 (6 insns) */
uint FUN_012b0040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa828u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa82cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0070 (6 insns) */
uint FUN_012b0070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa794u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b00a0 (5 insns) */
uint FUN_012b00a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa7bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b00c0 (5 insns) */
uint FUN_012b00c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa748u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b00f0 (7 insns) */
uint FUN_012b00f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa8d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0120 (7 insns) */
uint FUN_012b0120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0150 (7 insns) */
uint FUN_012b0150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa87cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0180 (7 insns) */
uint FUN_012b0180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa74cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa754u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b01b0 (6 insns) */
uint FUN_012b01b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa86cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b01e0 (6 insns) */
uint FUN_012b01e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0210 (12 insns) */
uint FUN_012b0210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa938u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa93cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa948u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa94cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa958u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0270 (19 insns) */
uint FUN_012b0270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa890u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa89cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa8a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa8bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0300 (3 insns) */
uint FUN_012b0300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526fc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faaf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b04f0 (7 insns) */
uint FUN_012b04f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527124u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faafcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527128u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152712cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0530 (7 insns) */
uint FUN_012b0530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527130u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527134u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527138u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0570 (7 insns) */
uint FUN_012b0570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527118u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faaa8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152711cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faaacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527120u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b05b0 (3 insns) */
uint FUN_012b05b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527108u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa9fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b05d0 (7 insns) */
uint FUN_012b05d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15faa1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b05f0 (7 insns) */
uint FUN_012b05f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0610 (3 insns) */
uint FUN_012b0610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526fc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0630 (4 insns) */
uint FUN_012b0630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0650 (4 insns) */
uint FUN_012b0650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0670 (6 insns) */
uint FUN_012b0670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa90u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b06a0 (6 insns) */
uint FUN_012b06a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faaa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b06d0 (6 insns) */
uint FUN_012b06d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0700 (5 insns) */
uint FUN_012b0700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0720 (5 insns) */
uint FUN_012b0720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa9b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0750 (7 insns) */
uint FUN_012b0750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fab4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0780 (7 insns) */
uint FUN_012b0780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faa2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b07b0 (7 insns) */
uint FUN_012b07b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faaecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faaf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faaf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b07e0 (7 insns) */
uint FUN_012b07e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa9d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0810 (6 insns) */
uint FUN_012b0810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faadcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0840 (6 insns) */
uint FUN_012b0840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0870 (12 insns) */
uint FUN_012b0870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fabb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fabb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fabc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabd0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b08d0 (19 insns) */
uint FUN_012b08d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fab0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fab20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fab34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0960 (3 insns) */
uint FUN_012b0960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527294u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0b50 (7 insns) */
uint FUN_012b0b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0b90 (7 insns) */
uint FUN_012b0b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527400u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15facf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527404u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15facfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0bd0 (7 insns) */
uint FUN_012b0bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c10 (3 insns) */
uint FUN_012b0c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c30 (7 insns) */
uint FUN_012b0c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fac94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c50 (7 insns) */
uint FUN_012b0c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fac2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c70 (3 insns) */
uint FUN_012b0c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527294u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fadd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c90 (4 insns) */
uint FUN_012b0c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fac78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0cb0 (4 insns) */
uint FUN_012b0cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0cd0 (6 insns) */
uint FUN_012b0cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fad0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d00 (6 insns) */
uint FUN_012b0d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d30 (6 insns) */
uint FUN_012b0d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fac80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d60 (5 insns) */
uint FUN_012b0d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15facacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15facb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15facb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d80 (5 insns) */
uint FUN_012b0d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0db0 (7 insns) */
uint FUN_012b0db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fadc0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fadc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0de0 (7 insns) */
uint FUN_012b0de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0e10 (7 insns) */
uint FUN_012b0e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0e40 (7 insns) */
uint FUN_012b0e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fac3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0e70 (6 insns) */
uint FUN_012b0e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fad50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0ea0 (6 insns) */
uint FUN_012b0ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fadd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fade0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0ed0 (12 insns) */
uint FUN_012b0ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fae28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fae2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fae3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0f30 (19 insns) */
uint FUN_012b0f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fada0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fada4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fada8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fadacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadbcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0fc0 (3 insns) */
uint FUN_012b0fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b11b0 (7 insns) */
uint FUN_012b11b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faff0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b11f0 (7 insns) */
uint FUN_012b11f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1230 (7 insns) */
uint FUN_012b1230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1270 (3 insns) */
uint FUN_012b1270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faeecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1290 (7 insns) */
uint FUN_012b1290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15faf0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b12b0 (7 insns) */
uint FUN_012b12b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15faea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b12d0 (3 insns) */
uint FUN_012b12d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b12f0 (4 insns) */
uint FUN_012b12f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1310 (4 insns) */
uint FUN_012b1310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1330 (6 insns) */
uint FUN_012b1330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf80u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faf84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1360 (6 insns) */
uint FUN_012b1360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faf94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1390 (6 insns) */
uint FUN_012b1390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faefcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b13c0 (5 insns) */
uint FUN_012b13c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faf24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b13e0 (5 insns) */
uint FUN_012b13e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faeacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faeb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1410 (7 insns) */
uint FUN_012b1410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb038u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1440 (7 insns) */
uint FUN_012b1440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faf1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1470 (7 insns) */
uint FUN_012b1470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fafe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b14a0 (7 insns) */
uint FUN_012b14a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faeb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faeb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faebcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b14d0 (6 insns) */
uint FUN_012b14d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fafc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1500 (6 insns) */
uint FUN_012b1500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb04cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb058u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1530 (12 insns) */
uint FUN_012b1530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb0a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb0b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0c0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1590 (19 insns) */
uint FUN_012b1590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faff8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb00cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb020u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb034u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1620 (4 insns) */
uint FUN_012b1620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be7e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1630 (4 insns) */
uint FUN_012b1630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be780)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1640 (4 insns) */
uint FUN_012b1640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be7b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1650 (3 insns) */
uint FUN_012b1650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15278ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1840 (7 insns) */
uint FUN_012b1840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb28cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb290u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1880 (7 insns) */
uint FUN_012b1880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb210u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb214u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b18c0 (7 insns) */
uint FUN_012b18c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb238u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb23cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb240u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1900 (3 insns) */
uint FUN_012b1900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1920 (7 insns) */
uint FUN_012b1920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb198u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1940 (7 insns) */
uint FUN_012b1940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb11cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1960 (3 insns) */
uint FUN_012b1960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15278ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb2e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1980 (4 insns) */
uint FUN_012b1980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb180u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b19a0 (4 insns) */
uint FUN_012b19a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b19c0 (6 insns) */
uint FUN_012b19c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb220u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b19f0 (6 insns) */
uint FUN_012b19f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb22cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb230u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1a20 (6 insns) */
uint FUN_012b1a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb188u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb18cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1a50 (5 insns) */
uint FUN_012b1a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1a70 (5 insns) */
uint FUN_012b1a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb13cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1aa0 (7 insns) */
uint FUN_012b1aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb2d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb2dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ad0 (7 insns) */
uint FUN_012b1ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb1b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb1bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b00 (7 insns) */
uint FUN_012b1b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb280u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b30 (7 insns) */
uint FUN_012b1b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb148u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb14cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b60 (6 insns) */
uint FUN_012b1b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b90 (6 insns) */
uint FUN_012b1b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb2ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1bc0 (12 insns) */
uint FUN_012b1bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb340u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb34cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb350u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb360u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1c20 (19 insns) */
uint FUN_012b1c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb298u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb29cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1cb0 (4 insns) */
uint FUN_012b1cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be810)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1cc0 (4 insns) */
uint FUN_012b1cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be820)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1cd0 (4 insns) */
uint FUN_012b1cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ce0 (3 insns) */
uint FUN_012b1ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527bb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb500u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ed0 (7 insns) */
uint FUN_012b1ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb504u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb508u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb50cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1f10 (7 insns) */
uint FUN_012b1f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb488u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb48cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1f50 (7 insns) */
uint FUN_012b1f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1f90 (3 insns) */
uint FUN_012b1f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527cf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1fb0 (7 insns) */
uint FUN_012b1fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb424u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1fd0 (7 insns) */
uint FUN_012b1fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb3bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ff0 (3 insns) */
uint FUN_012b1ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527bb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb560u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2010 (4 insns) */
uint FUN_012b2010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2030 (4 insns) */
uint FUN_012b2030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb41cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2050 (6 insns) */
uint FUN_012b2050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb498u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2080 (6 insns) */
uint FUN_012b2080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb4acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b20b0 (6 insns) */
uint FUN_012b20b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb414u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb418u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b20e0 (5 insns) */
uint FUN_012b20e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2100 (5 insns) */
uint FUN_012b2100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb3c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2130 (7 insns) */
uint FUN_012b2130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb550u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb55cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2160 (7 insns) */
uint FUN_012b2160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb430u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2190 (7 insns) */
uint FUN_012b2190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb4fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b21c0 (7 insns) */
uint FUN_012b21c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb3ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb3d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b21f0 (6 insns) */
uint FUN_012b21f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb4e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2220 (6 insns) */
uint FUN_012b2220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb570u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2250 (12 insns) */
uint FUN_012b2250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb5b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b22b0 (19 insns) */
uint FUN_012b22b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb510u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb51cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb524u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb54cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2340 (4 insns) */
uint FUN_012b2340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be8b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2350 (4 insns) */
uint FUN_012b2350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be850)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2360 (4 insns) */
uint FUN_012b2360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be880)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2370 (3 insns) */
uint FUN_012b2370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527f54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2560 (7 insns) */
uint FUN_012b2560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb77cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb780u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b25a0 (7 insns) */
uint FUN_012b25a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb700u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb704u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b25e0 (7 insns) */
uint FUN_012b25e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb728u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb72cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb730u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2620 (3 insns) */
uint FUN_012b2620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb67cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2640 (7 insns) */
uint FUN_012b2640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb69cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2660 (7 insns) */
uint FUN_012b2660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
