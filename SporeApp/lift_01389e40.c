/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01389e40 (7 insns) */
uint FUN_01389e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c3b4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389e60 (7 insns) */
uint FUN_01389e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c3c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389e80 (7 insns) */
uint FUN_01389e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c3d0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389ea0 (7 insns) */
uint FUN_01389ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c3e8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389ec0 (7 insns) */
uint FUN_01389ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c3fcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389ee0 (7 insns) */
uint FUN_01389ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148ad9cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389f00 (7 insns) */
uint FUN_01389f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c40cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389f20 (7 insns) */
uint FUN_01389f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c41cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389f40 (7 insns) */
uint FUN_01389f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c42cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389f60 (7 insns) */
uint FUN_01389f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c43cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389f80 (7 insns) */
uint FUN_01389f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c454u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389fa0 (7 insns) */
uint FUN_01389fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c468u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389fc0 (7 insns) */
uint FUN_01389fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c47cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01389fe0 (7 insns) */
uint FUN_01389fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c490u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a000 (7 insns) */
uint FUN_0138a000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c4a0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c83dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a020 (7 insns) */
uint FUN_0138a020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c4c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c8404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a040 (7 insns) */
uint FUN_0138a040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148c4d4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c8408u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a0c0 (7 insns) */
uint FUN_0138a0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15ada90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8460u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15ada94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8464u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15ada98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a240 (4 insns) */
uint FUN_0138a240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15adae0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c8454u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a250 (73 insns) */
uint FUN_0138a250(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1465748u)));
  *(uint *)(esp + 0xcu) = (uint)(0x62b74270u);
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
  edi = (uint)(((uint)GIMG(0x15adbd0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c700u)));
  *(uint *)(esp + 0xcu) = (uint)(0x62b74271u);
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
  edi = (uint)(((uint)GIMG(0x15adc0cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c6f4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x62b74272u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15adc48u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15adc84u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c6e8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x62b74273u);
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
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a3f0 (4 insns) */
uint FUN_0138a3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15adbd0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c8455u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a400 (143 insns) */
uint FUN_0138a400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(((uint)FUN_00694ee0));
  ebx = (uint)(((uint)FUN_00b1fbf0));
  edx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c7b4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7b78783u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15add00u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c79cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7b7a2f2u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15add3cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c784u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7b7a2f3u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(0x8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15add78u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c770u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7b78786u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15addb4u)));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c75cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7bd3faeu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15addf0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c748u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7bd3fb4u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ade2cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c72cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7bd3fb8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ade68u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15adea4u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c70cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7bd3fbdu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a700 (4 insns) */
uint FUN_0138a700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15add00u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c8456u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138a710 (419 insns) */
uint FUN_0138a710(void)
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
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c960u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114ed5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4a8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15adf20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c950u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114ed6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4acu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15adf5cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c940u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114ed7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4b0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15adf98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c930u)));
  *(uint *)(esp + 0x14u) = (uint)(0x73923efu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15adfd4u)));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4b4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c91cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114ed8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4b8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae010u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c904u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114ed9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4bcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae04cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c8ecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x73b8345u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4c0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae088u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c8d4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114edau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4c4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae0c4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c8c8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114edbu);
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
  edi = (uint)(((uint)GIMG(0x15ae100u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x484u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c8b4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7cc8d8au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x494u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae13cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c8a4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7cc8d8fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x490u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae178u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c890u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114edcu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x488u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae1b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c87cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7cf7330u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x48cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae1f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c86cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7cf7430u);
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
  edi = (uint)(((uint)GIMG(0x15ae22cu)));
  *(uint *)(esp + 0x18u) = (uint)(0x49cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c85cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7cf7530u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x498u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae268u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c850u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7cf7630u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x4a0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae2a4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c844u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114fddu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x4a4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae2e0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00ac8750));
  ebp = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c834u)));
  *(uint *)(esp + 0x14u) = (uint)(0x75f7aa0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x1u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae31cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c82cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x75f7aa1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae358u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x2u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1411d0cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114edeu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae394u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c81cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114ee1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2c950));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268f0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26990));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29410));
  *(uint *)(esp + 0x18u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae3d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c80cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114ee3u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2c950));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268f0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26990));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29410));
  *(uint *)(esp + 0x18u) = (uint)(0x170u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae40cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c7f4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114edfu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0x448u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae448u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c7e4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7b787eau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae484u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x4c8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c7ccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7b787fdu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f29560));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f269d0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae4c0u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26a60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29650));
  *(uint *)(esp + 0x18u) = (uint)(0x4ccu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b090 (4 insns) */
uint FUN_0138b090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15adf20u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c8457u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b0a0 (41 insns) */
uint FUN_0138b0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00f29410));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c81cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x7be37d8u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f2c950));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00f268f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00f26990));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15ae538u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15ae574u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c80cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x7be37d9u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f2c950));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00f268f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00f26990));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(0x170u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b180 (4 insns) */
uint FUN_0138b180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15ae538u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c8458u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b190 (134 insns) */
uint FUN_0138b190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1412cf4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114b5fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae5f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c9a8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114b60u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae62cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c994u)));
  *(uint *)(esp + 0x14u) = (uint)(0x733df78u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae668u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c984u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71d3b1du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae6a4u)));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c978u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71d3b1eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae6e0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c970u)));
  *(uint *)(esp + 0x14u) = (uint)(0x728ffd81u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2c950));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268f0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26990));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29410));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae71cu)));
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0x1u);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1408a14u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7bbdea5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f26ac0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26aa0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27ec0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  fr = (*(uchar *)((uint)GIMG(0x16c8474u))) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_138b439;
  fa = (*(uint *)((uint)GIMG(0x16c8474u))); fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x16c8474u)) = (uint)(fr);
