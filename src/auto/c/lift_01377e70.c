/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01377e70 (18 insns) */
uint FUN_01377e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14833e8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2098u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14833e8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0f3cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01377ec0 (140 insns) */
uint FUN_01377ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b209cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20a0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20b0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20bcu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b20c0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b20c4u)) = (uint)(eax);
  eax = (uint)(0x14u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20ccu)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20d8u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14833d0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20e8u)) = (uint)(((uint)GIMG(0x14833d0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20f0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b20f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2100u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x2u);
  tmp = (uint)(((uint)GIMG(0x14587e4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2104u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2108u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b210cu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b2110u)) = (uint)(((uint)GIMG(0x14587e4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2118u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b211cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2120u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1414a84u)));
  esp += 0x38u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2128u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14833f8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b212cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2130u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2134u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2138u)) = (uint)(((uint)GIMG(0x14833f8u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b213cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2140u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2144u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2148u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b214cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2150u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1433750u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2158u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b215cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2160u)) = (uint)(((uint)GIMG(0x1433750u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2164u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2168u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b216cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2170u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2178u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b217cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2180u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2184u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2188u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b218cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2190u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2194u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2198u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b219cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b21a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b21acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b21a4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378160 (18 insns) */
uint FUN_01378160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1411e78u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a7750u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1411e78u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad3d0u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013781a0 (58 insns) */
uint FUN_013781a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482640u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16b10a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7758u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a775cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7760u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7768u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483404u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a776cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7770u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a7774u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7778u)) = (uint)(((uint)GIMG(0x1483404u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0f3cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a777cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7780u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x15a7784u)) = (uint)(0x8u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7788u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a778cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7790u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7798u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a779cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a77a0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a77a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a77a8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a77acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a77b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a77b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a77b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x15a77c0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a77c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a77bcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013782c0 (18 insns) */
uint FUN_013782c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1bc0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0dacu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378300 (58 insns) */
uint FUN_01378300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bc8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1bccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bd0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bd8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1be0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1be4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1be8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1becu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bf0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1bf4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bf8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c00u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c08u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c0cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c10u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c18u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1c1cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c20u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c28u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1c30u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c34u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c2cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378400 (18 insns) */
uint FUN_01378400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b18a0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad5b8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378440 (58 insns) */
uint FUN_01378440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18c0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b18c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18c8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18d0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b18d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18e8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18f0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18f8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b18fcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1900u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1908u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1910u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1914u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b190cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378550 (18 insns) */
uint FUN_01378550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b3920u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0e44u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378590 (58 insns) */
uint FUN_01378590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3928u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b392cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3930u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3938u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b393cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3940u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b3944u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3948u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b394cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3950u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b3954u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3958u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b395cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3960u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3964u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3968u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b396cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3970u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3978u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b397cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3980u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3988u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b3990u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3994u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b398cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013786a0 (18 insns) */
uint FUN_013786a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1990u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad58cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013786e0 (58 insns) */
uint FUN_013786e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1998u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b199cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19a0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19a8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19b0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b19b4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19b8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19c0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b19c4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19c8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19d0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19d8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19e0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19e8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b19ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1a00u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a04u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19fcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013787f0 (18 insns) */
uint FUN_013787f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2f98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0f10u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378830 (58 insns) */
uint FUN_01378830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fa0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fa4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fa8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2facu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fb0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fb8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2fbcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fc0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fc8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2fccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fd0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fd8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fe0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fe4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fe8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ff0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2ff4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ff8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3000u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b3008u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b300cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3004u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378940 (18 insns) */
uint FUN_01378940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2700u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b04u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378980 (58 insns) */
uint FUN_01378980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2708u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b270cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2710u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2718u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b271cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2720u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2724u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2728u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b272cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2730u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2734u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2738u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b273cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2740u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2748u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b274cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2750u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2758u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b275cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2760u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2768u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2770u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2774u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b276cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378a90 (18 insns) */
uint FUN_01378a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2020u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b30u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378ad0 (58 insns) */
uint FUN_01378ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2028u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b202cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2030u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2038u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b203cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2040u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2044u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2048u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b204cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2050u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2054u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2058u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b205cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2060u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2068u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b206cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2070u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2078u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b207cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2080u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2088u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2090u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2094u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b208cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378be0 (18 insns) */
uint FUN_01378be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1eb8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad560u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378c20 (58 insns) */
uint FUN_01378c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ec0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ec4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ec8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1eccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ed0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ed8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1edcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ee0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ee8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1eecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ef0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ef8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f00u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f04u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f08u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f10u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1f14u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f18u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f20u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1f28u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f2cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f24u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378d30 (18 insns) */
uint FUN_01378d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1738u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0c78u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378d70 (58 insns) */
uint FUN_01378d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b173cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1740u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1744u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1748u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b174cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1750u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1758u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b175cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1760u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1768u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b176cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1770u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1778u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b177cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1780u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1784u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1788u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b178cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1790u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1794u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1798u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b179cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b17a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17a4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378e80 (18 insns) */
uint FUN_01378e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1fa8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0e7cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378ec0 (58 insns) */
uint FUN_01378ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1facu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fb0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1fb4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fb8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x9u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fc0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fc8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1fccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1fd0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fd8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1fdcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fe0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fe8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ff0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ff4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ff8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2000u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2004u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2008u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b200cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2010u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2018u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b201cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2014u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378fe0 (18 insns) */
uint FUN_01378fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1f30u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0e18u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379020 (58 insns) */
uint FUN_01379020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f38u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f3cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f40u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f48u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f50u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1f54u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f58u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f60u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1f64u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f68u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f70u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f78u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f7cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f80u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f88u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1f8cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f90u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f98u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1fa0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1fa4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f9cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379130 (18 insns) */
uint FUN_01379130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2ea8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0c10u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379170 (58 insns) */
uint FUN_01379170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2eb0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2eb4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2eb8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xbu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ec0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ec8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2eccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ed0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ed8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2edcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ee0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ee8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2eecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ef0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ef4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ef8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f00u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2f04u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f08u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f10u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2f18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f1cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f14u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379280 (18 insns) */
uint FUN_01379280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148341cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a68b0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148341cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad3a4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013792c0 (244 insns) */
uint FUN_013792c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1435f20u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0x4u);
  tmp = (uint)(((uint)GIMG(0x16b0dacu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68bcu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x145510cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68d0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a68d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68d8u)) = (uint)(((uint)GIMG(0x145510cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad5b8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68e4u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x142ed24u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a68fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6900u)) = (uint)(((uint)GIMG(0x142ed24u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0e44u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6908u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a690cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6910u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6918u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x142ed14u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a691cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6920u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6924u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6928u)) = (uint)(((uint)GIMG(0x142ed14u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad58cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a692cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6930u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6934u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6938u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a693cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6940u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x1483454u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6948u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a694cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6950u)) = (uint)(((uint)GIMG(0x1483454u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x15a6954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6958u)) = (uint)(esi);
  tmp = (uint)(((uint)GIMG(0x16b0f10u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a695cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6960u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6964u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6968u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483448u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a696cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6970u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6974u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6978u)) = (uint)(((uint)GIMG(0x1483448u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0b04u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a697cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6980u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6984u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6988u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a698cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6990u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x145a558u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6998u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a699cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69a0u)) = (uint)(((uint)GIMG(0x145a558u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0b30u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69acu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148314cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69c0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a69c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69c8u)) = (uint)(((uint)GIMG(0x148314cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad560u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69d4u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x148343cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a69ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69f0u)) = (uint)(((uint)GIMG(0x148343cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0c78u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69fcu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a00u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x15a6a04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a08u)) = (uint)(esi);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483430u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a10u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a14u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a18u)) = (uint)(((uint)GIMG(0x1483430u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0e7cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a20u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a24u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a28u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a30u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483428u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a38u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a3cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a40u)) = (uint)(((uint)GIMG(0x1483428u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0e18u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a48u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a4cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a50u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a58u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482750u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a60u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a64u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a68u)) = (uint)(((uint)GIMG(0x1482750u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0c10u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a70u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a74u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a78u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a80u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a88u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a8cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a90u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a98u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a6a9cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6aa0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6aa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6aa8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a6ab0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6ab4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6aacu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379780 (18 insns) */
uint FUN_01379780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2430u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0c4cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013797c0 (79 insns) */
uint FUN_013797c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2434u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2438u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b243cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2440u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2448u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b244cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2450u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2454u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2458u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b245cu)) = (uint)(eax);
  eax = (uint)(0x4u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2464u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2468u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b246cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2470u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f08u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2478u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b247cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2480u)) = (uint)(((uint)GIMG(0x1482f08u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2488u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b248cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2490u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2494u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2498u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b249cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24a0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b24a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24a8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24b0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b24b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24c0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b24c8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24c4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379930 (18 insns) */
uint FUN_01379930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1a08u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0fb8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379970 (137 insns) */
uint FUN_01379970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a10u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a14u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a18u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a20u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x8u);
  tmp = (uint)(((uint)GIMG(0x1482f08u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a28u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1a2cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a30u)) = (uint)(((uint)GIMG(0x1482f08u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1a38u)) = (uint)(edi);
  edi = (uint)(0x2u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a3cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a40u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x18u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1a44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a48u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14834a0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a50u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1a54u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a58u)) = (uint)(((uint)GIMG(0x14834a0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a60u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b1a64u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a68u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a70u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483494u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a78u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1a7cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a80u)) = (uint)(((uint)GIMG(0x1483494u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a88u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b1a8cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a90u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a98u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483488u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1aa0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1aa4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1aa8u)) = (uint)(((uint)GIMG(0x1483488u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ab0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b1ab4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ab8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1abcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ac0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148347cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ac8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1accu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ad0u)) = (uint)(((uint)GIMG(0x148347cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ad8u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b1adcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ae0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ae4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ae8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1aecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1af0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1af4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1af8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1afcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b00u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1b04u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b08u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b10u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b1b18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b1cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b14u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379c00 (18 insns) */
uint FUN_01379c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834acu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a78e0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834acu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad428u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379c40 (61 insns) */
uint FUN_01379c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[78]; stk[78] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145ed20u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  edi = (uint)(0x4u);
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16b0c4cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a78e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a78ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a78f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14834bcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7900u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7904u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7908u)) = (uint)(((uint)GIMG(0x14834bcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0fb8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a790cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7910u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7914u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7918u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a791cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7920u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7928u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a792cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7930u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7938u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a793cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7940u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7948u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a7950u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7954u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a794cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379d60 (18 insns) */
uint FUN_01379d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b25e8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0fe8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379da0 (76 insns) */
uint FUN_01379da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25f0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2600u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2608u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b260cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2610u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2618u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b261cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2620u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2628u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b262cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2630u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2634u)) = (uint)(((uint)GIMG(0x1482b58u)));
  *(uint *)((uint)GIMG(0x16b2638u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b263cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2640u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2644u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2648u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b264cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2650u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2658u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b265cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2660u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2668u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b266cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2670u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2678u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b2680u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2684u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b267cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379f10 (18 insns) */
uint FUN_01379f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1e18u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0cfcu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379f80 (76 insns) */
uint FUN_01379f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e20u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e24u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e28u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e30u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e38u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1e3cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e40u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e48u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1e4cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e50u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e58u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e60u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e64u)) = (uint)(((uint)GIMG(0x1482b58u)));
  *(uint *)((uint)GIMG(0x16b1e68u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e70u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1e74u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e78u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e80u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e88u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e8cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e90u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e98u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1e9cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ea0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ea8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b1eb0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1eb4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1eacu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a0f0 (18 insns) */
uint FUN_0137a0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2d68u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b10d0u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a130 (76 insns) */
uint FUN_0137a130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d70u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d74u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d78u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d80u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d88u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2d8cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d90u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d98u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2d9cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2da0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2da8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2db0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2db4u)) = (uint)(((uint)GIMG(0x1482b58u)));
  *(uint *)((uint)GIMG(0x16b2db8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2dc0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b2dc4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dc8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2dd0u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2dd8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ddcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2de0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2de4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2de8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2decu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2df0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2df8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b2e00u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2e04u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2dfcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a2a0 (18 insns) */
uint FUN_0137a2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834dcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a63d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834dcu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b1078u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a2e0 (79 insns) */
uint FUN_0137a2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482750u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0x4u);
  tmp = (uint)(((uint)GIMG(0x16b0cfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a63e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a63e4u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a63f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x145a50cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a63f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a63fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6400u)) = (uint)(((uint)GIMG(0x145a50cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0fe8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6404u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6408u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a640cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6410u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6414u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6418u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1453700u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a641cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6420u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6424u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6428u)) = (uint)(((uint)GIMG(0x1453700u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b10d0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a642cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6430u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6434u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6438u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a643cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6440u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6448u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a644cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6450u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6458u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a645cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6460u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6464u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6468u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a6470u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6474u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a646cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a450 (18 insns) */
uint FUN_0137a450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834ecu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b17b0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834ecu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad66cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a490 (60 insns) */
uint FUN_0137a490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17bcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x15a5dfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17d8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17e0u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b17e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x18u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b17ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17f0u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1800u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1808u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b180cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1810u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1818u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b1820u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1824u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b181cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a5a0 (18 insns) */
uint FUN_0137a5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483500u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6748u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483500u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b104cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a5e0 (40 insns) */
uint FUN_0137a5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f212cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16ad66cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a674cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6750u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a6754u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6758u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a675cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6760u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6768u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a676cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6770u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6778u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a677cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6780u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6788u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x20u;
  *(uint *)((uint)GIMG(0x15a6790u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6794u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a678cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a6a0 (18 insns) */
uint FUN_0137a6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1d00u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0ad8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a6e0 (138 insns) */
uint FUN_0137a6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d08u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1d0cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d10u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d18u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d20u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1d24u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d28u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d30u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d34u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d38u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d40u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d48u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d4cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d50u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d58u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1d5cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d60u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d68u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d70u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d74u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d78u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d80u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b1d84u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d88u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d90u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d98u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d9cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1da0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1da4u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1da8u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b1dacu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1db0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1db4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1db8u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1dc0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1dc4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1dc8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1dccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1dd0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b1dd4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1dd8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1ddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1de0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1de4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1de8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1decu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1df0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1df8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1dfcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e00u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e08u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b1e10u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e14u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e0cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a980 (18 insns) */
uint FUN_0137a980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b3010u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad5e4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a9c0 (138 insns) */
uint FUN_0137a9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3018u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b301cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3020u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3028u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b302cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3030u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b3034u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3038u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b303cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3040u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3044u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3048u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b304cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3050u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3058u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b305cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3060u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3068u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b306cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3070u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3078u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b307cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3080u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3084u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3088u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b308cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3090u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b3094u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3098u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b309cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30a0u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30b0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b30b4u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30b8u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b30bcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b30c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30c8u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30d8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30e0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b30e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b30ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30f0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3100u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3104u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3108u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b310cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3110u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3118u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b3120u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3124u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b311cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ac50 (18 insns) */
uint FUN_0137ac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2b38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b8cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ac90 (138 insns) */
uint FUN_0137ac90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b40u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2b44u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b48u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b50u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b58u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2b5cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b60u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b68u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b6cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b70u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b78u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b80u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b84u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b88u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b90u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2b94u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b98u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2b9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ba0u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ba8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bacu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bb0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bb8u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2bbcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bc0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2bc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bc8u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bd0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bd4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bd8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2bdcu)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2be0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b2be4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2be8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2becu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bf0u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bf8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bfcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c00u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c08u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b2c0cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c10u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2c14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c18u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c20u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c24u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c28u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c30u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2c34u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c38u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c40u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b2c48u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c4cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c44u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137af30 (18 insns) */
uint FUN_0137af30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2a20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad614u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137af90 (138 insns) */
uint FUN_0137af90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a28u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2a2cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a30u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a38u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a40u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2a44u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a48u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a50u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a54u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a58u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a60u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a68u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a6cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a70u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a78u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2a7cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a80u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a88u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a90u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a94u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a98u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2aa0u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2aa4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2aa8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ab0u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ab4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ab8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2abcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ac0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2ac4u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ac8u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b2accu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ad0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2ad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ad8u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2adcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ae0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ae4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ae8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2aecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2af0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b2af4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2af8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2afcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b00u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b08u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b0cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b10u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b18u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2b1cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b20u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b28u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b2b30u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b34u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b2cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b230 (18 insns) */
uint FUN_0137b230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b24d0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad484u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b270 (138 insns) */
uint FUN_0137b270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24d8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b24dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24f0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b24f4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24f8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2500u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2504u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2508u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b250cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2510u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2518u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b251cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2520u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2524u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2528u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b252cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2530u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2538u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b253cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2540u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2544u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2548u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b254cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2550u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2554u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2558u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b255cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2560u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2568u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b256cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2570u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2574u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2578u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b257cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2580u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2588u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b258cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2590u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2594u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2598u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b259cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25a0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b25a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b25acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25b0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25c0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25c8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b25ccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25d8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b25e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25dcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b510 (18 insns) */
uint FUN_0137b510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b28e0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0cd0u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b550 (156 insns) */
uint FUN_0137b550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b28e8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b28ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b28f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2900u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2904u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2908u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b290cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2910u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2914u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2918u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b291cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2920u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2928u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b292cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2930u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2938u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b293cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2940u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2948u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b294cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2950u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2954u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2958u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b295cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2960u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2964u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2968u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b296cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2970u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2978u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b297cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2980u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2984u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2988u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b298cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2990u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2998u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b299cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29a0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29a8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29b0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b29b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b29bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29c0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483520u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29c8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29d0u)) = (uint)(((uint)GIMG(0x1483520u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29d8u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b29dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29f0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b29f4u)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b29f8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a00u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2a04u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a08u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a10u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x24u;
  *(uint *)((uint)GIMG(0x16b2a18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a1cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a14u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b850 (18 insns) */
uint FUN_0137b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14577d0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6798u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14577d0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0d80u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b890 (134 insns) */
uint FUN_0137b890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1411e0cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  edi = (uint)(0x4u);
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16b0ad8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a679cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67a0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67b0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483558u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67b8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a67c0u)) = (uint)(((uint)GIMG(0x1483558u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad5e4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67ccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67d8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483550u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67e0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a67e8u)) = (uint)(((uint)GIMG(0x1483550u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0b8cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67f0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6800u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148353cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6808u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a680cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6810u)) = (uint)(((uint)GIMG(0x148353cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad614u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6818u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a681cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6820u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6828u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x145966cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a682cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6830u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6834u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6838u)) = (uint)(((uint)GIMG(0x145966cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x15a683cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6840u)) = (uint)(edi);
  tmp = (uint)(((uint)GIMG(0x16ad484u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6844u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6848u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a684cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6850u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148352cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6858u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a685cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6860u)) = (uint)(((uint)GIMG(0x148352cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0cd0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6868u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a686cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6870u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6878u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a687cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6880u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6884u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6888u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a688cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6890u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a6894u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6898u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a689cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a68a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68a4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137bb20 (18 insns) */
uint FUN_0137bb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483564u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a7b10u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483564u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0be4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137bb60 (60 insns) */
uint FUN_0137bb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14825fcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b1cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b20u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b28u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148356cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b30u)) = (uint)(0x6u);
  *(uint *)((uint)GIMG(0x15a7b34u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b38u)) = (uint)(((uint)GIMG(0x148356cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b40u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a7b44u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b48u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1473c68u)));
  esp += 0x18u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x15a7b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b50u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b58u)) = (uint)(0x6u);
  *(uint *)((uint)GIMG(0x15a7b5cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b60u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b68u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a7b6cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b70u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b78u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x15a7b80u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b84u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b7cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137bc80 (18 insns) */
uint FUN_0137bc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x114u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148357cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6ab8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148357cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b5cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137d7e0 (18 insns) */
uint FUN_0137d7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1b20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad640u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137d820 (76 insns) */
uint FUN_0137d820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b28u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1b2cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b30u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b38u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b40u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1b44u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b48u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b50u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1b54u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad454u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b58u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b60u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13eed28u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b68u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b6cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b70u)) = (uint)(((uint)GIMG(0x13eed28u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b78u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b7cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b80u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b88u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b90u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1b94u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b98u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ba0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1ba4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ba8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bb0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b1bb8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1bbcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1bb4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x0137d8fe: not lifted: code label inside a function (uses caller flags) */
uint FUN_0137d8fe() { ghidra_unimplemented("FUN_0137d8fe"); return 0u; }

uint LAB_0137d8fe() { ghidra_unimplemented("LAB_0137d8fe"); return 0u; }

/* lifted from 0x0137d990 (18 insns) */
uint FUN_0137d990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1350u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad4dcu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137d9d0 (114 insns) */
uint FUN_0137d9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1358u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b135cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1360u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1364u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1368u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b136cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1370u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1374u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1378u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b137cu)) = (uint)(eax);
  eax = (uint)(0x10u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1380u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1384u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1388u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b138cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1390u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13eed28u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1398u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b139cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b13a0u)) = (uint)(((uint)GIMG(0x13eed28u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b13acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483aa4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13c0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b13c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b13c8u)) = (uint)(((uint)GIMG(0x1483aa4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13d0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b13d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x1483a98u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13e8u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b13ecu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b13f0u)) = (uint)(((uint)GIMG(0x1483a98u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b13f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13f8u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b13fcu)) = (uint)(esi);
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1400u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1404u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1408u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b140cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1410u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1414u)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b1418u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b141cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1420u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1424u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1428u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b142cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1430u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x20u;
  *(uint *)((uint)GIMG(0x16b1438u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b143cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1434u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137dc10 (18 insns) */
uint FUN_0137dc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1c38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad534u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137dc50 (96 insns) */
uint FUN_0137dc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c40u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1c44u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c48u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c50u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c58u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1c5cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c60u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1c64u)) = (uint)(eax);
  eax = (uint)(0x10u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c6cu)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c70u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c78u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13eed28u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c80u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c84u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c88u)) = (uint)(((uint)GIMG(0x13eed28u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c90u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c94u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c98u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ca0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f212cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ca8u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1cacu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cb0u)) = (uint)(((uint)GIMG(0x13f212cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cb8u)) = (uint)(0x1cu);
  *(uint *)((uint)GIMG(0x16b1cbcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cc0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x15a5dfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cc8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cd0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1cd4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cd8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1cdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ce0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1ce4u)) = (uint)(esi);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ce8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cf0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x10u;
  *(uint *)((uint)GIMG(0x16b1cf8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cfcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cf4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137de20 (18 insns) */
uint FUN_0137de20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2688u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0aacu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137de60 (59 insns) */
uint FUN_0137de60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b268cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2690u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2694u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2698u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b269cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26a8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b26acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26b0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b26b4u)) = (uint)(eax);
  eax = (uint)(0x10u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26bcu)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26d8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26e0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b26e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b26f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26f4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137df70 (18 insns) */
uint FUN_0137df70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1918u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad508u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137dfb0 (58 insns) */
uint FUN_0137dfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b191cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1920u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1924u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1928u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b192cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1930u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1938u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b193cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1940u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1948u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b194cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad428u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1950u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1958u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b195cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1960u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1964u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1968u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b196cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1970u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1974u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1978u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b197cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1980u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1988u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b198cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1984u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e0c0 (18 insns) */
uint FUN_0137e0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1530u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0d54u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e100 (40 insns) */
uint FUN_0137e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1538u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b153cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1540u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1548u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b154cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1550u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1554u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1558u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b155cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1560u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1564u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1568u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b156cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1570u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x20u;
  *(uint *)((uint)GIMG(0x16b1578u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b157cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1574u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e1b0 (18 insns) */
uint FUN_0137e1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b21b0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b1140u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e1f0 (58 insns) */
uint FUN_0137e1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21b8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b21bcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f212cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21d0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b21d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b21d8u)) = (uint)(((uint)GIMG(0x13f212cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21e0u)) = (uint)(0x1cu);
  *(uint *)((uint)GIMG(0x16b21e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x15a5dfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21f8u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b21fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2200u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2208u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b220cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2210u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2214u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2218u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2220u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2224u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b221cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e310 (18 insns) */
uint FUN_0137e310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14825e8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6478u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14825e8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad454u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e810 (7 insns) */
uint FUN_0137e810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b0c3cu)));
  eax = FUNCI_0083c800(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c7d70)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b0c3cu)) = (uint)(((uint)GIMG(0x1482df4u)));
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e830 (2 insns) */
uint FUN_0137e830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ad698u)));
  eax = FUN_00e4d760(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e840 (88 insns) */
uint FUN_0137e840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  esp = (uint)&stk[84]; stk[84] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b78u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(((uint)GIMG(0x16ad4b0u)));
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x1483b6cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76b8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76c0u)) = (uint)(0x14u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b5cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76d0u)) = (uint)(0x15u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b4cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76d8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76e0u)) = (uint)(0x16u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b3cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76f0u)) = (uint)(0x17u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ec038u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7700u)) = (uint)(0x18u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x48u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b30u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7708u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a770cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7710u)) = (uint)(0x19u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b24u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7718u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a771cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7720u)) = (uint)(0x1au);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b14u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7728u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a772cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7730u)) = (uint)(0x1bu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b00u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7738u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a773cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7740u)) = (uint)(0x1cu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a774cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7748u)) = (uint)(((uint)GIMG(0x16b0be4u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e8e0 (55 insns) [esp_unbalanced] */
uint FUN_0137e8e0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  stk[74] = a4;
  stk[75] = a5;
  stk[76] = a6;
  stk[77] = a7;
  stk[78] = a8;
  stk[79] = a9;
  stk[80] = a10;
  stk[81] = a11;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b3cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76f0u)) = (uint)(0x17u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ec038u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7700u)) = (uint)(0x18u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x48u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b30u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7708u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a770cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7710u)) = (uint)(0x19u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b24u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7718u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a771cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7720u)) = (uint)(0x1au);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b14u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7728u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a772cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7730u)) = (uint)(0x1bu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b00u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7738u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a773cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7740u)) = (uint)(0x1cu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a774cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7748u)) = (uint)(((uint)GIMG(0x16b0be4u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0137e8e0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11) { return FUN_0137e8e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11); }

/* lifted from 0x0137ea10 (4 insns) */
uint FUN_0137ea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16b39b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b39b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea30 (5 insns) */
uint FUN_0137ea30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16b39bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b39c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b39c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea50 (5 insns) */
uint FUN_0137ea50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea70 (6 insns) */
uint FUN_0137ea70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea90 (7 insns) */
uint FUN_0137ea90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b39ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7b88u)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x140f334u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f32cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eac0 (6 insns) */
uint FUN_0137eac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b39c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7b88u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1483bb8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eaf0 (6 insns) */
uint FUN_0137eaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b39c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7b88u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f330u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eb20 (3 insns) */
uint FUN_0137eb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7bb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b3dd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eba0 (5 insns) */
uint FUN_0137eba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16b3c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ebc0 (12 insns) */
uint FUN_0137ebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b3c60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16b3c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16b3c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c80u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec20 (5 insns) */
uint FUN_0137ec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec40 (6 insns) */
uint FUN_0137ec40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec60 (7 insns) */
uint FUN_0137ec60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b3c38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7c24u)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x140f334u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f32cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec90 (6 insns) */
uint FUN_0137ec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b3c34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7c24u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1483bb8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ecc0 (6 insns) */
uint FUN_0137ecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b3c34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7c24u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f330u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ecf0 (4 insns) */
uint FUN_0137ecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7f10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ed00 (4 insns) */
uint FUN_0137ed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7eb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ed10 (4 insns) */
uint FUN_0137ed10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7ee0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ed20 (7 insns) */
uint FUN_0137ed20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1485b84u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16b3c84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ef80 (4 insns) */
uint FUN_0137ef80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a7d48u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b3da8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ef90 (367 insns) */
uint FUN_0137ef90(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485d28u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0000u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7e38u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485d14u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0001u);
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
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7e74u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cfcu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0011u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7eb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cecu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0002u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00e5c5d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00e5c660));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7eecu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cd4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0004u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x68u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7f28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cc4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0005u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x69u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7f64u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cb8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6947316u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x6cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7fa0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cacu)));
  *(uint *)(esp + 0x14u) = (uint)(0x6947317u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7fdcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485ca0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x35875139u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8018u)));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x74u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c98u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0009u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x78u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8054u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0010u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x7cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8090u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c80u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0012u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00e5c6e0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00e51250));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a80ccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c70u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0013u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8108u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c60u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0014u);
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
  edi = (uint)(((uint)GIMG(0x15a8144u)));
  *(uint *)(esp + 0x18u) = (uint)(0xe1u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c48u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0015u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8180u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c2cu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0016u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a81bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c10u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0017u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a81f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bfcu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0018u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe2u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8234u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bf0u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0019u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0xe4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8270u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bdcu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0020u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a82acu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145fca4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0021u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a82e8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8324u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bc4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0022u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe9u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f7f0 (4 insns) */
uint FUN_0137f7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a7e38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b3da9u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f800 (3 insns) */
uint FUN_0137f800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a7d0cu))));
  *(uint *)((uint)GIMG(0x15a83acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f810 (4 insns) */
uint FUN_0137f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7d90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f820 (19 insns) */
uint FUN_0137f820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(((uint)GIMG(0x16b3de8u)));
  edi = (uint)(0x5u);
L_137f830: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c2f340(ecx));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1485238u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1485224u)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x1485214u)));
  fa = esi; fb = 0x98u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_137f830;
  tmp = (uint)(((uint)FUN_013c7db0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f870 (4 insns) */
uint FUN_0137f870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7f40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f880 (4 insns) */
uint FUN_0137f880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7de0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f890 (4 insns) */
uint FUN_0137f890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7df0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8a0 (4 insns) */
uint FUN_0137f8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8b0 (4 insns) */
uint FUN_0137f8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8c0 (4 insns) */
uint FUN_0137f8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8d0 (10 insns) */
uint FUN_0137f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0x40u);
  edi = (uint)(((uint)GIMG(0x16b4178u)));
  tmp = (uint)(((uint)FUN_013c7e80)); esp -= 4u; *(uint *)esp = tmp;
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f8f0 (6 insns) */
uint FUN_0137f8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b42b8u)));
  eax = FUNCI_007c3f70(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c7d80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f910 (4 insns) */
uint FUN_0137f910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f920 (4 insns) */
uint FUN_0137f920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f930 (4 insns) */
uint FUN_0137f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f940 (4 insns) */
uint FUN_0137f940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7e50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd30 (6 insns) */
uint FUN_0137fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b4510u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c7f80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd50 (6 insns) */
uint FUN_0137fd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b4511u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c7f90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd70 (3 insns) */
uint FUN_0137fd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8554u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b4544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fd90 (7 insns) */
uint FUN_0137fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16b4548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fdb0 (7 insns) */
uint FUN_0137fdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16b454cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fdd0 (4 insns) */
uint FUN_0137fdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8000)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fde0 (4 insns) */
uint FUN_0137fde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7fa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fdf0 (4 insns) */
uint FUN_0137fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7fd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fe00 (6 insns) */
uint FUN_0137fe00(void)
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
  *(float *)((uint)GIMG(0x16b4550u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fe20 (4 insns) */
uint FUN_0137fe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8030)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137fe90 (6 insns) */
uint FUN_0137fe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c45b4u)));
  FUN_00743b50(ecx);
  tmp = (uint)(((uint)FUN_013c8050)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137feb0 (3 insns) */
uint FUN_0137feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a87b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c4bc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ff30 (5 insns) */
uint FUN_0137ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c4bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ff50 (6 insns) */
uint FUN_0137ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c4b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ff80 (12 insns) */
uint FUN_0137ff80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c4b98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c4b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4ba8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c4bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c4bb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ffe0 (5 insns) */
uint FUN_0137ffe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c45f0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c45f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c45f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380000 (5 insns) */
uint FUN_01380000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c45fcu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c4600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380020 (5 insns) */
uint FUN_01380020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4608u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c460cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380040 (5 insns) */
uint FUN_01380040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4614u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c4618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c461cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380060 (5 insns) */
uint FUN_01380060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4620u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c4624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380080 (5 insns) */
uint FUN_01380080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c462cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c4630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013800a0 (5 insns) */
uint FUN_013800a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4638u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c463cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013800c0 (5 insns) */
uint FUN_013800c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4644u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c4648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c464cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013800e0 (5 insns) */
uint FUN_013800e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4650u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c4654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380100 (5 insns) */
uint FUN_01380100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c465cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c4660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380120 (5 insns) */
uint FUN_01380120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4668u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c466cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380140 (5 insns) */
uint FUN_01380140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4674u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c4678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c467cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380160 (5 insns) */
uint FUN_01380160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4680u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c4684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380180 (5 insns) */
uint FUN_01380180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c468cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c4690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013801a0 (5 insns) */
uint FUN_013801a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4698u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c469cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013801c0 (5 insns) */
uint FUN_013801c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46a4u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c46a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013801e0 (5 insns) */
uint FUN_013801e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46b0u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c46b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380200 (5 insns) */
uint FUN_01380200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46bcu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c46c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380220 (5 insns) */
uint FUN_01380220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46c8u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c46ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380240 (5 insns) */
uint FUN_01380240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46d4u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c46d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380260 (5 insns) */
uint FUN_01380260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46e0u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c46e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380280 (5 insns) */
uint FUN_01380280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46ecu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c46f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c46f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013802a0 (5 insns) */
uint FUN_013802a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c46f8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c46fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013802c0 (5 insns) */
uint FUN_013802c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4704u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c4708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c470cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013802e0 (5 insns) */
uint FUN_013802e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4710u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c4714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380300 (5 insns) */
uint FUN_01380300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c471cu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c4720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380320 (5 insns) */
uint FUN_01380320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4728u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c472cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380340 (5 insns) */
uint FUN_01380340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4734u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c4738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c473cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380360 (5 insns) */
uint FUN_01380360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4740u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c4744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380380 (5 insns) */
uint FUN_01380380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c474cu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c4750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013803a0 (5 insns) */
uint FUN_013803a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4758u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c475cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013803c0 (5 insns) */
uint FUN_013803c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4764u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c4768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c476cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013803e0 (5 insns) */
uint FUN_013803e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4770u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c4774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380400 (5 insns) */
uint FUN_01380400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c477cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c4780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380420 (5 insns) */
uint FUN_01380420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4788u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c478cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380440 (5 insns) */
uint FUN_01380440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4794u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c4798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c479cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380460 (5 insns) */
uint FUN_01380460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47a0u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c47a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380480 (5 insns) */
uint FUN_01380480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47acu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c47b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013804a0 (5 insns) */
uint FUN_013804a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47b8u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c47bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013804c0 (5 insns) */
uint FUN_013804c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47c4u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c47c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013804e0 (5 insns) */
uint FUN_013804e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47d0u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c47d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380500 (5 insns) */
uint FUN_01380500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47dcu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c47e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380520 (5 insns) */
uint FUN_01380520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47e8u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c47ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380540 (5 insns) */
uint FUN_01380540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c47f4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c47f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c47fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380560 (5 insns) */
uint FUN_01380560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4800u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c4804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380580 (5 insns) */
uint FUN_01380580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c480cu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c4810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013805a0 (5 insns) */
uint FUN_013805a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4818u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c481cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013805c0 (5 insns) */
uint FUN_013805c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4824u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c4828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c482cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013805e0 (5 insns) */
uint FUN_013805e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4830u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c4834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380600 (5 insns) */
uint FUN_01380600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c483cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c4840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380620 (10 insns) */
uint FUN_01380620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c4848u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c484cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380650 (5 insns) */
uint FUN_01380650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4854u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c4858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c485cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380670 (5 insns) */
uint FUN_01380670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4860u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c4864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380690 (5 insns) */
uint FUN_01380690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c486cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c4870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013806b0 (5 insns) */
uint FUN_013806b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4878u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c487cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013806d0 (5 insns) */
uint FUN_013806d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4884u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c4888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c488cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013806f0 (5 insns) */
uint FUN_013806f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4890u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c4894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380710 (5 insns) */
uint FUN_01380710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c489cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c48a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380730 (5 insns) */
uint FUN_01380730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48a8u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c48acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380750 (5 insns) */
uint FUN_01380750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48b4u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c48b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380770 (5 insns) */
uint FUN_01380770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48c0u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c48c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380790 (5 insns) */
uint FUN_01380790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48ccu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c48d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013807b0 (5 insns) */
uint FUN_013807b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48d8u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c48dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013807d0 (5 insns) */
uint FUN_013807d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48e4u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c48e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013807f0 (5 insns) */
uint FUN_013807f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48f0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c48f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c48f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380810 (5 insns) */
uint FUN_01380810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c48fcu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c4900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4904u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380830 (5 insns) */
uint FUN_01380830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4908u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c490cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4910u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380850 (5 insns) */
uint FUN_01380850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4914u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c4918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c491cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380870 (5 insns) */
uint FUN_01380870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4920u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c4924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4928u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380890 (5 insns) */
uint FUN_01380890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c492cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c4930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4934u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013808b0 (5 insns) */
uint FUN_013808b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4938u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c493cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013808d0 (5 insns) */
uint FUN_013808d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4944u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c4948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c494cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013808f0 (5 insns) */
uint FUN_013808f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4950u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c4954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4958u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380910 (5 insns) */
uint FUN_01380910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c495cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c4960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4964u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380930 (5 insns) */
uint FUN_01380930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4968u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c496cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4970u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380950 (5 insns) */
uint FUN_01380950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4974u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c4978u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c497cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380970 (5 insns) */
uint FUN_01380970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4980u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c4984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4988u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380990 (5 insns) */
uint FUN_01380990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c498cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c4990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4994u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013809b0 (5 insns) */
uint FUN_013809b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4998u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c499cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013809d0 (5 insns) */
uint FUN_013809d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49a4u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c49a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013809f0 (5 insns) */
uint FUN_013809f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49b0u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c49b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a10 (5 insns) */
uint FUN_01380a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49bcu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c49c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a30 (5 insns) */
uint FUN_01380a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49c8u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c49ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a50 (5 insns) */
uint FUN_01380a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49d4u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c49d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a70 (5 insns) */
uint FUN_01380a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49e0u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c49e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380a90 (5 insns) */
uint FUN_01380a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49ecu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c49f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c49f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380ab0 (5 insns) */
uint FUN_01380ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c49f8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c49fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380ad0 (5 insns) */
uint FUN_01380ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a04u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c4a08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380af0 (5 insns) */
uint FUN_01380af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a10u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c4a14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b10 (5 insns) */
uint FUN_01380b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a1cu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c4a20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b30 (5 insns) */
uint FUN_01380b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a28u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c4a2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b50 (5 insns) */
uint FUN_01380b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a34u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c4a38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b70 (5 insns) */
uint FUN_01380b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a40u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c4a44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380b90 (5 insns) */
uint FUN_01380b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a4cu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c4a50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380bb0 (5 insns) */
uint FUN_01380bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a58u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c4a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380bd0 (5 insns) */
uint FUN_01380bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a64u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c4a68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380bf0 (5 insns) */
uint FUN_01380bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a70u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c4a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c10 (5 insns) */
uint FUN_01380c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a7cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c4a80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c30 (5 insns) */
uint FUN_01380c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a88u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c4a8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c50 (5 insns) */
uint FUN_01380c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4a94u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c4a98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4a9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c70 (5 insns) */
uint FUN_01380c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4aa0u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c4aa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4aa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380c90 (5 insns) */
uint FUN_01380c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4aacu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c4ab0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ab4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380cb0 (5 insns) */
uint FUN_01380cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ab8u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c4abcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ac0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380cd0 (5 insns) */
uint FUN_01380cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ac4u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c4ac8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4accu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380cf0 (5 insns) */
uint FUN_01380cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ad0u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c4ad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ad8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d10 (5 insns) */
uint FUN_01380d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4adcu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c4ae0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ae4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d30 (7 insns) */
uint FUN_01380d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a58u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a5cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a60u))));
  *(uint *)((uint)GIMG(0x16c4ae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4aecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4af0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d60 (7 insns) */
uint FUN_01380d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a70u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a74u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a78u))));
  *(uint *)((uint)GIMG(0x16c4af4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4af8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4afcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380d90 (7 insns) */
uint FUN_01380d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a34u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a38u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a3cu))));
  *(uint *)((uint)GIMG(0x16c4b00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b04u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b08u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380dc0 (7 insns) */
uint FUN_01380dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a64u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a68u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a6cu))));
  *(uint *)((uint)GIMG(0x16c4b0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b10u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b14u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380df0 (7 insns) */
uint FUN_01380df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a7cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a80u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a84u))));
  *(uint *)((uint)GIMG(0x16c4b18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b1cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b20u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380e20 (7 insns) */
uint FUN_01380e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a40u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a44u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a48u))));
  *(uint *)((uint)GIMG(0x16c4b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b28u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b2cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380e50 (7 insns) */
uint FUN_01380e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a28u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a2cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a30u))));
  *(uint *)((uint)GIMG(0x16c4b30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b34u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b38u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380e80 (7 insns) */
uint FUN_01380e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a88u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a8cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a90u))));
  *(uint *)((uint)GIMG(0x16c4b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b40u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b44u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380eb0 (7 insns) */
uint FUN_01380eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c4a94u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c4a98u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c4a9cu))));
  *(uint *)((uint)GIMG(0x16c4b48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b4cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c4b50u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380ee0 (5 insns) */
uint FUN_01380ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4b54u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c4b58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4b5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380f00 (6 insns) */
uint FUN_01380f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c4b94u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c8060)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01380f20 (6 insns) */
uint FUN_01380f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c4b95u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c8070)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381000 (5 insns) */
uint FUN_01381000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c51d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381020 (12 insns) */
uint FUN_01381020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c51acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c51b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c51c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c51ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381080 (5 insns) */
uint FUN_01381080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c14u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c4c18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013810a0 (5 insns) */
uint FUN_013810a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c20u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c4c24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013810c0 (5 insns) */
uint FUN_013810c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c2cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c4c30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013810e0 (5 insns) */
uint FUN_013810e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c38u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c4c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381100 (5 insns) */
uint FUN_01381100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c44u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c4c48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381120 (5 insns) */
uint FUN_01381120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c50u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c4c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381140 (5 insns) */
uint FUN_01381140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c5cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c4c60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381160 (5 insns) */
uint FUN_01381160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c68u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c4c6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381180 (5 insns) */
uint FUN_01381180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c74u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c4c78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013811a0 (5 insns) */
uint FUN_013811a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c80u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c4c84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013811c0 (5 insns) */
uint FUN_013811c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c8cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c4c90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4c94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013811e0 (5 insns) */
uint FUN_013811e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4c98u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c4c9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ca0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381200 (5 insns) */
uint FUN_01381200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ca4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c4ca8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381220 (5 insns) */
uint FUN_01381220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cb0u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c4cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381240 (5 insns) */
uint FUN_01381240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cbcu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c4cc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381260 (5 insns) */
uint FUN_01381260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cc8u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c4cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381280 (5 insns) */
uint FUN_01381280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cd4u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c4cd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013812a0 (5 insns) */
uint FUN_013812a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ce0u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c4ce4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ce8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013812c0 (5 insns) */
uint FUN_013812c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cecu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c4cf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4cf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013812e0 (5 insns) */
uint FUN_013812e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4cf8u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c4cfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381300 (5 insns) */
uint FUN_01381300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d04u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c4d08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381320 (5 insns) */
uint FUN_01381320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d10u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c4d14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381340 (5 insns) */
uint FUN_01381340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d1cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c4d20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381360 (5 insns) */
uint FUN_01381360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d28u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c4d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381380 (5 insns) */
uint FUN_01381380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d34u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c4d38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013813a0 (5 insns) */
uint FUN_013813a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d40u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c4d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013813c0 (5 insns) */
uint FUN_013813c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d4cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c4d50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013813e0 (5 insns) */
uint FUN_013813e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d58u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c4d5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381400 (5 insns) */
uint FUN_01381400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d64u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c4d68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381420 (5 insns) */
uint FUN_01381420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d70u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c4d74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381440 (5 insns) */
uint FUN_01381440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d7cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c4d80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381460 (5 insns) */
uint FUN_01381460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d88u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c4d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381480 (5 insns) */
uint FUN_01381480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4d94u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c4d98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4d9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013814a0 (5 insns) */
uint FUN_013814a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4da0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c4da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4da8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013814c0 (5 insns) */
uint FUN_013814c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4dacu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c4db0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4db4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013814e0 (5 insns) */
uint FUN_013814e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4db8u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c4dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381500 (5 insns) */
uint FUN_01381500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4dc4u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c4dc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381520 (5 insns) */
uint FUN_01381520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4dd0u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c4dd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381540 (5 insns) */
uint FUN_01381540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ddcu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c4de0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4de4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381560 (5 insns) */
uint FUN_01381560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4de8u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c4decu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4df0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381580 (5 insns) */
uint FUN_01381580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4df4u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c4df8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4dfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013815a0 (5 insns) */
uint FUN_013815a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e00u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c4e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013815c0 (5 insns) */
uint FUN_013815c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e0cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c4e10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013815e0 (5 insns) */
uint FUN_013815e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e18u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c4e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381600 (5 insns) */
uint FUN_01381600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e24u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c4e28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381620 (5 insns) */
uint FUN_01381620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e30u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c4e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381640 (5 insns) */
uint FUN_01381640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e3cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c4e40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381660 (5 insns) */
uint FUN_01381660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e48u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c4e4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381680 (5 insns) */
uint FUN_01381680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e54u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c4e58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816a0 (5 insns) */
uint FUN_013816a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e60u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c4e64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816c0 (10 insns) */
uint FUN_013816c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c4e6cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c4e70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816f0 (5 insns) */
uint FUN_013816f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e78u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c4e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381710 (5 insns) */
uint FUN_01381710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e84u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c4e88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381730 (5 insns) */
uint FUN_01381730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e90u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c4e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381750 (5 insns) */
uint FUN_01381750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e9cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c4ea0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381770 (5 insns) */
uint FUN_01381770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ea8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c4eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4eb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381790 (5 insns) */
uint FUN_01381790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4eb4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c4eb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ebcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817b0 (5 insns) */
uint FUN_013817b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ec0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c4ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ec8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817d0 (5 insns) */
uint FUN_013817d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4eccu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c4ed0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817f0 (5 insns) */
uint FUN_013817f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ed8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c4edcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ee0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381810 (5 insns) */
uint FUN_01381810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ee4u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c4ee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4eecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381830 (5 insns) */
uint FUN_01381830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ef0u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c4ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ef8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381850 (5 insns) */
uint FUN_01381850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4efcu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c4f00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381870 (5 insns) */
uint FUN_01381870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f08u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c4f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381890 (5 insns) */
uint FUN_01381890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f14u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c4f18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818b0 (5 insns) */
uint FUN_013818b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f20u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c4f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818d0 (5 insns) */
uint FUN_013818d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f2cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c4f30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818f0 (5 insns) */
uint FUN_013818f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f38u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c4f3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381910 (5 insns) */
uint FUN_01381910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f44u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c4f48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381930 (5 insns) */
uint FUN_01381930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f50u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c4f54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381950 (5 insns) */
uint FUN_01381950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f5cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c4f60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381970 (5 insns) */
uint FUN_01381970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f68u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c4f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381990 (5 insns) */
uint FUN_01381990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f74u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c4f78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819b0 (5 insns) */
uint FUN_013819b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f80u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c4f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819d0 (5 insns) */
uint FUN_013819d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f8cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c4f90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819f0 (5 insns) */
uint FUN_013819f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f98u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c4f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a10 (5 insns) */
uint FUN_01381a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fa4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c4fa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4facu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a30 (5 insns) */
uint FUN_01381a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fb0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c4fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a50 (5 insns) */
uint FUN_01381a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fbcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c4fc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a70 (5 insns) */
uint FUN_01381a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fc8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c4fccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a90 (5 insns) */
uint FUN_01381a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fd4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c4fd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ab0 (5 insns) */
uint FUN_01381ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fe0u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c4fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ad0 (5 insns) */
uint FUN_01381ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fecu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c4ff0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ff4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381af0 (5 insns) */
uint FUN_01381af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ff8u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c4ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b10 (5 insns) */
uint FUN_01381b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5004u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c5008u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c500cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b30 (5 insns) */
uint FUN_01381b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5010u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c5014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5018u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b50 (5 insns) */
uint FUN_01381b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c501cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c5020u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5024u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b70 (5 insns) */
uint FUN_01381b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5028u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c502cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5030u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b90 (5 insns) */
uint FUN_01381b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5034u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c5038u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c503cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bb0 (5 insns) */
uint FUN_01381bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5040u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c5044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5048u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bd0 (5 insns) */
uint FUN_01381bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c504cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c5050u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5054u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bf0 (5 insns) */
uint FUN_01381bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5058u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c505cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5060u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c10 (5 insns) */
uint FUN_01381c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5064u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c5068u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c506cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c30 (5 insns) */
uint FUN_01381c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5070u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c5074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5078u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c50 (5 insns) */
uint FUN_01381c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c507cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c5080u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5084u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c70 (5 insns) */
uint FUN_01381c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5088u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c508cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5090u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c90 (5 insns) */
uint FUN_01381c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5094u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c5098u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c509cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cb0 (5 insns) */
uint FUN_01381cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50a0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c50a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cd0 (5 insns) */
uint FUN_01381cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50acu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c50b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cf0 (5 insns) */
uint FUN_01381cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50b8u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c50bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d10 (5 insns) */
uint FUN_01381d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50c4u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c50c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d30 (5 insns) */
uint FUN_01381d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50d0u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c50d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d50 (5 insns) */
uint FUN_01381d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50dcu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c50e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d70 (5 insns) */
uint FUN_01381d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50e8u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c50ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d90 (5 insns) */
uint FUN_01381d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50f4u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c50f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381db0 (5 insns) */
uint FUN_01381db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5100u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c5104u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5108u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381dd0 (7 insns) */
uint FUN_01381dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c507cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5080u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5084u))));
  *(uint *)((uint)GIMG(0x16c510cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5110u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5114u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e00 (7 insns) */
uint FUN_01381e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5094u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5098u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c509cu))));
  *(uint *)((uint)GIMG(0x16c5118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c511cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5120u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e30 (7 insns) */
uint FUN_01381e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5058u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c505cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5060u))));
  *(uint *)((uint)GIMG(0x16c5124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5128u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c512cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e60 (7 insns) */
uint FUN_01381e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5088u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c508cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5090u))));
  *(uint *)((uint)GIMG(0x16c5130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5134u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5138u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e90 (7 insns) */
uint FUN_01381e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50a8u))));
  *(uint *)((uint)GIMG(0x16c513cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5140u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5144u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ec0 (7 insns) */
uint FUN_01381ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5064u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5068u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c506cu))));
  *(uint *)((uint)GIMG(0x16c5148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c514cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5150u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ef0 (7 insns) */
uint FUN_01381ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c504cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5050u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5054u))));
  *(uint *)((uint)GIMG(0x16c5154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5158u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c515cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f20 (7 insns) */
uint FUN_01381f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50acu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50b0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50b4u))));
  *(uint *)((uint)GIMG(0x16c5160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5164u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5168u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f50 (7 insns) */
uint FUN_01381f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50c0u))));
  *(uint *)((uint)GIMG(0x16c516cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5170u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5174u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f80 (5 insns) */
uint FUN_01381f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5178u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c517cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5180u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381fa0 (6 insns) */
uint FUN_01381fa0(void)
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
  *(float *)((uint)GIMG(0x16c5184u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382020 (3 insns) */
uint FUN_01382020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8820u))));
  *(uint *)((uint)GIMG(0x16c51e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382090 (6 insns) */
uint FUN_01382090(void)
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
  *(float *)((uint)GIMG(0x16c5258u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013820b0 (3 insns) */
uint FUN_013820b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8854u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c528cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382130 (5 insns) */
uint FUN_01382130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c52b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382150 (12 insns) */
uint FUN_01382150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5290u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c529cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c52a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382330 (5 insns) */
uint FUN_01382330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5378u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382350 (12 insns) */
uint FUN_01382350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c534cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c535cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c536cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013823b0 (6 insns) */
uint FUN_013823b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a889cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c5348u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013823e0 (4 insns) */
uint FUN_013823e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a889cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c5344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013824c0 (5 insns) */
uint FUN_013824c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c542cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013824e0 (6 insns) */
uint FUN_013824e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c53c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382510 (12 insns) */
uint FUN_01382510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c540cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5410u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c541cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5420u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382570 (4 insns) */
uint FUN_01382570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c80e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382580 (4 insns) */
uint FUN_01382580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8080)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382590 (4 insns) */
uint FUN_01382590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c80b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013825a0 (3 insns) */
uint FUN_013825a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8954u))));
  *(uint *)((uint)GIMG(0x16c53b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382670 (5 insns) */
uint FUN_01382670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382690 (12 insns) */
uint FUN_01382690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013826f0 (5 insns) */
uint FUN_013826f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54c0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c54c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382710 (5 insns) */
uint FUN_01382710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54ccu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c54d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382730 (5 insns) */
uint FUN_01382730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54d8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c54dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382750 (5 insns) */
uint FUN_01382750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54e4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c54e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382770 (5 insns) */
uint FUN_01382770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54f0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c54f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382790 (5 insns) */
uint FUN_01382790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54fcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c5500u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5504u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827b0 (5 insns) */
uint FUN_013827b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5508u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c550cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5510u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827d0 (5 insns) */
uint FUN_013827d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5514u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c5518u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c551cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