L_138b439: ;
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae758u)));
  *(uint *)(esp + 0x18u) = (uint)(0x14u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16c8470u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b460 (4 insns) */
uint FUN_0138b460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15ae5f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c8459u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b470 (41 insns) */
uint FUN_0138b470(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1412cf4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x7114b5fu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15ae7d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15ae80cu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c970u)));
  *(uint *)(esp + 0xcu) = (uint)(0x728ffd81u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f2c950));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00f268f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00f26990));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00f29410));
  *(uint *)(esp + 0x10u) = (uint)(0x18u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b550 (4 insns) */
uint FUN_0138b550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15ae7d0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c845au)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b560 (193 insns) */
uint FUN_0138b560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca94u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114973u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2e370));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26b00));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26ba0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f297a0));
  *(uint *)(esp + 0x18u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae888u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca88u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114975u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0x2788u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae8c4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca80u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114976u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae900u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca6cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a9466bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae93cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca4cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a94671u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae978u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca20u)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a94670u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae9b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca10u)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a9466eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15ae9f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c9f8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a9466fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x48u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aea2cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c9e4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114972u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aea68u)));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x27c4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c9d0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x74fc4f6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x27d0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aeaa4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aeae0u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c9bcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114974u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x18u) = (uint)(0x27d8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b9a0 (4 insns) */
uint FUN_0138b9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15ae888u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c845bu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138b9b0 (129 insns) */
uint FUN_0138b9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca94u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114973u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2e370));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26b00));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26ba0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f297a0));
  *(uint *)(esp + 0x18u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aeb58u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca88u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114975u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0x2788u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aeb94u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca80u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7114976u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aebd0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca4cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a94671u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aec0cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca20u)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a94670u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aec48u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca10u)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a9466eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aec84u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aecc0u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148c9f8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x96a9466fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x48u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138bc60 (4 insns) */
uint FUN_0138bc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15aeb58u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c845cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138bc70 (73 insns) */
uint FUN_0138bc70(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148ca80u)));
  *(uint *)(esp + 0xcu) = (uint)(0x1c3f08b3u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aed38u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148ca9cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x7c4c078u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aed74u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c9e4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x1c3f08b1u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x10u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aedb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aedecu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148c9bcu)));
  *(uint *)(esp + 0xcu) = (uint)(0x1c3f08b2u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x10u) = (uint)(0x30u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138be10 (4 insns) */
uint FUN_0138be10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15aed38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c845du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138be20 (89 insns) */
uint FUN_0138be20(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148caf8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x76dc170u);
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
  edi = (uint)(((uint)GIMG(0x15aee68u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148cadcu)));
  *(uint *)(esp + 0xcu) = (uint)(0x76dc171u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aeea4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148cac0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x76dc172u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aeee0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148cab4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x7114773u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00c41210));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00c40e80));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c41b00));
  *(uint *)(esp + 0x10u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aef1cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148caa8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x7114774u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x30u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aef58u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138c030 (4 insns) */
uint FUN_0138c030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15aee68u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c845eu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138c040 (245 insns) */
uint FUN_0138c040(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cb74u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71147e5u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aefd0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x13ed4e4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71147e6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af00cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1447360u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71147e7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae33d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3400));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693120));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695040));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5700));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af048u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00b1fbf0));
  ebp = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cb68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71147eau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af084u)));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(0x220u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x71147ebu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f26c60));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26aa0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27ec0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  fr = (*(uchar *)((uint)GIMG(0x16c847cu))) & 0x1u;
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  if ((!(fr == 0u))) goto L_138c23c;
  fa = (*(uint *)((uint)GIMG(0x16c847cu))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x16c847cu)) = (uint)(fr);
L_138c23c: ;
  *(uint *)(esp + 0x18u) = (uint)(0x224u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af0c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x13f2d1cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x71147e8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af0fcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cb50u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71147e9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af138u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1452778u)));
  *(uint *)(esp + 0x14u) = (uint)(0x78d5a93u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(0x1e0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af174u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1452784u)));
  *(uint *)(esp + 0x14u) = (uint)(0x78d5a94u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af1b0u)));
  *(uint *)(esp + 0x18u) = (uint)(0x1e4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x16c8478u)) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cb3cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x78d5895u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x1e8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af1ecu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cb28u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71148e7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae33d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3400));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693120));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695040));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5700));
  *(uint *)(esp + 0x18u) = (uint)(0x1f4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af228u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cb18u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71148eau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x18u) = (uint)(0x204u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af264u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)sys_gui));
  ebp = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cb08u)));
  *(uint *)(esp + 0x14u) = (uint)(0x71148e9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ce27a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26ca0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0103c3a0));
  *(uint *)(esp + 0x18u) = (uint)(0x20cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af2a0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af2dcu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca94u)));
  *(uint *)(esp + 0x14u) = (uint)(0x76ca8d3u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2d430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26d30));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26dd0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f298f0));
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138c5c0 (4 insns) */
uint FUN_0138c5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15aefd0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c845fu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138c5d0 (105 insns) */
uint FUN_0138c5d0(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1411e88u)));
  *(uint *)(esp + 0xcu) = (uint)(0x711477du);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15af358u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x13fc340u)));
  *(uint *)(esp + 0xcu) = (uint)(0x711477eu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x10u) = (uint)(0x3cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15af394u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148cba4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x711477cu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x78u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15af3d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148cb94u)));
  *(uint *)(esp + 0xcu) = (uint)(0x711477fu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x7cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15af40cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148cb88u)));
  *(uint *)(esp + 0xcu) = (uint)(0x78fe86au);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15af448u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15af484u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148cb80u)));
  *(uint *)(esp + 0xcu) = (uint)(0x711477bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00f2e440));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00f26e10));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00f26eb0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00f29a40));
  *(uint *)(esp + 0x10u) = (uint)(0x84u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138c840 (4 insns) */
uint FUN_0138c840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15af358u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c846cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138c850 (563 insns) */
uint FUN_0138c850(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ce24u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e68u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x150u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af500u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ce0cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7c8cbfeu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  ebp = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x34u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x170u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af53cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cdf4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7c8d9a6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x174u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af578u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cde0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e69u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae33d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3400));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693120));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695040));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af5b4u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5700));
  *(uint *)(esp + 0x18u) = (uint)(0x15cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cdd4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7579cb4u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(ebp);
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x16cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af5f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cdc4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7734a68u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x175u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af62cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cdb0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7749ad3u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2ae60));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26ef0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26f90));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29b90));
  *(uint *)(esp + 0x18u) = (uint)(0x178u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af668u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd98u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7749afeu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x238u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af6a4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd90u)));
  *(uint *)(esp + 0x14u) = (uint)(0x72a9b58u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2f6c0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27ee0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af6e0u)));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26fd0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29ce0));
  *(uint *)(esp + 0x18u) = (uint)(0x2bf4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca94u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e6au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2f4f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27010));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f270b0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29e30));
  *(uint *)(esp + 0x18u) = (uint)(0x23cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af71cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd88u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e6cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2f1b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f28ce0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f270f0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29f80));
  *(uint *)(esp + 0x18u) = (uint)(0x2c10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af758u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd80u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e70u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0xb8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af794u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd74u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e71u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0xf4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af7d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e72u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af80cu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0x7cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1412cf4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e76u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x78u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af848u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd5cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e77u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x2c2cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af884u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd4cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7906d3cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x2c0cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af8c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd38u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7cf8e1bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f27170));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f25d80));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x18u) = (uint)(0x68u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af8fcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd28u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e78u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af938u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(0x130u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd0cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7f33740u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x2c50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af974u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ccfcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7f33741u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2b8d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27200));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a100));
  *(uint *)(esp + 0x18u) = (uint)(0x2c54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af9b0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ccecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7ea0c00u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x2c30u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15af9ecu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ccd8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7ea0c10u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae33d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3400));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693120));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695040));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5700));
  *(uint *)(esp + 0x18u) = (uint)(0x2c3cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afa28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ccc8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7ea0c20u);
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
  edi = (uint)(((uint)GIMG(0x15afa64u)));
  *(uint *)(esp + 0x18u) = (uint)(0x2c4cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ccacu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e67u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x2c94u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afaa0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cc90u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e6fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x18u) = (uint)(0x2ca0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afadcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cc74u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e6du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afb18u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cc58u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e6eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afb54u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cc4cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e6bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2f5e0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27290));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f27330));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a250));
  *(uint *)(esp + 0x18u) = (uint)(0x2c6cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afb90u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cc28u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7749ad2u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c95780));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c6adc0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c4e0));
  *(uint *)(esp + 0x18u) = (uint)(0x2c80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afbccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cc10u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e73u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  ebx = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ebp = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afc08u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cbf4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e74u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x5cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afc44u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cbdcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7102e75u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x18u) = (uint)(0x60u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afc80u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afcbcu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cbb4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x74b9f5au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x64u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138d550 (4 insns) */
uint FUN_0138d550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15af500u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c846du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138d560 (159 insns) */
uint FUN_0138d560(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd28u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7905d42u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f26be0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f26c20));
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f2a510));
  *(uint *)(esp + 0x18u) = (uint)(0x130u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afd38u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cdc4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7734a68u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x175u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afd74u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd98u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7905d3cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x238u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afdb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd80u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7905d3eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afdecu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0xb8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd74u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7905d3fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0xf4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afe28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7905d40u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f293f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f268b0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f25b60));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f28880));
  *(uint *)(esp + 0x18u) = (uint)(0x7cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afe64u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1412cf4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7905d41u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x78u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afea0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148ca94u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7be36efu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2f4f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f270b0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29e30));
  *(uint *)(esp + 0x18u) = (uint)(0x23cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15afedcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15aff18u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x148cd90u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7be710bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00f2f6c0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00f27ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00f26fd0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29ce0));
  *(uint *)(esp + 0x18u) = (uint)(0x2bf4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138d8e0 (4 insns) */
uint FUN_0138d8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15afd38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c846eu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138d8f0 (73 insns) */
uint FUN_0138d8f0(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148ce74u)));
  *(uint *)(esp + 0xcu) = (uint)(0x72ab171u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac87c0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac87f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00694c80));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694c10));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbbc0));
  *(uint *)(esp + 0x10u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15aff90u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148ce5cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x72ab172u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15affccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148ce40u)));
  *(uint *)(esp + 0xcu) = (uint)(0x72ab173u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b0008u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b0044u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x148ce34u)));
  *(uint *)(esp + 0xcu) = (uint)(0x72ab174u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac87c0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac87f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00694c80));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694c10));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbbc0));
  *(uint *)(esp + 0x10u) = (uint)(0x2cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138daa0 (4 insns) */
uint FUN_0138daa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15aff90u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c846fu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dab0 (21 insns) */
uint FUN_0138dab0(void)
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
  edi = (uint)(((uint)GIMG(0x16c8498u)));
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

/* lifted from 0x0138db10 (6 insns) */
uint FUN_0138db10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c84c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c84ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c84d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c84d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138db40 (6 insns) */
uint FUN_0138db40(void)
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
  *(float *)((uint)GIMG(0x16c84d8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138db60 (4 insns) */
uint FUN_0138db60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138db70 (4 insns) */
uint FUN_0138db70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b00e0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c84f0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138db80 (21 insns) */
uint FUN_0138db80(void)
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
  edi = (uint)(((uint)GIMG(0x16c8560u)));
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

/* lifted from 0x0138dbe0 (5 insns) */
uint FUN_0138dbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c852cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8534u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dc00 (6 insns) */
uint FUN_0138dc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c859cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dc30 (12 insns) */
uint FUN_0138dc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c853cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8548u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c854cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8558u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dc90 (6 insns) */
uint FUN_0138dc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c855cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c95c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dcb0 (6 insns) */
uint FUN_0138dcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c855du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c95d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dcd0 (6 insns) */
uint FUN_0138dcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c85a0u)));
  eax = FUNCI_00b8e180(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c95e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dcf0 (4 insns) */
uint FUN_0138dcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c95f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dd00 (4 insns) */
uint FUN_0138dd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9670)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dd10 (4 insns) */
uint FUN_0138dd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9610)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dd20 (4 insns) */
uint FUN_0138dd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9640)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dd90 (4 insns) */
uint FUN_0138dd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b029cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c87a0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dda0 (3 insns) */
uint FUN_0138dda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b02dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c87b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ddc0 (4 insns) */
uint FUN_0138ddc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9700)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ddd0 (4 insns) */
uint FUN_0138ddd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c96a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dde0 (4 insns) */
uint FUN_0138dde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c96d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138deb0 (6 insns) */
uint FUN_0138deb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c884cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dee0 (4 insns) */
uint FUN_0138dee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c98e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138def0 (4 insns) */
uint FUN_0138def0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9880)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138df00 (4 insns) */
uint FUN_0138df00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c98b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138df10 (3 insns) */
uint FUN_0138df10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138df30 (7 insns) */
uint FUN_0138df30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c882cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138df50 (7 insns) */
uint FUN_0138df50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c8830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138df70 (6 insns) */
uint FUN_0138df70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c8874u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9730)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138df90 (6 insns) */
uint FUN_0138df90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c8875u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9740)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138dfb0 (15 insns) */
uint FUN_0138dfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d3b8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c887cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9750)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8878u)));
  *(uint *)((uint)GIMG(0x16c8878u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8884u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e010 (15 insns) */
uint FUN_0138e010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d3d0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c888cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9760)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8888u)));
  *(uint *)((uint)GIMG(0x16c8888u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8894u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e070 (15 insns) */
uint FUN_0138e070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d3ecu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x148d3e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c889cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9770)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c88a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8898u)));
  *(uint *)((uint)GIMG(0x16c8898u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c88a4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e0d0 (15 insns) */
uint FUN_0138e0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d404u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c88acu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9780)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c88b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c88a8u)));
  *(uint *)((uint)GIMG(0x16c88a8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c88b4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e130 (15 insns) */
uint FUN_0138e130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d420u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c88bcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9790)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c88c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c88b8u)));
  *(uint *)((uint)GIMG(0x16c88b8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c88c4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e190 (15 insns) */
uint FUN_0138e190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d440u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c88ccu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c97a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c88d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c88c8u)));
  *(uint *)((uint)GIMG(0x16c88c8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c88d4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e1f0 (15 insns) */
uint FUN_0138e1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d460u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c88dcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c97b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c88e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c88d8u)));
  *(uint *)((uint)GIMG(0x16c88d8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c88e4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e240 (15 insns) */
uint FUN_0138e240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d478u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c88ecu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c97c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c88f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c88e8u)));
  *(uint *)((uint)GIMG(0x16c88e8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c88f4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e290 (15 insns) */
uint FUN_0138e290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d490u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c88fcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c97d0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c88f8u)));
  *(uint *)((uint)GIMG(0x16c88f8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8904u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e2e0 (15 insns) */
uint FUN_0138e2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d4a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c890cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c97e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8910u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8908u)));
  *(uint *)((uint)GIMG(0x16c8908u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8914u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e330 (15 insns) */
uint FUN_0138e330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d4c4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c891cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c97f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8918u)));
  *(uint *)((uint)GIMG(0x16c8918u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8924u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e380 (15 insns) */
uint FUN_0138e380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d4e0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c892cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9800)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8928u)));
  *(uint *)((uint)GIMG(0x16c8928u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8934u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e3d0 (15 insns) */
uint FUN_0138e3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d500u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c893cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9810)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8940u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8938u)));
  *(uint *)((uint)GIMG(0x16c8938u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8944u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e430 (14 insns) */
uint FUN_0138e430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c894cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9820)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8948u)));
  *(uint *)((uint)GIMG(0x16c8948u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16c8954u)) = (uint)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e480 (14 insns) */
uint FUN_0138e480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d52cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c895cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9830)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8958u)));
  *(uint *)((uint)GIMG(0x16c8958u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16c8964u)) = (uint)(0x3u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e4d0 (14 insns) */
uint FUN_0138e4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d548u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c896cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9840)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8970u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8968u)));
  *(uint *)((uint)GIMG(0x16c8968u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16c8974u)) = (uint)(0x7u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e520 (15 insns) */
uint FUN_0138e520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d560u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c897cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9850)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8978u)));
  *(uint *)((uint)GIMG(0x16c8978u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8984u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e580 (15 insns) */
uint FUN_0138e580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d574u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eecd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c898cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9860)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c8990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8988u)));
  *(uint *)((uint)GIMG(0x16c8988u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c8994u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e5e0 (15 insns) */
uint FUN_0138e5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148d58cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f1cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c899cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15b0534u))));
  tmp = (uint)(((uint)FUN_013c9870)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16c89a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15b0534u)) = (uint)(((uint)GIMG(0x16c8998u)));
  *(uint *)((uint)GIMG(0x16c8998u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16c89a4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e640 (11 insns) */
uint FUN_0138e640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  fa = (*(uint *)((uint)GIMG(0x16c8b40u))) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_138e659;
  eax = (uint)(FUN_00f474d0());
  *(uchar *)((uint)GIMG(0x16c8b48u)) = (uchar)(0x1u);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_138e660;
L_138e659: ;
  *(uchar *)((uint)GIMG(0x16c8b48u)) = (uchar)(0x0u);
L_138e660: ;
  tmp = (uint)(((uint)FUN_013c9950)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e670 (3 insns) */
uint FUN_0138e670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0598u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8cdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e860 (7 insns) */
uint FUN_0138e860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8ce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8ce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e8a0 (7 insns) */
uint FUN_0138e8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e8e0 (7 insns) */
uint FUN_0138e8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b06e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e920 (4 insns) */
uint FUN_0138e920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c99e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e930 (4 insns) */
uint FUN_0138e930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9980)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e940 (4 insns) */
uint FUN_0138e940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c99b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e950 (3 insns) */
uint FUN_0138e950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0598u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8d40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e970 (4 insns) */
uint FUN_0138e970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8becu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e990 (4 insns) */
uint FUN_0138e990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8c00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e9b0 (6 insns) */
uint FUN_0138e9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c74u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138e9e0 (6 insns) */
uint FUN_0138e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8c84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8c88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ea10 (6 insns) */
uint FUN_0138ea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8bf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8bf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8bf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ea40 (5 insns) */
uint FUN_0138ea40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8c20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ea60 (5 insns) */
uint FUN_0138ea60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8bacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ea90 (7 insns) */
uint FUN_0138ea90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8d30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eac0 (7 insns) */
uint FUN_0138eac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8c0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eaf0 (7 insns) */
uint FUN_0138eaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8cd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eb20 (7 insns) */
uint FUN_0138eb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8bb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8bbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eb50 (6 insns) */
uint FUN_0138eb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eb80 (6 insns) */
uint FUN_0138eb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ebb0 (12 insns) */
uint FUN_0138ebb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8d54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d74u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ec10 (19 insns) */
uint FUN_0138ec10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8cf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8d2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eca0 (6 insns) */
uint FUN_0138eca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c8c73u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9960)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ecc0 (6 insns) */
uint FUN_0138ecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c8cecu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eda0 (4 insns) */
uint FUN_0138eda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8e44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138edc0 (6 insns) */
uint FUN_0138edc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8e28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8e2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138edf0 (5 insns) */
uint FUN_0138edf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8dd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ee10 (6 insns) */
uint FUN_0138ee10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8e3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ee40 (12 insns) */
uint FUN_0138ee40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8de8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8df8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eea0 (6 insns) */
uint FUN_0138eea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b08b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c8dc8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eed0 (4 insns) */
uint FUN_0138eed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b08b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c8dc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138eef0 (6 insns) */
uint FUN_0138eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c8dfcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9a10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ef10 (6 insns) */
uint FUN_0138ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c8dfdu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9a20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ef30 (8 insns) */
uint FUN_0138ef30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c8e48u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c9a30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ef50 (6 insns) */
uint FUN_0138ef50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c8e84u)));
  FUN_007cef40(ecx);
  tmp = (uint)(((uint)FUN_013c9a40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ef70 (3 insns) */
uint FUN_0138ef70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8fb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ef90 (4 insns) */
uint FUN_0138ef90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138efb0 (4 insns) */
uint FUN_0138efb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8efcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138efd0 (6 insns) */
uint FUN_0138efd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8f28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f000 (6 insns) */
uint FUN_0138f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8f3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f030 (6 insns) */
uint FUN_0138f030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ef0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8ef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f060 (5 insns) */
uint FUN_0138f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f080 (5 insns) */
uint FUN_0138f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f0b0 (7 insns) */
uint FUN_0138f0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8fa4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f0e0 (7 insns) */
uint FUN_0138f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f110 (7 insns) */
uint FUN_0138f110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f140 (7 insns) */
uint FUN_0138f140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ed8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f170 (6 insns) */
uint FUN_0138f170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f1a0 (6 insns) */
uint FUN_0138f1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f1d0 (12 insns) */
uint FUN_0138f1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8fccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8fecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f230 (19 insns) */
uint FUN_0138f230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c8f60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c8f8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8f9cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f2c0 (6 insns) */
uint FUN_0138f2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c8f14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f2f0 (4 insns) */
uint FUN_0138f2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c8fa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f370 (5 insns) */
uint FUN_0138f370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c8ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c8ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f390 (12 insns) */
uint FUN_0138f390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9020u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c902cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9030u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c903cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9040u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f3f0 (6 insns) */
uint FUN_0138f3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c904cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f420 (4 insns) */
uint FUN_0138f420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c9048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f440 (6 insns) */
uint FUN_0138f440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9044u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9a50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f460 (6 insns) */
uint FUN_0138f460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9045u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9a60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f480 (3 insns) */
uint FUN_0138f480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f560 (7 insns) */
uint FUN_0138f560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0aa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c91a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0aa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c91a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0aa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c91acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f5a0 (7 insns) */
uint FUN_0138f5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0aacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9198u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0ab0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c919cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0ab4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c91a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f5e0 (5 insns) */
uint FUN_0138f5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c907cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f600 (12 insns) */
uint FUN_0138f600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9088u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c908cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9098u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c909cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c90a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c90a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c90a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f660 (6 insns) */
uint FUN_0138f660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c90acu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9a70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f680 (6 insns) */
uint FUN_0138f680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c90adu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9a80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f6a0 (6 insns) */
uint FUN_0138f6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c90d8u)));
  eax = FUNCI_007f1e60(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c9a90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f6c0 (3 insns) */
uint FUN_0138f6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c90d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f6e0 (4 insns) */
uint FUN_0138f6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0a9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13eb960u)));
  *(uint *)((uint)GIMG(0x16c916cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f700 (3 insns) */
uint FUN_0138f700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0bd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c92ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f720 (4 insns) */
uint FUN_0138f720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f740 (4 insns) */
uint FUN_0138f740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c921cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f760 (6 insns) */
uint FUN_0138f760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9240u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f790 (6 insns) */
uint FUN_0138f790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c924cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9250u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f7c0 (6 insns) */
uint FUN_0138f7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c920cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9210u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f7f0 (5 insns) */
uint FUN_0138f7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c923cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f810 (5 insns) */
uint FUN_0138f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c91e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c91ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c91f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f840 (7 insns) */
uint FUN_0138f840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c92bcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c92c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f870 (7 insns) */
uint FUN_0138f870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9224u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c922cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f8a0 (7 insns) */
uint FUN_0138f8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c926cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9270u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f8d0 (7 insns) */
uint FUN_0138f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c91f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c91f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c91fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f900 (6 insns) */
uint FUN_0138f900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c925cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f930 (6 insns) */
uint FUN_0138f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c92d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f960 (12 insns) */
uint FUN_0138f960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c92e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c92e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c92f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9300u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138f9c0 (19 insns) */
uint FUN_0138f9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c927cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c928cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c929cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c92a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c92b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fa50 (6 insns) */
uint FUN_0138fa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0bf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c9230u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fa80 (4 insns) */
uint FUN_0138fa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0bf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c92b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fb00 (3 insns) */
uint FUN_0138fb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c949cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fb20 (4 insns) */
uint FUN_0138fb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c948cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fb40 (6 insns) */
uint FUN_0138fb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c94acu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c94b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fb70 (6 insns) */
uint FUN_0138fb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c94b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c94c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fba0 (6 insns) */
uint FUN_0138fba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c94a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c94a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fbd0 (5 insns) */
uint FUN_0138fbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c943cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fbf0 (5 insns) */
uint FUN_0138fbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9498u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fc20 (12 insns) */
uint FUN_0138fc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9440u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c944cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c945cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9460u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fc80 (6 insns) */
uint FUN_0138fc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0c38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x148f078u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c940cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fcb0 (4 insns) */
uint FUN_0138fcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0c38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c9408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fcd0 (6 insns) */
uint FUN_0138fcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9464u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9aa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fcf0 (6 insns) */
uint FUN_0138fcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9465u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9ab0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fd10 (14 insns) */
uint FUN_0138fd10(void)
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
  tmp = (uint)(0x88u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c9468u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c9ac0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fd40 (3 insns) */
uint FUN_0138fd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0c98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c95bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fd60 (4 insns) */
uint FUN_0138fd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c94ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fd80 (4 insns) */
uint FUN_0138fd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fda0 (6 insns) */
uint FUN_0138fda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9530u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fdd0 (6 insns) */
uint FUN_0138fdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c953cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fe00 (6 insns) */
uint FUN_0138fe00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c94f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c94fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fe30 (5 insns) */
uint FUN_0138fe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9528u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fe50 (5 insns) */
uint FUN_0138fe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c94ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fe80 (7 insns) */
uint FUN_0138fe80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c95acu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c95b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138feb0 (7 insns) */
uint FUN_0138feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c950cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9510u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138fee0 (7 insns) */
uint FUN_0138fee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c955cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9560u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9564u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ff10 (7 insns) */
uint FUN_0138ff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c94d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c94e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c94e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ff40 (6 insns) */
uint FUN_0138ff40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c954cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ff70 (6 insns) */
uint FUN_0138ff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c95c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0138ffa0 (12 insns) */
uint FUN_0138ffa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c95d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c95d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c95e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390000 (19 insns) */
uint FUN_01390000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9568u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c956cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c957cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c958cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9590u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c959cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c95a4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390090 (6 insns) */
uint FUN_01390090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0cbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c951cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013900c0 (4 insns) */
uint FUN_013900c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0cbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c95a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013901a0 (5 insns) */
uint FUN_013901a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c963cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013901c0 (6 insns) */
uint FUN_013901c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c960cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9610u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013901f0 (12 insns) */
uint FUN_013901f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9614u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c961cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9624u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c962cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9634u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390250 (6 insns) */
uint FUN_01390250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0cf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c9670u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390280 (4 insns) */
uint FUN_01390280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0cf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c966cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013902a0 (6 insns) */
uint FUN_013902a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9644u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9ad0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013902c0 (6 insns) */
uint FUN_013902c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9645u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9ae0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013902e0 (3 insns) */
uint FUN_013902e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c978cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013904d0 (7 insns) */
uint FUN_013904d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9790u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9794u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390510 (7 insns) */
uint FUN_01390510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c974cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390550 (7 insns) */
uint FUN_01390550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9758u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c975cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0d58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390590 (6 insns) */
uint FUN_01390590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9788u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9af0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013905b0 (6 insns) */
uint FUN_013905b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9756u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9b00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390690 (6 insns) */
uint FUN_01390690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9974u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013906c0 (5 insns) */
uint FUN_013906c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c991cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013906e0 (6 insns) */
uint FUN_013906e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c997cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390710 (12 insns) */
uint FUN_01390710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9924u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c992cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9934u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c993cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9944u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390770 (6 insns) */
uint FUN_01390770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9948u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9b10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390790 (6 insns) */
uint FUN_01390790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9949u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9b20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013907b0 (4 insns) */
uint FUN_013907b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9b30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390880 (6 insns) */
uint FUN_01390880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c99e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c99e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c99e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013908b0 (5 insns) */
uint FUN_013908b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c99ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c99f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c99f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013908d0 (12 insns) */
uint FUN_013908d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c99f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c99fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a18u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390930 (6 insns) */
uint FUN_01390930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9a1cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9b40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390950 (6 insns) */
uint FUN_01390950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9a1du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9b50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013909d0 (5 insns) */
uint FUN_013909d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013909f0 (12 insns) */
uint FUN_013909f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9a44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9a64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390a50 (6 insns) */
uint FUN_01390a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9a74u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9b60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390a70 (6 insns) */
uint FUN_01390a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9a75u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9b70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390a90 (3 insns) */
uint FUN_01390a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0ed8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9b9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390ab0 (4 insns) */
uint FUN_01390ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390ad0 (6 insns) */
uint FUN_01390ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9bacu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9bb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390b00 (6 insns) */
uint FUN_01390b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9bbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9bc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390b30 (6 insns) */
uint FUN_01390b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ba4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9ba8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390b60 (5 insns) */
uint FUN_01390b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390b80 (5 insns) */
uint FUN_01390b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390bb0 (12 insns) */
uint FUN_01390bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9b34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9b54u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390c10 (6 insns) */
uint FUN_01390c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0ee0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c9b24u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390c40 (4 insns) */
uint FUN_01390c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b0ee0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c9b20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390c60 (14 insns) */
uint FUN_01390c60(void)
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
  tmp = (uint)(0x54u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16c9b58u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c9b80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390c90 (5 insns) */
uint FUN_01390c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0x803000u);
  *(uint *)((uint)GIMG(0x16c9b8cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c9b90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390cb0 (5 insns) */
uint FUN_01390cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0xe0u);
  *(uint *)((uint)GIMG(0x16c9b94u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c9b98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390df0 (5 insns) */
uint FUN_01390df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390e10 (12 insns) */
uint FUN_01390e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9c44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390e70 (6 insns) */
uint FUN_01390e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9c68u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9b90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390e90 (6 insns) */
uint FUN_01390e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9c69u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9ba0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390eb0 (3 insns) */
uint FUN_01390eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b1000u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9d1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390ed0 (4 insns) */
uint FUN_01390ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390ef0 (4 insns) */
uint FUN_01390ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390f10 (6 insns) */
uint FUN_01390f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9ce4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390f40 (6 insns) */
uint FUN_01390f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cf4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390f70 (6 insns) */
uint FUN_01390f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9cbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390fa0 (5 insns) */
uint FUN_01390fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390fc0 (5 insns) */
uint FUN_01390fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9c98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01390ff0 (7 insns) */
uint FUN_01390ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9d60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391020 (7 insns) */
uint FUN_01391020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9cd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391050 (7 insns) */
uint FUN_01391050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9d18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391080 (7 insns) */
uint FUN_01391080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ca4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9ca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013910b0 (6 insns) */
uint FUN_013910b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013910e0 (6 insns) */
uint FUN_013910e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391110 (12 insns) */
uint FUN_01391110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9d80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9d84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9da0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391170 (19 insns) */
uint FUN_01391170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9d20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9d5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391200 (5 insns) */
uint FUN_01391200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9dacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391220 (12 insns) */
uint FUN_01391220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9db0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9dc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9dd0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013912e0 (5 insns) */
uint FUN_013912e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9de0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391300 (12 insns) */
uint FUN_01391300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9de4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9df4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9e04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391360 (6 insns) */
uint FUN_01391360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9dd5u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9bb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391380 (6 insns) */
uint FUN_01391380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9dd6u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9bc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013913a0 (3 insns) */
uint FUN_013913a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b1178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca0d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391480 (7 insns) */
uint FUN_01391480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b1194u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca584u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b1198u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca588u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b119cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca58cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013914c0 (7 insns) */
uint FUN_013914c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b11a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca404u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b11a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca408u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b11a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391500 (4 insns) */
uint FUN_01391500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391520 (6 insns) */
uint FUN_01391520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9f04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9f08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391550 (5 insns) */
uint FUN_01391550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c9ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9eacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9eb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391570 (6 insns) */
uint FUN_01391570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9f20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013915a0 (12 insns) */
uint FUN_013915a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c9eb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ec4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c9ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c9ed4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391600 (6 insns) */
uint FUN_01391600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b11d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c9f10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391630 (4 insns) */
uint FUN_01391630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b11d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c9f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391650 (6 insns) */
uint FUN_01391650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9ed8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9bd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391670 (6 insns) */
uint FUN_01391670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9ed9u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9be0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391690 (7 insns) */
uint FUN_01391690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14612e4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c9f50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013916b0 (4 insns) */
uint FUN_013916b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9c30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013916c0 (4 insns) */
uint FUN_013916c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9c70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013916d0 (6 insns) */
uint FUN_013916d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c9f60u)));
  eax = FUNCI_007c3f70(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c9bf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013916f0 (6 insns) */
uint FUN_013916f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ca0d8u)));
  eax = FUNCI_007c3f70(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c9c00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391710 (4 insns) */
uint FUN_01391710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9cb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391720 (6 insns) */
uint FUN_01391720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ca260u)));
  eax = FUNCI_007c3f70(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c9c10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391740 (14 insns) */
uint FUN_01391740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  *(uint *)((uint)GIMG(0x16ca3d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca3fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ca400u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391780 (6 insns) */
uint FUN_01391780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ca410u)));
  eax = FUNCI_007c3f70(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c9c20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013917a0 (4 insns) */
uint FUN_013917a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9cf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013917b0 (3 insns) */
uint FUN_013917b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b14f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391830 (5 insns) */
uint FUN_01391830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16ca628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca62cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391850 (12 insns) */
uint FUN_01391850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ca604u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16ca608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca60cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca614u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16ca618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca61cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ca624u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013918b0 (6 insns) */
uint FUN_013918b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ca634u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9d10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013918d0 (6 insns) */
uint FUN_013918d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ca635u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9d20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391950 (5 insns) */
uint FUN_01391950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d6678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d667cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391970 (12 insns) */
uint FUN_01391970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d6684u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d668cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6694u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d669cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d66a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d66a4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013919d0 (6 insns) */
uint FUN_013919d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d66a8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9d30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013919f0 (6 insns) */
uint FUN_013919f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d66a9u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9d40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391ad0 (5 insns) */
uint FUN_01391ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d672cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391af0 (12 insns) */
uint FUN_01391af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d675cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d676cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d677cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391b50 (6 insns) */
uint FUN_01391b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6780u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9db0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391b70 (6 insns) */
uint FUN_01391b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6781u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9dc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391b90 (6 insns) */
uint FUN_01391b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6788u)));
  eax = FUNCI_00fbe050(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c9e40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391bb0 (4 insns) */
uint FUN_01391bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9e30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391bc0 (21 insns) */
uint FUN_01391bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)FUN_013c9dd0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16d6d30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d6cu)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391c20 (21 insns) */
uint FUN_01391c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)FUN_013c9e00)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16d6d70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6d9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6da0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6da8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d6dacu)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391ce0 (5 insns) */
uint FUN_01391ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d6dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6de0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391d00 (12 insns) */
uint FUN_01391d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d6de4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6df4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6e04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391d60 (6 insns) */
uint FUN_01391d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6e08u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9e50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391d80 (6 insns) */
uint FUN_01391d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6e09u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9e60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391da0 (8 insns) */
uint FUN_01391da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16d6e30u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c9e70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391dc0 (4 insns) */
uint FUN_01391dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9e80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391dd0 (4 insns) */
uint FUN_01391dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9ea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391ea0 (6 insns) */
uint FUN_01391ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d6ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6ed4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d6ed8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391ed0 (5 insns) */
uint FUN_01391ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d6e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6e84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391ef0 (12 insns) */
uint FUN_01391ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d6e88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6e98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6ea8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391f50 (6 insns) */
uint FUN_01391f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b1638u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16d6ee4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391f80 (4 insns) */
uint FUN_01391f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b1638u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16d6ee0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391fa0 (6 insns) */
uint FUN_01391fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6edcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9ec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391fc0 (6 insns) */
uint FUN_01391fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6eddu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9ed0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01391fe0 (3 insns) */
uint FUN_01391fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b1670u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d6f90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392060 (5 insns) */
uint FUN_01392060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d6f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392080 (12 insns) */
uint FUN_01392080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d6f68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d6f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d6f88u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013920e0 (6 insns) */
uint FUN_013920e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6f8cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9ee0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392100 (6 insns) */
uint FUN_01392100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6f8du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9ef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392180 (6 insns) */
uint FUN_01392180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6fa4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9f00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013921a0 (6 insns) */
uint FUN_013921a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d6fa5u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9f10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013921c0 (178 insns) */
uint FUN_013921c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  xm[1].q[0] = xm[1].q[1] = 0;
  fp[0] = ghidra_sqrt(fp[0]);
  xm[2].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d6fa8u)) = xm[3].u[0];
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d6facu)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d6fb8u)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d6fbcu)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d6fc8u)) = xm[4].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d6fd0u)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d6fc0u)) = xm[3].u[0];
  xm[5] = xm[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d6fccu)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d6fb0u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d6fb4u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d6fc4u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d6fd4u)) = xm[5].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[5] = xm[3];
  *(uint *)((uint)GIMG(0x16d6fe0u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d6fd8u)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d6fdcu)) = xm[5].u[0];
  xm[3] = xm[0];
  xm[5] = xm[3];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d6fecu)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d6fe8u)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d6ff8u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d6ff0u)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d7000u)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d6fe4u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d6ff4u)) = xm[5].u[0];
  xm[5] = xm[4];
  *(uint *)((uint)GIMG(0x16d7004u)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  *(uint *)((uint)GIMG(0x16d6ffcu)) = xm[5].u[0];
  xm[5] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7010u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[3] = xm[0];
  *(uint *)((uint)GIMG(0x16d700cu)) = xm[4].u[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7018u)) = xm[3].u[0];
  xm[3] = xm[0];
  *(uint *)((uint)GIMG(0x16d7008u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d7014u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d701cu)) = xm[4].u[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7020u)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d7028u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7030u)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d7034u)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d7024u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d702cu)) = xm[5].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7040u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[5] = xm[4];
  *(uint *)((uint)GIMG(0x16d703cu)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d7044u)) = xm[3].u[0];
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7048u)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7058u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d7050u)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d7038u)) = xm[5].u[0];
  xm[5] = xm[0];
  *(uint *)((uint)GIMG(0x16d704cu)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d7054u)) = xm[5].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7060u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[5] = xm[4];
  *(uint *)((uint)GIMG(0x16d7064u)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d705cu)) = xm[5].u[0];
  xm[3] = xm[0];
  xm[5] = xm[3];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7070u)) = xm[3].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d7068u)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)((uint)GIMG(0x13f7120u)));
  *(uint *)((uint)GIMG(0x16d7074u)) = xm[3].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7088u)) = xm[3].u[0];
  xm[4] = xm[0];
  *(uint *)((uint)GIMG(0x16d707cu)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d7080u)) = xm[4].u[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d7094u)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d708cu)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  *(uint *)((uint)GIMG(0x16d70a0u)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d706cu)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d7078u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d7084u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d7090u)) = xm[5].u[0];
  xm[5] = xm[4];
  *(uint *)((uint)GIMG(0x16d709cu)) = xm[4].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d7098u)) = xm[5].u[0];
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[5] = xm[0];
  *(uint *)((uint)GIMG(0x16d70a4u)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d70a8u)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d70acu)) = xm[5].u[0];
  xm[3] = xm[0];
  xm[4] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)((uint)GIMG(0x16d70b8u)) = xm[3].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[1] = xm[0];
  *(uint *)((uint)GIMG(0x16d70b0u)) = xm[5].u[0];
  *(uint *)((uint)GIMG(0x16d70b4u)) = xm[4].u[0];
  *(uint *)((uint)GIMG(0x16d70bcu)) = xm[3].u[0];
  *(uint *)((uint)GIMG(0x16d70c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d70c4u)) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013925d0 (6 insns) */
uint FUN_013925d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d7154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d7158u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d715cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392600 (5 insns) */
uint FUN_01392600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d70f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d70fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d7100u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392620 (12 insns) */
uint FUN_01392620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d7104u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d7108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d710cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d7110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d7114u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d7118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d711cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d7120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d7124u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392680 (6 insns) */
uint FUN_01392680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b174cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16d70f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013926b0 (4 insns) */
uint FUN_013926b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b174cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16d70f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013926d0 (6 insns) */
uint FUN_013926d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d70edu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9f20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013926f0 (6 insns) */
uint FUN_013926f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d70eeu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9f30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392710 (4 insns) */
uint FUN_01392710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9f40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392720 (4 insns) */
uint FUN_01392720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c9f70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392730 (3 insns) */
uint FUN_01392730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d979cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392920 (7 insns) */
uint FUN_01392920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d97a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d97a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d97a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392960 (7 insns) */
uint FUN_01392960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9758u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d975cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013929a0 (7 insns) */
uint FUN_013929a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9768u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d976cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013929e0 (6 insns) */
uint FUN_013929e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d9798u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9fa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392a00 (6 insns) */
uint FUN_01392a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d9766u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9fb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392a20 (3 insns) */
uint FUN_01392a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d98e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392c10 (7 insns) */
uint FUN_01392c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d98e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d98ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d98f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392c50 (7 insns) */
uint FUN_01392c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9864u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9868u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d986cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392c90 (7 insns) */
uint FUN_01392c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d98b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d98b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b3e68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d98bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392cd0 (6 insns) */
uint FUN_01392cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d98b1u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c9fc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392cf0 (6 insns) */
uint FUN_01392cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16d98b0u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c9fd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392dd0 (5 insns) */
uint FUN_01392dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16d9f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392df0 (6 insns) */
uint FUN_01392df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d998cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392e20 (12 insns) */
uint FUN_01392e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16d9f04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d9f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16d9f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16d9f24u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392e80 (5 insns) */
uint FUN_01392e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9994u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16d9998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d999cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392ea0 (5 insns) */
uint FUN_01392ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99a0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16d99a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392ec0 (5 insns) */
uint FUN_01392ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99acu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16d99b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392ee0 (5 insns) */
uint FUN_01392ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99b8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16d99bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392f00 (5 insns) */
uint FUN_01392f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99c4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16d99c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392f20 (5 insns) */
uint FUN_01392f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99d0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16d99d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392f40 (5 insns) */
uint FUN_01392f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99dcu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16d99e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392f60 (5 insns) */
uint FUN_01392f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99e8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16d99ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392f80 (5 insns) */
uint FUN_01392f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d99f4u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16d99f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d99fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392fa0 (5 insns) */
uint FUN_01392fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a00u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16d9a04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392fc0 (5 insns) */
uint FUN_01392fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a0cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16d9a10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01392fe0 (5 insns) */
uint FUN_01392fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a18u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16d9a1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393000 (5 insns) */
uint FUN_01393000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a24u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16d9a28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393020 (5 insns) */
uint FUN_01393020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a30u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16d9a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393040 (5 insns) */
uint FUN_01393040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a3cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16d9a40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393060 (5 insns) */
uint FUN_01393060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a48u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16d9a4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393080 (5 insns) */
uint FUN_01393080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a54u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16d9a58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013930a0 (5 insns) */
uint FUN_013930a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a60u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16d9a64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013930c0 (5 insns) */
uint FUN_013930c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a6cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16d9a70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013930e0 (5 insns) */
uint FUN_013930e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a78u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16d9a7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393100 (5 insns) */
uint FUN_01393100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a84u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16d9a88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393120 (5 insns) */
uint FUN_01393120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a90u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16d9a94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9a98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393140 (5 insns) */
uint FUN_01393140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9a9cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16d9aa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9aa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393160 (5 insns) */
uint FUN_01393160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9aa8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16d9aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9ab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393180 (5 insns) */
uint FUN_01393180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9ab4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16d9ab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9abcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013931a0 (5 insns) */
uint FUN_013931a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9ac0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16d9ac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9ac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013931c0 (5 insns) */
uint FUN_013931c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9accu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16d9ad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9ad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013931e0 (5 insns) */
uint FUN_013931e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9ad8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16d9adcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9ae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01393200 (5 insns) */
uint FUN_01393200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16d9ae4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16d9ae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16d9aecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
