/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x011eb040 (11 insns) */
uint FUN_011eb040(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx)));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ecx) = (uint)(eax);
  fa = (*(uint *)(eax)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
  eax = (uint)((*(uint *)(ecx)));
  fa = (*(uint *)(eax + 0x4u)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
  eax = (uint)((*(uint *)(ecx)));
  fa = (*(uint *)(eax + 0x8u)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0x8u) = (uint)(fr);
  eax = (uint)((*(uint *)(ecx)));
  fa = (*(uint *)(eax + 0xcu)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0xcu) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint Fixup_5fc660(uint p_ecx, uint a0) { return FUN_011eb040(p_ecx, a0); }

/* lifted from 0x011eb060 (12 insns) */
uint FUN_011eb060(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax) = (uint)(ecx);
  fa = (*(uint *)(ecx)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx) = (uint)(fr);
  ecx = (uint)((*(uint *)(eax)));
  fa = (*(uint *)(ecx + 0x4u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx + 0x4u) = (uint)(fr);
  ecx = (uint)((*(uint *)(eax)));
  fa = (*(uint *)(ecx + 0x8u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx + 0x8u) = (uint)(fr);
  ecx = (uint)((*(uint *)(eax)));
  fa = (*(uint *)(ecx + 0xcu)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx + 0xcu) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint LAB_011eb060(uint a0) { return FUN_011eb060(a0); }

/* lifted from 0x011eb0a0 (14 insns) */
uint FUN_011eb0a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  eax = (uint)((ecx + 0x8u));
  edx = (uint)((edx + edx * 4u));
  ecx = (uint)((ecx + edx * 4u + 0x8u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_11eb0c0;
  edx = (uint)((*(uint *)(esp + 0x4u)));
L_11eb0b5: ;
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_11eb0c2;
  fa = eax; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_11eb0b5;
L_11eb0c0: ;
  eax = (uint)(0u);
  fr = 0u;
L_11eb0c2: ;
  ghidra_edx = edx; return eax;
}

uint rw_core_arena_rw_ArenaTypeRegistry_Find(uint p_ecx, uint a0) { return FUN_011eb0a0(p_ecx, a0); }

/* lifted from 0x011eb0e0 (13 insns) */
uint FUN_011eb0e0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ulonglong tq;
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((eax + 0x3u));
  fa = ecx; fb = 0xfffffffcu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((eax + edx * 1u - 0x8u));
  eax = (uint)(0xcccccccdu);
  tq = (ulonglong)eax * (ulonglong)edx; eax = (uint)tq; edx = (uint)(tq >> 32); fr = edx;
  fb = (0x4u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  *(uint *)(ecx) = (uint)(edx);
  *(uint *)(ecx + 0x4u) = (uint)(0x0u);
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

uint rw_core_arena_rw_ArenaTypeRegistry_Open(uint a0, uint a1) { return FUN_011eb0e0(a0, a1); }

/* lifted from 0x011eb110 (25 insns) */
uint FUNCI_011eb110(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((edx + edx * 4u));
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  eax = (uint)((ecx + eax * 4u + 0x8u));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(eax);
  *(uint *)(ebp + 0x0u) = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_011eb0d0));
  *(uint *)(ebp + 0x4u) = (uint)(edx);
  esi = (uint)(((uint)FUN_011fb220));
  *(uint *)(ebp + 0x8u) = (uint)(esi);
  edi = (uint)(((uint)FUN_012057f0));
  *(uint *)(ebp + 0xcu) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ebx = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(ebp + 0x10u) = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011eb180 (34 insns) */
uint FUN_011eb180(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  edx = (uint)((esi + 0x24u));
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(edx);
L_11eb190: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_11eb1a0;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb190;
  goto L_11eb1a9;
L_11eb1a0: ;
  ecx = (uint)((*(uint *)(esi + 0x20u)));
  eax = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11eb1a9: ;
  edx = (uint)((esi + 0x4u));
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(edx);
L_11eb1b0: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_11eb1c0;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb1b0;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11eb1c0: ;
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint sym_1DynamicArenaSubreferencesData(uint p_ecx) { return FUN_011eb180(p_ecx); }

/* 0x011eb1d0: not lifted: call with x87 stack @11eb21c */
uint FUNCI_011eb1d0() { ghidra_unimplemented("FUNCI_011eb1d0"); return 0u; }

/* 0x011eb2f0: not lifted: call with x87 stack @11eb33c */
uint FUNCI_011eb2f0() { ghidra_unimplemented("FUNCI_011eb2f0"); return 0u; }

/* lifted from 0x011eb410 (45 insns) */
uint FUNCI_011eb410(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(ebp);
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  *(uint *)(esi + 0x8u) = (uint)(ebx);
  *(uint *)(esi + 0xcu) = (uint)(ebx);
  *(uint *)(esi + 0x10u) = (uint)(ebx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x14u) = (uint)(ebx);
  *(uint *)(esi + 0x18u) = (uint)(ebx);
  *(uint *)(esi + 0x1cu) = (uint)(ebx);
  FUN_011eb1d0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_011eb1d0(ecx, *(uint *)esp);
  esp += 0x4u;
  edi = (uint)((esi + 0x20u));
  *(uint *)(esi + 0x1cu) = (uint)(ebx);
  *(uint *)(edi) = (uint)(ebp);
  *(uint *)(edi + 0x4u) = (uint)(ebx);
  *(uint *)(edi + 0x8u) = (uint)(ebx);
  *(uint *)(edi + 0xcu) = (uint)(ebx);
  *(uint *)(edi + 0x10u) = (uint)(ebx);
  *(uint *)(edi + 0x4u) = (uint)(ebx);
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(edi + 0x14u) = (uint)(ebx);
  *(uint *)(edi + 0x18u) = (uint)(ebx);
  *(uint *)(edi + 0x1cu) = (uint)(ebx);
  FUN_011eb2f0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_011eb2f0(ecx, *(uint *)esp);
  esp += 0x4u;
  *(uint *)(edi + 0x1cu) = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011eb490 (39 insns) */
uint FUNCI_011eb490(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ebx = (uint)((*(uint *)(edi + 0x1cu)));
  ebp = (uint)((ebx + 0x1u));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  FUN_011eb1d0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(edi + 0x1cu) = (uint)(ebp);
  eax = (uint)(esi);
  *(uint *)(ecx + ebx * 8u) = (uint)(eax);
  *(uint *)(ecx + ebx * 8u + 0x4u) = (uint)(esi);
  ebp = (uint)((*(uint *)(edi + 0x3cu)));
  fa = edi; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)((ebp + 0x1u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_011eb2f0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((ebp + 0x1u));
  *(uint *)(edi + 0x1cu) = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x14u)));
  edx = (uint)((ebp + ebp * 2u + 0x0u));
  ecx = (uint)((eax + edx * 8u));
  eax = (uint)(esi);
  *(uint *)(ecx) = (uint)(eax);
  *(uint *)(ecx + 0x4u) = (uint)(eax);
  *(uint *)(ecx + 0x8u) = (uint)(eax);
  *(uint *)(ecx + 0xcu) = (uint)(eax);
  *(uint *)(ecx + 0x10u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ecx + 0x14u) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011eb5a0 (45 insns) */
uint FUN_011eb5a0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  esp -= 0x10u;
  edx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(edi);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  *(uint *)(esp + 0xcu) = (uint)(edi);
L_11eb5c0: ;
  ecx = (uint)(edx);
  eax = (uint)((*(uint *)(ecx + 0x14u)));
  fa = edx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x10030u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb5d6;
  fa = eax & 0xffffffffu; fb = 0x1003fu & 0xffffffffu;
  if ((fa <= fb)) goto L_11eb5da;
L_11eb5d6: ;
  eax = (uint)(0u);
  fr = 0u;
  goto L_11eb5df;
L_11eb5da: ;
  fa = eax; fb = 0xfffeffd1u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eb5df: ;
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  ebx = (uint)((*(uint *)(ecx)));
  *(uint *)(esp + eax * 4u + 0xcu) = (uint)(ebx);
  if ((fa == fb)) goto L_11eb5fa;
  eax = (uint)((*(uint *)(edx + 0x14u)));
  fa = eax & 0xffffffffu; fb = 0x10030u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb5fa;
  fa = eax & 0xffffffffu; fb = 0x1003fu & 0xffffffffu;
  if ((fa <= fb)) goto L_11eb5c0;
L_11eb5fa: ;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)(eax);
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

uint ArenaAccumulateResourceForExportedObject(uint a0, uint a1, uint a2) { return FUN_011eb5a0(a0, a1, a2); }

/* lifted from 0x011eb630 (81 insns) */
uint FUN_011eb630(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[86];
  esp = (uint)&stk[83]; stk[83] = 0u;
  stk[84] = a0;
  stk[85] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  esp -= 0x40u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((eax + 0xc0u));
  ecx = (uint)(0x8u);
  edi = (uint)((esp + 0xcu));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  esi = (uint)((eax + 0xcu));
  ecx = (uint)(0x8u);
  edi = (uint)((esp + 0x2cu));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edi = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0u);
  fr = 0u;
L_11eb660: ;
  ebx = (uint)((ecx + 0x1u));
  fa = ebx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  edx = (uint)(0x1u);
  eax = (uint)(ebx);
  if ((fa >= fb)) goto L_11eb698;
L_11eb670: ;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb682;
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb682;
  esi = (uint)((*(uint *)(esp + eax * 8u + 0xcu)));
  fr = esi & esi;
  if ((!0 && !(fr == 0u))) goto L_11eb68a;
L_11eb682: ;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb670;
  goto L_11eb698;
L_11eb68a: ;
  edx = (uint)((*(uint *)(esp + eax * 8u + 0x30u)));
  eax = (uint)((*(uint *)(esp + eax * 8u + 0x10u)));
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa <= fb)) goto L_11eb698;
  edx = (uint)(eax);
L_11eb698: ;
  esi = (uint)((*(uint *)(esp + ecx * 8u + 0xcu)));
  fr = esi & esi;
  if ((0 || (fr == 0u))) goto L_11eb6e3;
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb6ac;
  fa = ecx & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb6ac;
  fa = edi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
L_11eb6ac: ;
  fa = edx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa > fb)) goto L_11eb6b5;
  eax = (uint)(edi);
  goto L_11eb6bd;
L_11eb6b5: ;
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((edx + edi * 1u));
  edx = (uint)(~edx & 0xffffffffu);
  fa = eax; fb = edx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eb6bd: ;
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  edx = (uint)((eax + esi * 1u));
  if ((fa == fb)) goto L_11eb6ce;
  fa = ecx & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb6ce;
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
L_11eb6ce: ;
  eax = (uint)((*(uint *)(esp + ecx * 8u + 0x30u)));
  *(uint *)(esp + ecx * 8u + 0xcu) = (uint)(edx);
  edx = (uint)((esp + ecx * 8u + 0x10u));
  ecx = (uint)((*(uint *)(edx)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa > fb)) eax = (uint)(ecx);
  *(uint *)(edx) = (uint)(eax);
L_11eb6e3: ;
  ecx = (uint)(ebx);
  fa = ecx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb660;
  eax = (uint)((*(uint *)(esp + 0x50u)));
  ecx = (uint)(0x8u);
  esi = (uint)((esp + 0xcu));
  edi = (uint)(eax);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x40u;
  ghidra_edx = edx; return eax;
}

uint ArenaCalculateFinalResourceDescriptor(uint a0, uint a1) { return FUN_011eb630(a0, a1); }

/* lifted from 0x011eb710 (53 insns) [esp_unbalanced] */
uint FUNCI_011eb710(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[80]; stk[80] = 0u;
  stk[81] = a0;
  stk[82] = a1;
  stk[83] = a2;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  esi = (uint)((ebp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_011e2240(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)((*(uint *)(esp + 0x3cu)));
  ebx = (uint)((*(uint *)(eax + edi * 4u)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_011e2670(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)((*(uint *)(eax + edi * 8u)));
  fr = edi & edi;
  if ((0 || (fr == 0u))) goto L_11eb77a;
  eax = (uint)((*(uint *)(esi + 0x20u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11eb764;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  /* fix_lift_stack B: removed esp += 0xcu; */
  eax = (uint)((*(uint *)(ebp + 0x7cu)));
  esp += 0xcu;
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(ebp + 0x7cu) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_11eb764: ;
  edx = (uint)((*(uint *)(esi + 0x28u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x24u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u)));
  /* fix_lift_stack B: removed esp += 0x4cu; */
  eax = (uint)((*(uint *)(ebp + 0x7cu)));
  esp += 0x10u;
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ebp + 0x7cu) = (uint)(eax);
L_11eb77a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011eb790 (47 insns) */
uint FUN_011eb790(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x30u)));
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0x1u);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(esp + 0x14u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(ecx);
L_11eb7c5: ;
  eax = (uint)(edi);
  ecx = (uint)((*(uint *)(eax + 0x14u)));
  fa = edi; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x10030u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb7dd;
  fa = ecx & 0xffffffffu; fb = 0x1003fu & 0xffffffffu;
  if ((fa <= fb)) goto L_11eb7e1;
L_11eb7dd: ;
  ecx = (uint)(0u);
  fr = 0u;
  goto L_11eb7e7;
L_11eb7e1: ;
  fa = ecx; fb = 0xfffeffd1u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
L_11eb7e7: ;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  edx = (uint)((*(uint *)(eax + 0x8u)));
  esi = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + ecx * 8u + 0xcu) = (uint)(edx);
  *(uint *)(esp + ecx * 8u + 0x10u) = (uint)(esi);
  if ((fa == fb)) goto L_11eb80a;
  eax = (uint)((*(uint *)(edi + 0x14u)));
  fa = eax & 0xffffffffu; fb = 0x10030u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb80a;
  fa = eax & 0xffffffffu; fb = 0x1003fu & 0xffffffffu;
  if ((fa <= fb)) goto L_11eb7c5;
L_11eb80a: ;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  ecx = (uint)(0x8u);
  esi = (uint)((esp + 0xcu));
  edi = (uint)(eax);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

uint ArenaAccumulateResourceDescriptorForExportedObject(uint a0, uint a1, uint a2) { return FUN_011eb790(a0, a1, a2); }

/* lifted from 0x011eb830 (104 insns) */
uint FUNCI_011eb830(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[80]; stk[80] = 0u;
  stk[81] = a0;
  stk[82] = a1;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x38u)));
  ebp = (uint)(0u);
  fr = 0u;
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_11eb84a;
  edx = (uint)((edi + 0xcu));
  *(uint *)(esp + 0x38u) = (uint)(edx);
  goto L_11eb850;
L_11eb84a: ;
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  edx = (uint)(ebp);
L_11eb850: ;
  ebx = (uint)(0u);
  fr = 0u;
L_11eb852: ;
  fa = ebp & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb92d;
  fa = ebp & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb92d;
  fr = ebp & ebp;
  if ((!(fr == 0u))) goto L_11eb86d;
  eax = (uint)((*(uint *)(edi + 0x7cu)));
  goto L_11eb888;
L_11eb86d: ;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  esi = (uint)((*(uint *)(edi + 0x7cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011eb710(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(edi + 0x7cu)));
  edx = (uint)((*(uint *)(esp + 0x44u)));
  esp += 0xcu;
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eb888: ;
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  esi = (uint)(0x1u);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)((ebp + 0x1u));
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  *(uint *)(esp + 0x24u) = (uint)(esi);
  *(uint *)(esp + 0x2cu) = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  if ((fa >= fb)) goto L_11eb8eb;
  goto L_11eb8c0;
L_11eb8c0: ;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb8d0;
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11eb8d0;
  fa = (*(uint *)(edx + eax * 8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa > fb)) goto L_11eb8da;
L_11eb8d0: ;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb8c0;
  eax = (uint)(ebx);
  goto L_11eb8f9;
L_11eb8da: ;
  ecx = (uint)((*(uint *)(esp + eax * 8u + 0x14u)));
  eax = (uint)((*(uint *)(edx + eax * 8u + 0x4u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa <= fb)) eax = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa > fb)) goto L_11eb8ef;
L_11eb8eb: ;
  eax = (uint)(ebx);
  goto L_11eb8f9;
L_11eb8ef: ;
  ecx = (uint)((eax - 0x1u));
  eax = (uint)((ecx + ebx * 1u));
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eb8f9: ;
  fa = eax; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x2cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11eb910;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_11eb91f;
L_11eb910: ;
  ecx = (uint)((*(uint *)(edi + 0x34u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x30u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
L_11eb91f: ;
  ecx = (uint)((*(uint *)(edi + 0x7cu)));
  edx = (uint)((*(uint *)(esp + 0x38u)));
  fa = ecx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(edi + 0x7cu) = (uint)(ecx);
  fa = ebx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
L_11eb92d: ;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb852;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* 0x011eb852: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011eb852() { ghidra_unimplemented("FUN_011eb852"); return 0u; }

/* 0x011eb8f9: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011eb8f9() { ghidra_unimplemented("FUN_011eb8f9"); return 0u; }

uint LAB_011eb8f9() { ghidra_unimplemented("LAB_011eb8f9"); return 0u; }

/* lifted from 0x011eb960 (11 insns) */
uint FUN_011eb960(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fr = (*(uchar *)(esp + 0x4u)) & 0x1u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x140de80u)));
  if ((fr == 0u)) goto L_11eb979;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_11eb979: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011eb980 (40 insns) */
uint FUN_011eb980(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  esp -= 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0xcu) = (uint)(ebx);
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(edi);
L_11eb9a0: ;
  eax = (uint)((*(uint *)(edi)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  if ((fa <= fb)) goto L_11eb9b8;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)((uint)GIMG(0x16f4ae4u)));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uint *)(esp + esi * 4u + 0xcu) = (uint)(eax);
L_11eb9b8: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eb9a0;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)(eax);
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011eb9f0 (15 insns) */
uint FUN_011eb9f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(0u);
  fr = 0u;
  goto L_11eba00;
L_11eba00: ;
  eax = (uint)((*(uint *)(edi + esi * 4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)((uint)GIMG(0x16f4aecu)));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa < fb)) goto L_11eba00;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011eba20 (28 insns) */
uint FUN_011eba20(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  fr = edx & edx;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  if ((fr == 0u)) goto L_11eba53;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
L_11eba34: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esi))) & 0xffu);
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11eba48;
  *(uchar *)(eax) = (uchar)((ecx & 0xffu));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_11eba34;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11eba48: ;
  fa = edx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_11eba50;
  *(uchar *)(eax) = (uchar)(0x0u);
L_11eba50: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_11eba53: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_core_stdc_StringnCopy(uint a0, uint a1, uint a2) { return FUN_011eba20(a0, a1, a2); }

/* lifted from 0x011eba60 (21 insns) */
uint FUN_011eba60(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  uint fc = 0u;
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  stk[75] = a4;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(ReadFile(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  edx = (uint)((*(uint *)(esi + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fc = (fr < fa) ? 1u : 0u;
  fa = ecx; fb = 0x0u;
  fr = (fa + fb + fc) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esi + 0x8u) = (uint)(edx);
  *(uint *)(esi + 0xcu) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebaa0 (21 insns) */
uint FUN_011ebaa0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  uint fc = 0u;
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  stk[75] = a4;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(WriteFile(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  edx = (uint)((*(uint *)(esi + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fc = (fr < fa) ? 1u : 0u;
  fa = ecx; fb = 0x0u;
  fr = (fa + fb + fc) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esi + 0x8u) = (uint)(edx);
  *(uint *)(esi + 0xcu) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebb70 (7 insns) */
uint FUN_011ebb70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetFileSize(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebbf0 (8 insns) [esp_unbalanced] */
uint FUN_011ebbf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  uint fc = 0u;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(DeleteFileA());
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebc10 (10 insns) [esp_unbalanced] */
uint FUN_011ebc10(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  uint fc = 0u;
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(MoveFileA());
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebc30 (64 insns) */
uint FUN_011ebc30(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[153];
  uint fc = 0u;
  esp = (uint)&stk[150]; stk[150] = 0u;
  stk[151] = a0;
  stk[152] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(eax)));
  esp -= 0x140u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FindNextFileA(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebx = (uint)(eax);
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx;
  fr = (0u - fa) & 0xffffffffu;
  ebx = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = (ebx & 0xffu); fb = (ebx & 0xffu);
  fr = (fa - fb - fc) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (ebx & 0xffu);
  fr = (fa + 1u) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  if ((fr == 0u)) goto L_11ebce0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x150u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_11ebcd3;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esi + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(esi + 0xcu) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esi + 0x14u) = (uint)(edx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x18u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi + 0x1cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  edx = (uint)(0u);
  fr = 0u;
  fa = edx; fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fa = eax; fb = edi;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x20u) = (uint)(edx);
  tmp = (uint)(0x100u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x3cu));
  *(uint *)(esi + 0x24u) = (uint)(eax);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011eba20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x18u))) & 0xffu);
  esp += 0xcu;
  fr = (eax & 0xffu) & 0x1u;
  *(uint *)(esi) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if ((fr == 0u)) goto L_11ebccc;
  *(uint *)(esi) = (uint)(0x1u);
L_11ebccc: ;
  fr = (eax & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11ebcd3;
  fa = (*(uint *)(esi)); fb = 0x2u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi) = (uint)(fr);
L_11ebcd3: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x140u;
  ghidra_edx = edx; return eax;
L_11ebce0: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x140u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebcf0 (9 insns) */
uint FUN_011ebcf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  uint fc = 0u;
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(CreateDirectoryA(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebd10 (8 insns) [esp_unbalanced] */
uint FUN_011ebd10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  uint fc = 0u;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(RemoveDirectoryA());
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebe10 (124 insns) [esp_unbalanced] */
uint FUN_011ebe10(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[146];
  uint fc = 0u;
  esp = (uint)&stk[142]; stk[142] = 0u;
  stk[143] = a0;
  stk[144] = a1;
  stk[145] = a2;
  esp -= 0x10cu;
  eax = (uint)((*(uint *)(esp + 0x114u)));
  fr = (eax & 0xffu) & 0x1u;
  *(uint *)(esp + 0x4u) = (uint)(0x80000000u);
  *(uint *)(esp) = (uint)(0x80u);
  if ((fr == 0u)) goto L_11ebe38;
  *(uint *)(esp + 0x4u) = (uint)(0xc0000000u);
L_11ebe38: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(eax);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fa = edx; fb = 0x2u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(edx);
  if ((fr == 0u)) goto L_11ebe56;
  esi = (uint)(eax);
  fb = (0x2u) & 31u; fa = esi;
  fr = fa >> fb;
  esi = (uint)(fr);
  esi = (uint)(~esi & 0xffffffffu);
  fa = esi; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = 0x2u;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  goto L_11ebe67;
L_11ebe56: ;
  edx = (uint)(eax);
  fa = (edx & 0xffu); fb = 0x4u;
  fr = (fa & fb) & 0xffu;
  edx = (edx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (edx & 0xffu);
  fr = (0u - fa) & 0xffu;
  edx = (edx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0x2u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)(edx);
L_11ebe67: ;
  fr = (eax & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11ebe73;
  *(uint *)(esp + 0x10u) = (uint)(0x20000080u);
L_11ebe73: ;
  fr = (eax & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11ebe7f;
  fa = (*(uint *)(esp + 0x10u)); fb = 0x8000000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(fr);
L_11ebe7f: ;
  ebx = (uint)((*(uint *)(esp + 0x120u)));
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ebx))) & 0xffu);
  fa = (edx & 0xffu) & 0xffu; fb = 0x2fu & 0xffu;
  eax = (uint)(ebx);
  if ((fa == fb)) goto L_11ebe94;
  fa = (edx & 0xffu) & 0xffu; fb = 0x5cu & 0xffu;
  if ((fa != fb)) goto L_11ebeba;
L_11ebe94: ;
  fa = (*(uchar *)(ebx + 0x1u)) & 0xffu; fb = 0x5cu & 0xffu;
  if ((fa == fb)) goto L_11ebeba;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011e8b20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  rw_core_stdc_StringCat(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x10u;
  eax = (uint)((esp + 0x1cu));
L_11ebeba: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  ebp = (uint)((*(uint *)((uint)GIMG(0x13cc0ccu))));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(CreateFileA(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_11ebf00;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011e6d20(*(uint *)esp); edx = ghidra_edx;
  ecx = (uint)(0u);
  fr = 0u;
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_11ebf55;
  *(uint *)(eax) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10cu;
  ghidra_edx = edx; return eax;
L_11ebf00: ;
  fa = (*(uint *)(esp + 0x18u)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_11ebf55;
  fr = (*(uchar *)(esp + 0x124u)) & 0x4u;
  if ((!(fr == 0u))) goto L_11ebf55;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = ebp;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u)));
  esp += 0x138u;
  esi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_11ebf55;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011e6d20(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11ebf55;
  *(uint *)(eax + 0x8u) = (uint)(edi);
  *(uint *)(eax + 0xcu) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10cu;
  ghidra_edx = edx; return eax;
L_11ebf55: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ebf70 (68 insns) */
uint FUN_011ebf70(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[153];
  esp = (uint)&stk[150]; stk[150] = 0u;
  stk[151] = a0;
  stk[152] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x140u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  eax = (uint)(FindFirstFileA(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_11ec02b;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011e6d20(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11ebfaf;
  *(uint *)(eax + 0x8u) = (uint)(edi);
  *(uint *)(eax + 0xcu) = (uint)(edi);
  *(uint *)(eax) = (uint)(esi);
  edi = (uint)(eax);
  goto L_11ebfb1;
L_11ebfaf: ;
  edi = (uint)(0u);
  fr = 0u;
L_11ebfb1: ;
  esi = (uint)((*(uint *)(esp + 0x150u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_11ec02b;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esi + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(esi + 0xcu) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esi + 0x14u) = (uint)(edx);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x18u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi + 0x1cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  edx = (uint)(0u);
  fr = 0u;
  fa = edx; fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax; fb = ebp;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x20u) = (uint)(edx);
  tmp = (uint)(0x100u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x3cu));
  *(uint *)(esi + 0x24u) = (uint)(eax);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011eba20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x18u))) & 0xffu);
  esp += 0xcu;
  fr = (eax & 0xffu) & 0x1u;
  *(uint *)(esi) = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fr == 0u)) goto L_11ec024;
  *(uint *)(esi) = (uint)(0x1u);
L_11ec024: ;
  fr = (eax & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11ec02b;
  fa = (*(uint *)(esi)); fb = 0x2u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi) = (uint)(fr);
L_11ec02b: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x140u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec040 (2 insns) */
uint FUN_011ec040(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec050 (1 insns) */
uint FUN_011ec050(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec060 (2 insns) */
uint FUN_011ec060(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec070 (3 insns) */
uint FUN_011ec070(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec080 (3 insns) */
uint FUN_011ec080(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec090 (11 insns) */
uint FUN_011ec090(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fr = (*(uchar *)(esp + 0x4u)) & 0x1u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1452998u)));
  if ((fr == 0u)) goto L_11ec0a9;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_11ec0a9: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec0b0 (21 insns) */
uint FUN_011ec0b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uchar *)(esi) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11ec0db;
  tmp = (uint)(0xfu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(strncpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uchar *)(esi + 0x10u) = (uchar)(0x0u);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ec0db: ;
  *(uchar *)(esi + 0x1u) = (uchar)(0x0u);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint sym_0MutexParameters(uint p_ecx, uint a0, uint a1) { return FUN_011ec0b0(p_ecx, a0, a1); }

/* lifted from 0x011ec110 (34 insns) */
uint FUN_011ec110(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  uint fc = 0u;
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fr == 0u)) goto L_11ec15c;
  *(uint *)(esi + 0x20u) = (uint)(0x0u);
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  *(uchar *)(esi + 0x24u) = (uchar)((ecx & 0xffu));
  if ((fr == 0u)) goto L_11ec138;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(InitializeCriticalSection(*(uint *)esp));
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ec138: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax + 0x1u))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (ecx & 0xffu);
  fr = (0u - fa) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(CreateMutexA(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  *(uint *)(esi) = (uint)(eax);
  edx = (edx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((edx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ec15c: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint Init_5fdd00(uint p_ecx, uint a0) { return FUN_011ec110(p_ecx, a0); }

/* lifted from 0x011ec260 (43 insns) */
uint FUN_011ec260(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  eax = (uint)(0u);
  fr = 0u;
  esp -= 0x14u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x20u) = (uint)(ecx);
  *(uint *)(esi + 0x28u) = (uint)(ecx);
  edx = (edx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uchar *)(esi + 0x24u) = (uchar)((edx & 0xffu));
  edi = (uint)(esi);
  *(uint *)(edi) = (uint)(eax);
  *(uint *)(edi + 0x4u) = (uint)(eax);
  *(uint *)(edi + 0x8u) = (uint)(eax);
  *(uint *)(edi + 0xcu) = (uint)(eax);
  *(uint *)(edi + 0x10u) = (uint)(eax);
  *(uint *)(edi + 0x14u) = (uint)(eax);
  *(uint *)(edi + 0x18u) = (uint)(eax);
  *(uint *)(edi + 0x1cu) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_11ec2bb;
  fa = (*(uchar *)(esp + 0x24u)) & 0xffu; fb = (ecx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_11ec2bb;
  *(uchar *)(esp + 0x9u) = (uchar)((ecx & 0xffu));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uchar *)(esp + 0xcu) = (uchar)((edx & 0xffu));
  eax = FUN_011ec110(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
L_11ec2bb: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_011ec110(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

uint sym_0Mutex_5fde60(uint p_ecx, uint a0, uint a1) { return FUN_011ec260(p_ecx, a0, a1); }

/* lifted from 0x011ec2f0 (59 insns) */
uint FUN_011ec2f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[89];
  uint fc = 0u;
  esp = (uint)&stk[87]; stk[87] = 0u;
  stk[88] = a0;
  esp -= 0x44u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11ec37b;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x1u))) & 0xffu);
  eax = (uint)((ecx + 0x1u));
  fa = (edx & 0xffu);
  fr = (0u - fa) & 0xffu;
  edx = (edx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  esi = (uint)(edx);
  *(uchar *)(esp + 0x54u) = (uchar)((eax & 0xffu));
  edi = (uint)((*(uint *)(esp + 0x54u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = FUN_011ed3b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  eax = FUN_011ed3b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUN_011ec0b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebp + 0xcu));
  eax = FUN_011ed400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fr == 0u)) goto L_11ec37b;
  edx = (uint)((esp + 0x30u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebp + 0x1cu));
  eax = FUN_011ed400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_11ec37b;
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebp + 0x2cu));
  eax = FUN_011ec110(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_11ec37b;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x44u;
  ghidra_edx = edx; return eax;
L_11ec37b: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x44u;
  ghidra_edx = edx; return eax;
}

uint Init_5fdfa0(uint p_ecx, uint a0) { return FUN_011ec2f0(p_ecx, a0); }

/* lifted from 0x011ec390 (42 insns) */
uint FUN_011ec390(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  esp -= 0x14u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(0u);
  fr = 0u;
  tmp = ghidra_xchg((uint *)(esi), eax);
  eax = (uint)(tmp);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(0x0u);
  *(uint *)(esi + 0x8u) = (uint)(0x0u);
  eax = FUN_011ed5d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1cu));
  eax = FUN_011ed5d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x2cu));
  eax = FUN_011ec260(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11ec3fa;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x20u))) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11ec3fa;
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uchar *)(esp + 0x8u) = (uchar)(0x1u);
  *(uchar *)(esp + 0x9u) = (uchar)((eax & 0xffu));
  eax = FUN_011ec2f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
L_11ec3fa: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_011ec2f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

uint sym_0Condition_5fe0f0(uint p_ecx, uint a0, uint a1) { return FUN_011ec390(p_ecx, a0, a1); }

/* lifted from 0x011ec5b7 (7 insns) [esp_unbalanced] */
uint FUN_011ec5b7(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  stk[65] = a0;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_011ec230(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011ec5b7(uint a0) { return FUN_011ec5b7(a0); }

/* 0x011ec5f1: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011ec5f1() { ghidra_unimplemented("FUN_011ec5f1"); return 0u; }

/* lifted from 0x011ec62f (11 insns) [esp_unbalanced] */
uint FUN_011ec62f(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  if ((fa < fb)) {
  eax = FUN_011ec5f1(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(LeaveCriticalSection(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_011ec62f(uint a0, uint a1, uint a2, uint a3) { return FUN_011ec62f(a0, a1, a2, a3); }

/* lifted from 0x011ec830 (3 insns) */
uint FUN_011ec830(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(ecx);
  *(uint *)(eax) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

uint sym_0Thread_5fe8c0(uint p_ecx) { return FUN_011ec830(p_ecx); }

/* lifted from 0x011ec8c0 (55 insns) */
uint FUNCI_011ec8c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[82]; stk[82] = 0u;
  stk[83] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7128u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)ghidra_trap)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(ghidra_fs_read(0x0u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_fs_write(0x0u, (uint)(esp));
  esp -= 0x18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ebp - 0x18u) = (uint)(esp);
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11ec94d;
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11ec94d;
  tmp = (uint)(0x40u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = 0x24u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(strncpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esi)));
  *(uchar *)(eax + 0x63u) = (uchar)((ebx & 0xffu));
  esi = (uint)((*(uint *)(esi)));
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11ec94d;
  *(uint *)(ebp - 0x28u) = (uint)(0x1000u);
  ecx = (uint)((esi + 0x24u));
  *(uint *)(ebp - 0x24u) = (uint)(ecx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(ebp - 0x20u) = (uint)(edx);
  *(uint *)(ebp - 0x1cu) = (uint)(ebx);
  *(uint *)(ebp - 0x4u) = (uint)(ebx);
  eax = (uint)((ebp - 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x406d1388u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(RaiseException(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  goto L_11ec946;
L_11ec946: ;
  *(uint *)(ebp - 0x4u) = (uint)(0xffffffffu);
L_11ec94d: ;
  ecx = (uint)((*(uint *)(ebp - 0x10u)));
  ghidra_fs_write(0x0u, (uint)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ec93f (2 insns) */
uint FUN_011ec93f(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  ghidra_edx = edx; return eax;
}

/* 0x011ec943: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011ec943() { ghidra_unimplemented("FUN_011ec943"); return 0u; }

/* lifted from 0x011ec960 (65 insns) */
uint FUNCI_011ec960(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ulonglong tq;
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  esp -= 0x24u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_11eca23;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)((uint)GIMG(0x16f5bc4u)))) & 0xffu);
  eax = (uint)(0x1u);
  fr = (eax & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_11ec98d;
  fa = (*(uint *)((uint)GIMG(0x16f5bc4u))); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x16f5bc4u)) = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5bc0u)));
  tmp = ghidra_xchg((uint *)(ecx), eax);
  eax = (uint)(tmp);
L_11ec98d: ;
  edx = (uint)(0u);
  fr = 0u;
  eax = (uint)(((uint)GIMG(0x16f5bc0u)));
  fb = edx; fa = ghidra_xadd((uint *)(eax), fb); fr = fa + fb;
  edx = (uint)(fa);
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_11ec9d8;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x4u) = (uint)(ecx);
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  edx = (uint)((esp + 0x4u));
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  eax = (uint)(GetSystemInfo(*(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)(((uint)GIMG(0x16f5bc0u)));
  tmp = ghidra_xchg((uint *)(ecx), eax);
  eax = (uint)(tmp);
L_11ec9d8: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11ec9f8;
  eax = (uint)(0x20u);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(SetThreadIdealProcessor(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
L_11ec9f8: ;
  edx = (uint)(0u);
  fr = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5bc0u)));
  fb = edx; fa = ghidra_xadd((uint *)(ecx), fb); fr = fa + fb;
  edx = (uint)(fa);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_11eca17;
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)GIMG(0x16f5bc0u)));
  fb = ecx; fa = ghidra_xadd((uint *)(edx), fb); fr = fa + fb;
  ecx = (uint)(fa);
  edx = (uint)((int)eax >> 31);
  tq = ((ulonglong)edx << 32) | eax; tmp = ecx; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  eax = (uint)(edx);
L_11eca17: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(SetThreadIdealProcessor(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_11eca23: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ecba5 (2 insns) */
uint FUN_011ecba5(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  ghidra_edx = edx; return eax;
}

/* 0x011ecba9: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011ecba9() { ghidra_unimplemented("FUN_011ecba9"); return 0u; }

/* lifted from 0x011ecdf0 (104 insns) [esp_unbalanced] */
uint FUNCI_011ecdf0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[142];
  esp = (uint)&stk[138]; stk[138] = 0u;
  stk[139] = a0;
  stk[140] = a1;
  stk[141] = a2;
  esp -= 0x108u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x120u)));
  *(uint *)(esi) = (uint)(ebx);
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  *(uint *)(esi + 0x8u) = (uint)(ebx);
  *(uint *)(esi + 0xcu) = (uint)(edi);
  eax = (uint)((*(uint *)(edi + 0x120u)));
  *(uint *)(esi + 0x10u) = (uint)(eax);
  *(uint *)(esi + 0x18u) = (uint)(ebx);
  *(uint *)(esi + 0x1cu) = (uint)(ebx);
  *(uint *)(esi + 0x20u) = (uint)(ebx);
  *(uint *)(esi + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  eax = (uint)(FUN_011e58f0());
  fa = edi & 0xffffffffu; fb = (*(uint *)(eax + 0x10u)) & 0xffffffffu;
  if ((fa != fb)) goto L_11ecf10;
  *(uint *)(esp + 0xcu) = (uint)(ebx);
  eax = (uint)(FUN_011e58f0());
  fa = (*(uint *)(eax + 0x1cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_11ececf;
  ebx = (uint)((*(uint *)(esp + 0x11cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
L_11ece50: ;
  eax = (uint)(FUN_011e58f0());
  ecx = (uint)((*(uint *)(eax + 0x20u)));
  edx = (uint)((*(uint *)(esp + 0x10u)));
  ebp = (uint)((*(uint *)(ecx + edx * 8u)));
  eax = (uint)(FUN_011e58f0());
  fr = ebp & ebp;
  eax = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edi = (uint)((*(uint *)(eax + ecx * 8u + 0x4u)));
  if ((fr == 0u)) goto L_11ececc;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(edi + 0x4u))) & 0xffu);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_11ece81;
  ecx = (uint)(edi);
  FUN_011e62b0(ecx);
L_11ece81: ;
  edx = (uint)((*(uint *)(esp + 0x11cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(((uint)GIMG(0x14e6da8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011ea770(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(edi + 0x120u)));
  edx = (uint)((*(uint *)(ecx)));
  esp += 0x10u;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  *(uint *)(esi + 0x8u) = (uint)(eax);
  if ((!(fr == 0u))) goto L_11ececc;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  eax = (uint)(FUN_011e58f0());
  fa = ebp & 0xffffffffu; fb = (*(uint *)(eax + 0x1cu)) & 0xffffffffu;
  if ((fa < fb)) goto L_11ece50;
L_11ececc: ;
  ebx = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_11ececf: ;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11ecf02;
  *(uint *)(esi + 0xcu) = (uint)(edi);
  ecx = (uint)((*(uint *)(edi + 0x120u)));
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x20u));
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esi + 0x18u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  *(uint *)(esi + 0x1cu) = (uint)(edx);
  *(uint *)(esi + 0x4u) = (uint)(esi);
  if ((fa == fb)) goto L_11ecf02;
  *(uint *)(esi + 0x4u) = (uint)(eax);
  eax = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esi + 0xcu) = (uint)(eax);
L_11ecf02: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x108u;
  ghidra_edx = edx; return eax;
L_11ecf10: ;
  ecx = (uint)((*(uint *)(edi + 0x120u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x120u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x120u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u)));
  esp += 0x11cu;
  *(uint *)(esi + 0x8u) = (uint)(eax);
  goto L_11ececf;
}

/* lifted from 0x011ecf40 (19 insns) */
uint FUN_011ecf40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11ecf56;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x10u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11ecf56: ;
  *(uint *)(esi + 0x4u) = (uint)(edi);
  *(uint *)(esi + 0x8u) = (uint)(edi);
  *(uint *)(esi + 0xcu) = (uint)(edi);
  *(uint *)(esi + 0x10u) = (uint)(edi);
  *(uint *)(esi) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint sym_1Handle(uint p_ecx) { return FUN_011ecf40(p_ecx); }

/* lifted from 0x011ed0f0 (73 insns) */
uint FUN_011ed0f0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ulonglong tq;
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(esi);
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11ed12b;
  fa = ecx & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa != fb)) goto L_11ed129;
  fa = eax & 0xffffffffu; fb = 0x80000000u & 0xffffffffu;
  if ((fa != fb)) goto L_11ed123;
  tmp = (uint)(((uint)GIMG(0x14f71a8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011e8b20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed123: ;
  *(uchar *)(esi) = (uchar)(0x2du);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
L_11ed129: ;
  fr = eax & eax;
L_11ed12b: ;
  if ((!(fr == 0u))) goto L_11ed139;
  *(uchar *)(esi) = (uchar)(0x30u);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0x1u) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed139: ;
  fa = ecx & 0xffffffffu; fb = 0xau & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  if ((fa != fb)) goto L_11ed163;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_11ed180;
  edx = (uint)((int)eax >> 31);
  tq = ((ulonglong)edx << 32) | eax; tmp = ecx; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(edx);
  eax = (uint)(FUN_011ecf70(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = (ebx & 0xffu); fb = 0x30u;
  fr = (fa + fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  esi = (uint)(eax);
  *(uchar *)(esi) = (uchar)((ebx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed163: ;
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_11ed180;
  edx = (uint)(0u);
  fr = 0u;
  tq = ((ulonglong)edx << 32) | eax; tmp = ecx; eax = (uint)(tq / tmp); edx = (uint)(tq % tmp);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(edx);
  eax = (uint)(FUN_011ecff0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = (ebx & 0xffu); fb = 0x30u;
  fr = (fa + fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  esi = (uint)(eax);
  esp += 0xcu;
  *(uchar *)(esi) = (uchar)((ebx & 0xffu));
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
L_11ed180: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint ConvertIToA(uint a0, uint a1, uint a2) { return FUN_011ed0f0(a0, a1, a2); }

/* lifted from 0x011ed190 (76 insns) */
uint FUN_011ed190(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  uint fc = 0u;
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  ebx = (uint)(esi);
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_11ed1e6;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11ed1b3;
  fr = ecx & ecx;
  if ((!0)) goto L_11ed1e6;
L_11ed1b3: ;
  fa = edi & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa != fb)) goto L_11ed1e6;
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_11ed1e6;
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11ed1db;
  fa = eax & 0xffffffffu; fb = 0x80000000u & 0xffffffffu;
  if ((fa != fb)) goto L_11ed1db;
  tmp = (uint)(((uint)GIMG(0x143edf4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011e8b20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed1db: ;
  *(uchar *)(esi) = (uchar)(0x2du);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = eax; fb = 0x0u;
  fr = (fa + fb + fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
L_11ed1e6: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  fa = ebp; fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  ebp = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((!(fr == 0u))) goto L_11ed1fb;
  *(uchar *)(esi) = (uchar)(0x30u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0x1u) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed1fb: ;
  fa = edi & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa != fb)) goto L_11ed218;
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_11ed218;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011ecfa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(eax) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed218: ;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011ed020(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(eax) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint ConvertI64ToA(uint a0, uint a1, uint a2, uint a3, uint a4) { return FUN_011ed190(a0, a1, a2, a3, a4); }

/* lifted from 0x011ed230 (27 insns) */
uint FUN_011ed230(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  if ((!(fr == 0u))) goto L_11ed247;
  *(uchar *)(eax) = (uchar)(0x30u);
  *(uchar *)(eax + 0x1u) = (uchar)((ecx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed247: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  fr = edx & edx;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((!(fr == 0u))) goto L_11ed260;
  eax = (uint)(FUN_011ed070(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(eax) = (uchar)(0x0u);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed260: ;
  eax = (uint)(FUN_011ed0b0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(eax) = (uchar)(0x0u);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint ConvertXToA(uint a0, uint a1, uint a2) { return FUN_011ed230(a0, a1, a2); }

/* lifted from 0x011ed270 (18 insns) */
uint FUN_011ed270(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esi))) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  eax = (uint)(edx);
  if ((fr == 0u)) goto L_11ed297;
L_11ed281: ;
  ecx = (uint)((ecx & 0xffu));
  fa = ecx; fb = 0xffu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  *(ushort *)(edx) = (ushort)((ecx & 0xffffu));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esi))) & 0xffu);
  fa = edx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_11ed281;
L_11ed297: ;
  *(ushort *)(edx) = (ushort)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint ConvertAToW(uint a0, uint a1) { return FUN_011ed270(a0, a1); }

/* 0x011ed394: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011ed394() { ghidra_unimplemented("FUN_011ed394"); return 0u; }

uint LAB_011ed394() { ghidra_unimplemented("LAB_011ed394"); return 0u; }

/* lifted from 0x011ed3b0 (23 insns) */
uint FUN_011ed3b0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xcu))) & 0xffu);
  *(uint *)(esi) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fr = eax & eax;
  *(uchar *)(esi + 0x4u) = (uchar)((ecx & 0xffu));
  if ((fr == 0u)) goto L_11ed3e2;
  tmp = (uint)(0xfu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi + 0x5u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(strncpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uchar *)(esi + 0x14u) = (uchar)(0x0u);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed3e2: ;
  *(uchar *)(esi + 0x5u) = (uchar)(0x0u);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint sym_0SemaphoreParameters_600cd0(uint p_ecx, uint a0, uint a1, uint a2) { return FUN_011ed3b0(p_ecx, a0, a1, a2); }

/* lifted from 0x011ed400 (41 insns) */
uint FUN_011ed400(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  uint fc = 0u;
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fr == 0u)) goto L_11ed462;
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_11ed462;
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11ed420;
  *(uint *)(esi + 0x4u) = (uint)(0x0u);
L_11ed420: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax + 0x4u))) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  *(uchar *)(esi + 0xcu) = (uchar)((ecx & 0xffu));
  if ((fr == 0u)) goto L_11ed435;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3fffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  goto L_11ed44b;
L_11ed435: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax + 0x5u))) & 0xffu);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  fa = eax; fb = 0x5u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (ecx & 0xffu);
  fr = (0u - fa) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3fffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
L_11ed44b: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(CreateSemaphoreA(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  *(uint *)(esi) = (uint)(eax);
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  eax = (eax & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ed462: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint Init_600d20(uint p_ecx, uint a0) { return FUN_011ed400(p_ecx, a0); }

/* lifted from 0x011ed5d0 (32 insns) */
uint FUN_011ed5d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  esp -= 0x18u;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  edx = (edx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uint *)(esi) = (uint)(eax);
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(uint *)(esi + 0x8u) = (uint)(eax);
  *(uchar *)(esi + 0xcu) = (uchar)((edx & 0xffu));
  if ((fa != fb)) goto L_11ed614;
  fa = (*(uchar *)(esp + 0x24u)) & 0xffu; fb = (eax & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_11ed614;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  *(uchar *)(esp + 0x9u) = (uchar)((eax & 0xffu));
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uchar *)(esp + 0xcu) = (uchar)((edx & 0xffu));
  eax = FUN_011ed400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
L_11ed614: ;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_011ed400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

uint sym_0Semaphore_600f00(uint p_ecx, uint a0, uint a1) { return FUN_011ed5d0(p_ecx, a0, a1); }

/* lifted from 0x011ed9d0 (2 insns) */
uint FUN_011ed9d0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  FUN_011ed910(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_011ed9d0(uint a0) { return FUN_011ed9d0(a0); }

/* lifted from 0x011eda00 (45 insns) */
uint FUN_011eda00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  eax = (uint)((ecx + 0x2bu));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (edx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11eda1b;
  fr = (edx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11eda18;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11eda1b;
L_11eda18: ;
  fa = eax; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eda1b: ;
  fr = edx & 0x100000u;
  if ((fr == 0u)) goto L_11eda30;
  ecx = (uint)((*(ushort *)(eax + 0xcu)));
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 2u));
  eax = (uint)((eax + ecx * 4u));
L_11eda30: ;
  fr = (edx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11eda65;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_11eda65;
L_11eda40: ;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0x4u))) & 0xffffu);
  fr = (edx & 0xffffu) & (edx & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11eda57;
  ecx = (uint)((*(ushort *)(ecx + 0x2u)));
  edx = (uint)((edx & 0xffffu));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((edx + ecx * 1u));
  goto L_11eda5a;
L_11eda57: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eda5a: ;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_11eda40;
L_11eda65: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_EmbeddedState_SetMaterialColor(uint p_ecx, uint a0) { return FUN_011eda00(p_ecx, a0); }

/* lifted from 0x011eda90 (7 insns) */
uint FUN_011eda90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x8u))) & 0xffu);
  eax = (uint)((ecx + 0x2bu));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (edx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11edaa0;
  eax = (uint)((*(uint *)(eax)));
L_11edaa0: ;
  ghidra_edx = edx; return eax;
}

uint D3D9GetTransform_6044b0(uint p_ecx) { return FUN_011eda90(p_ecx); }

/* lifted from 0x011edab0 (120 insns) */
uint FUN_011edab0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  ebx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((ebp + 0x2bu));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_11edba8;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11edad7;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11edad4;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11edad7;
L_11edad4: ;
  fa = eax; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edad7: ;
  fr = ebx & 0x100000u;
  if ((fr == 0u)) goto L_11edaec;
  ecx = (uint)((*(ushort *)(eax + 0xcu)));
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 2u));
  eax = (uint)((eax + ecx * 4u));
L_11edaec: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11edb25;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_11edb25;
L_11edb00: ;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0x4u))) & 0xffffu);
  fr = (edx & 0xffffu) & (edx & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11edb17;
  ecx = (uint)((*(ushort *)(ecx + 0x2u)));
  edx = (uint)((edx & 0xffffu));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((edx + ecx * 1u));
  goto L_11edb1a;
L_11edb17: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb1a: ;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_11edb00;
L_11edb25: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11edb2d;
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb2d: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11edb35;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb35: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ebx);
  fa = edi; fb = 0x3fc0u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((fr == 0u)) goto L_11edb64;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0x6u);
L_11edb46: ;
  edx = (uint)(0x1u);
  ecx = (uint)(esi);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa > fb)) goto L_11edb63;
  fr = ebx & edx;
  if ((fr == 0u)) goto L_11edb5a;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb5a: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)((esi - 0x6u));
  fa = ecx & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11edb46;
L_11edb63: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_11edb64: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if ((!((fr & 0x80u) != 0u))) goto L_11edb6c;
  fa = eax; fb = 0x11u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb6c: ;
  fr = ebx & 0xf0000u;
  if ((fr == 0u)) goto L_11edba8;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11edb7f;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb7f: ;
  fr = ebx & 0xe0000u;
  if ((fr == 0u)) goto L_11edba8;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11edb92;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb92: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11edb9d;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edb9d: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11edba8;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edba8: ;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  fr = ecx & ecx;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_11edbd2;
  fr = ecx & 0x20000u;
  if ((fr == 0u)) goto L_11edbbc;
  fa = eax; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edbbc: ;
  fr = ecx & 0x40000u;
  if ((fr == 0u)) goto L_11edbc7;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edbc7: ;
  fr = ecx & 0x80000u;
  if ((fr == 0u)) goto L_11edbd2;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edbd2: ;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edbe0: ;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edbe5: ;
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_11edc04;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11edbe5;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11edbe0;
  ghidra_edx = edx; return eax;
L_11edc04: ;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

uint SetDeviceState_6044d0(uint p_ecx, uint a0, uint a1) { return FUN_011edab0(p_ecx, a0, a1); }

/* lifted from 0x011edc10 (52 insns) */
uint FUN_011edc10(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x10u;
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  fb = (0x1cu) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = 0x8fffffffu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((ecx + 0x2bu));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (edx & 0xffu) & 0x2u;
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  if ((fr == 0u)) goto L_11edc43;
  *(uint *)(eax) = (uint)(ecx);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11edc43: ;
  xm[0] = *(ghidra_xmm *)(ecx);
  *(ghidra_xmm *)(eax) = xm[0];
  xm[0] = *(ghidra_xmm *)(ecx + 0x10u);
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(ecx + 0x20u);
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax);
  *(ghidra_xmm *)(esp) = xm[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[1] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(eax) = xm[1];
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  *(ghidra_xmm *)(esp) = xm[1];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[1] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(eax + 0x10u) = xm[1];
  xm[1] = *(ghidra_xmm *)(eax + 0x20u);
  *(ghidra_xmm *)(esp) = xm[1];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x30u);
  *(ghidra_xmm *)(esp) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint D3D9SetTransform(uint p_ecx, uint a0, uint a1, uint a2) { return FUN_011edc10(p_ecx, a0, a1, a2); }

/* lifted from 0x011edcd0 (11 insns) */
uint FUN_011edcd0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx + 0x2bu));
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11edcea;
  fr = (ecx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11edce7;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11edce7: ;
  fa = eax; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11edcea: ;
  ghidra_edx = edx; return eax;
}

uint rw_graphics_EmbeddedState_GetVertexDescriptor(uint p_ecx) { return FUN_011edcd0(p_ecx); }

/* lifted from 0x011edcf0 (55 insns) */
uint FUN_011edcf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  edx = (uint)((ecx + 0x2bu));
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = edx; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11edd0d;
  fr = (ecx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11edd0a;
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  goto L_11edd0d;
L_11edd0a: ;
  fa = edx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11edd0d: ;
  fr = ecx & 0x100000u;
  if ((fr == 0u)) goto L_11edd22;
  ecx = (uint)((*(ushort *)(edx + 0xcu)));
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 2u));
  edx = (uint)((edx + ecx * 4u));
L_11edd22: ;
  ecx = (uint)(edx);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (esi & 0xffff0000u) | ((uint)((*(ushort *)(ecx))) & 0xffffu);
  fa = edx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (esi & 0xffffu) & (esi & 0xffffu);
  if ((fr == 0u)) goto L_11edd7c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (edi & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0xcu))) & 0xffffu);
L_11edd36: ;
  fa = (edi & 0xffffu) & 0xffffu; fb = (esi & 0xffffu) & 0xffffu;
  if ((fa == fb)) goto L_11edd67;
  esi = (esi & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0x4u))) & 0xffffu);
  fr = (esi & 0xffffu) & (esi & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11edd52;
  ecx = (uint)((*(ushort *)(ecx + 0x2u)));
  esi = (uint)((esi & 0xffffu));
  fa = esi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  edx = (uint)((esi + ecx * 1u));
  goto L_11edd55;
L_11edd52: ;
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11edd55: ;
  ecx = (uint)(edx);
  esi = (esi & 0xffff0000u) | ((uint)((*(ushort *)(ecx))) & 0xffffu);
  fa = edx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (esi & 0xffffu) & (esi & 0xffffu);
  if ((!(fr == 0u))) goto L_11edd36;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11edd67: ;
  fa = (*(ushort *)(ecx + 0x4u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa <= fb)) goto L_11edd79;
  eax = (uint)((*(ushort *)(ecx + 0x2u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11edd79: ;
  eax = (uint)((*(uint *)(edx)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_11edd7c: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint D3D9GetShaderData(uint p_ecx, uint a0) { return FUN_011edcf0(p_ecx, a0); }

/* lifted from 0x011ee580 (88 insns) */
uint FUNCI_011ee580(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = (uint)((*(uint *)(ebx + 0x4u)));
  *(uint *)((uint)GIMG(0x16f85a8u)) = (uint)(eax);
  ecx = (uint)((*(uint *)(ebx + 0x8u)));
  eax = (uint)((ebx + 0x2bu));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & 0xfffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11ee5a5;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_011edd80(ecx, *(uint *)esp));
  esp += 0x4u;
L_11ee5a5: ;
  ecx = (uint)((*(uint *)(ebx + 0xcu)));
  fa = (*(uint *)((uint)GIMG(0x16f8af8u))); fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x16f8af8u)) = (uint)(fr);
  ecx = (uint)((*(uint *)(ebx + 0x14u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11ee672;
  fr = ecx & 0x20000u;
  if ((fr == 0u)) goto L_11ee60e;
  edx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f89d8u)) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f89dcu)) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f89e0u)) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f89e4u)) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f89e8u)) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f89ecu)) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax)));
  *(uint *)((uint)GIMG(0x16f89f0u)) = (uint)(edx);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee60e: ;
  ecx = (uint)((*(uint *)(ebx + 0x14u)));
  edx = (uint)((*(uint *)((uint)GIMG(0x16f8b00u))));
  esi = (uint)((*(uint *)((uint)GIMG(0x16f85b0u))));
  fa = ecx; fb = 0x1ffffu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f8b00u)) = (uint)(edx);
  edx = (uint)((*(uint *)(ebx + 0x14u)));
  fb = (0x14u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fa = edx; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f85b0u)) = (uint)(esi);
  fr = (*(uint *)(ebx + 0x14u)) & 0x40000u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11ee657;
  esi = (uint)(eax);
  ecx = (uint)(0x11u);
  edi = (uint)(((uint)GIMG(0x16f8b58u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee657: ;
  fr = (*(uint *)(ebx + 0x14u)) & 0x80000u;
  if ((fr == 0u)) goto L_11ee671;
  esi = (uint)(eax);
  ecx = (uint)(0x11u);
  edi = (uint)(((uint)GIMG(0x16f8cb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee671: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_11ee672: ;
  esi = (uint)((*(uint *)(ebx + 0x10u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_11ee6ad;
  fr = esi & 0x20000u;
  if ((fr == 0u)) goto L_11ee6a1;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_011ee2f0(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f9110u))));
  fa = esi; fb = 0xfffdffffu;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ecx; fb = 0x800000u;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f9110u)) = (uint)(ecx);
L_11ee6a1: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_11ee6ad;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_011ee380(ecx, *(uint *)esp));
  esp += 0x4u;
L_11ee6ad: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ee6b0 (158 insns) */
uint FUN_011ee6b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  ebx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((ebp + 0x2bu));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ebx & ebx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11ee7a6;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11ee6d8;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11ee6d5;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11ee6d8;
L_11ee6d5: ;
  fa = eax; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee6d8: ;
  fr = ebx & 0x100000u;
  if ((fr == 0u)) goto L_11ee6ed;
  ecx = (uint)((*(ushort *)(eax + 0xcu)));
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 2u));
  eax = (uint)((eax + ecx * 4u));
L_11ee6ed: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11ee725;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_11ee725;
L_11ee700: ;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0x4u))) & 0xffffu);
  fr = (edx & 0xffffu) & (edx & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11ee717;
  ecx = (uint)((*(ushort *)(ecx + 0x2u)));
  edx = (uint)((edx & 0xffffu));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((edx + ecx * 1u));
  goto L_11ee71a;
L_11ee717: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee71a: ;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_11ee700;
L_11ee725: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11ee72d;
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee72d: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11ee735;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee735: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ebx);
  fa = edi; fb = 0x3fc0u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((fr == 0u)) goto L_11ee762;
  esi = (uint)(0x6u);
L_11ee745: ;
  edx = (uint)(0x1u);
  ecx = (uint)(esi);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa > fb)) goto L_11ee762;
  fr = ebx & edx;
  if ((fr == 0u)) goto L_11ee759;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee759: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)((esi - 0x6u));
  fa = ecx & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11ee745;
L_11ee762: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if ((!((fr & 0x80u) != 0u))) goto L_11ee76a;
  fa = eax; fb = 0x11u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee76a: ;
  fr = ebx & 0xf0000u;
  if ((fr == 0u)) goto L_11ee7a6;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11ee77d;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee77d: ;
  fr = ebx & 0xe0000u;
  if ((fr == 0u)) goto L_11ee7a6;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11ee790;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee790: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11ee79b;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee79b: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11ee7a6;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee7a6: ;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11ee7ce;
  fr = ecx & 0x20000u;
  if ((fr == 0u)) goto L_11ee7b8;
  fa = eax; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee7b8: ;
  fr = ecx & 0x40000u;
  if ((fr == 0u)) goto L_11ee7c3;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee7c3: ;
  fr = ecx & 0x80000u;
  if ((fr == 0u)) goto L_11ee7ce;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee7ce: ;
  fr = (*(uint *)(ebp + 0x10u)) & 0x20000u;
  if ((fr == 0u)) goto L_11ee7fb;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee7e0: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee7e3: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee7e3;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee7e0;
L_11ee7fb: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee808: ;
  edx = (uint)((*(uint *)(eax)));
  fa = edx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_11ee813;
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_11ee85e;
L_11ee813: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11ee831;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee823: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee823;
L_11ee831: ;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11ee84e;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee840: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee840;
L_11ee84e: ;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee808;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ee85e: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_11ee868;
  *(uint *)(eax) = (uint)(ecx);
L_11ee868: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint SetRaster_606280(uint p_ecx, uint a0, uint a1) { return FUN_011ee6b0(p_ecx, a0, a1); }

/* lifted from 0x011ee870 (155 insns) */
uint FUN_011ee870(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  ebx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((ebp + 0x2bu));
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ebx & ebx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11ee966;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11ee898;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11ee895;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11ee898;
L_11ee895: ;
  fa = eax; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee898: ;
  fr = ebx & 0x100000u;
  if ((fr == 0u)) goto L_11ee8ad;
  ecx = (uint)((*(ushort *)(eax + 0xcu)));
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 2u));
  eax = (uint)((eax + ecx * 4u));
L_11ee8ad: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11ee8e5;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_11ee8e5;
L_11ee8c0: ;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0x4u))) & 0xffffu);
  fr = (edx & 0xffffu) & (edx & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11ee8d7;
  ecx = (uint)((*(ushort *)(ecx + 0x2u)));
  edx = (uint)((edx & 0xffffu));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((edx + ecx * 1u));
  goto L_11ee8da;
L_11ee8d7: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee8da: ;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_11ee8c0;
L_11ee8e5: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11ee8ed;
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee8ed: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11ee8f5;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee8f5: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ebx);
  fa = edi; fb = 0x3fc0u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((fr == 0u)) goto L_11ee922;
  esi = (uint)(0x6u);
L_11ee905: ;
  edx = (uint)(0x1u);
  ecx = (uint)(esi);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa > fb)) goto L_11ee922;
  fr = ebx & edx;
  if ((fr == 0u)) goto L_11ee919;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee919: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)((esi - 0x6u));
  fa = ecx & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11ee905;
L_11ee922: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if ((!((fr & 0x80u) != 0u))) goto L_11ee92a;
  fa = eax; fb = 0x11u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee92a: ;
  fr = ebx & 0xf0000u;
  if ((fr == 0u)) goto L_11ee966;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11ee93d;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee93d: ;
  fr = ebx & 0xe0000u;
  if ((fr == 0u)) goto L_11ee966;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11ee950;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee950: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11ee95b;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee95b: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11ee966;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee966: ;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11ee98e;
  fr = ecx & 0x20000u;
  if ((fr == 0u)) goto L_11ee978;
  fa = eax; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee978: ;
  fr = ecx & 0x40000u;
  if ((fr == 0u)) goto L_11ee983;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee983: ;
  fr = ecx & 0x80000u;
  if ((fr == 0u)) goto L_11ee98e;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee98e: ;
  fr = (*(uint *)(ebp + 0x10u)) & 0x20000u;
  if ((fr == 0u)) goto L_11ee9bb;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee9a0: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee9a3: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee9a3;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee9a0;
L_11ee9bb: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee9c8: ;
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_11ee9d1;
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_11eea20;
L_11ee9d1: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11ee9ef;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ee9e1: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee9e1;
L_11ee9ef: ;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11eea0e;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11eea00;
L_11eea00: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11eea00;
L_11eea0e: ;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11ee9c8;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11eea20: ;
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint GetRaster_606440(uint p_ecx, uint a0) { return FUN_011ee870(p_ecx, a0); }

/* lifted from 0x011eea30 (161 insns) */
uint FUN_011eea30(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  ebx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((ebp + 0x2bu));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ebx & ebx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11eeb24;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11eea59;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11eea56;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11eea59;
L_11eea56: ;
  fa = eax; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eea59: ;
  fr = ebx & 0x100000u;
  if ((fr == 0u)) goto L_11eea6e;
  ecx = (uint)((*(ushort *)(eax + 0xcu)));
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 2u));
  eax = (uint)((eax + ecx * 4u));
L_11eea6e: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11eeaa5;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_11eeaa5;
  edi = (uint)(edi);
L_11eea80: ;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0x4u))) & 0xffffu);
  fr = (edx & 0xffffu) & (edx & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11eea97;
  ecx = (uint)((*(ushort *)(ecx + 0x2u)));
  edx = (uint)((edx & 0xffffu));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((edx + ecx * 1u));
  goto L_11eea9a;
L_11eea97: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eea9a: ;
  ecx = (uint)(eax);
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_11eea80;
L_11eeaa5: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11eeaad;
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeaad: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11eeab5;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeab5: ;
  edi = (uint)(ebx);
  fa = edi; fb = 0x3fc0u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((fr == 0u)) goto L_11eeae1;
  esi = (uint)(0x6u);
L_11eeac4: ;
  edx = (uint)(0x1u);
  ecx = (uint)(esi);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa > fb)) goto L_11eeae1;
  fr = ebx & edx;
  if ((fr == 0u)) goto L_11eead8;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eead8: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)((esi - 0x6u));
  fa = ecx & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11eeac4;
L_11eeae1: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_11eeae8;
  fa = eax; fb = 0x11u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeae8: ;
  fr = ebx & 0xf0000u;
  if ((fr == 0u)) goto L_11eeb24;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11eeafb;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeafb: ;
  fr = ebx & 0xe0000u;
  if ((fr == 0u)) goto L_11eeb24;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11eeb0e;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb0e: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11eeb19;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb19: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11eeb24;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb24: ;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11eeb4c;
  fr = ecx & 0x20000u;
  if ((fr == 0u)) goto L_11eeb36;
  fa = eax; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb36: ;
  fr = ecx & 0x40000u;
  if ((fr == 0u)) goto L_11eeb41;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb41: ;
  fr = ecx & 0x80000u;
  if ((fr == 0u)) goto L_11eeb4c;
  fa = eax; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb4c: ;
  fr = (*(uint *)(ebp + 0x10u)) & 0x20000u;
  if ((fr == 0u)) goto L_11eeb7b;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11eeb60;
L_11eeb60: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb63: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11eeb63;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11eeb60;
L_11eeb7b: ;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  esi = (uint)((*(uint *)(esp + 0x18u)));
  edi = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeb90: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11eebae;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eeba0: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11eeba0;
L_11eebae: ;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11eebd6;
  ecx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11eebc0: ;
  fa = edi & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_11eebc8;
  fa = esi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_11eebe7;
L_11eebc8: ;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11eebc0;
L_11eebd6: ;
  edx = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11eeb90;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11eebe7: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_11eebf1;
  *(uint *)(eax) = (uint)(ecx);
L_11eebf1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint SetRasterState(uint p_ecx, uint a0, uint a1, uint a2) { return FUN_011eea30(p_ecx, a0, a1, a2); }

/* lifted from 0x011eec00 (264 insns) */
uint FUNCI_011eec00(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  uint fc = 0u;
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0x20u);
  if ((fr == 0u)) goto L_11eed33;
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11eec2e;
  fb = (0x1u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  eax = (eax & 0xffffff00u) | ((uint)(~(eax & 0xffu) & 0xffu) & 0xffu);
  fa = (eax & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu);
  fr = (0u - fa) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x3cu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x24u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)(eax);
L_11eec2e: ;
  ecx = (uint)(ebp);
  eax = FUN_011f9c40(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11eec4d;
  ecx = (uint)(ebp);
  eax = FUN_011f9c30(ecx); edx = ghidra_edx;
  eax = (uint)((*(ushort *)(eax + 0xcu)));
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((eax + eax * 2u));
  esi = (uint)((esi + eax * 4u));
L_11eec4d: ;
  ebx = (uint)((*(uint *)(ebp + 0x0u)));
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11eecb6;
  ecx = (uint)((*(uint *)(ebp + 0x1238u)));
  edx = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((0 || (fr == 0u))) goto L_11eecb6;
  eax = (uint)((ebp + 0x1246u));
  edi = (uint)(ecx);
L_11eec70: ;
  ecx = (uint)((*(uint *)(eax - 0xau)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11eeca9;
  ecx = (uint)((*(uint *)(eax + 0x6u)));
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11eeca1;
  fa = ecx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_11eeca1;
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x4u & 0xffffu;
  if ((fa <= fb)) goto L_11eec99;
  ecx = (uint)((*(ushort *)(eax)));
  esi = (uint)((ecx + esi * 1u - 0x1u));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = esi; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eec99: ;
  ecx = (uint)((*(ushort *)(eax - 0x2u)));
  fa = esi; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  goto L_11eeca4;
L_11eeca1: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eeca4: ;
  edx = (uint)(0x1u);
L_11eeca9: ;
  fa = eax; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_11eec70;
  fr = edx & edx;
  if ((fr == 0u)) goto L_11eecb6;
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eecb6: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11eecbe;
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eecbe: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11eecc6;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eecc6: ;
  edi = (uint)(ebx);
  fa = edi; fb = 0x3fc0u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((fr == 0u)) goto L_11eecf0;
  ecx = (uint)(0x6u);
L_11eecd5: ;
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa > fb)) goto L_11eecf0;
  fr = ebx & eax;
  if ((fr == 0u)) goto L_11eece7;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eece7: ;
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((ecx - 0x6u));
  fa = edx & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11eecd5;
L_11eecf0: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_11eecf7;
  fa = esi; fb = 0x11u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eecf7: ;
  fr = ebx & 0xf0000u;
  if ((fr == 0u)) goto L_11eed33;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11eed0a;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eed0a: ;
  fr = ebx & 0xe0000u;
  if ((fr == 0u)) goto L_11eed33;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11eed1d;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eed1d: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11eed28;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eed28: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11eed33;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eed33: ;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11eee07;
  edx = (uint)(0u);
  fr = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)((ebx + 0xa0u));
L_11eed50: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_11eed60;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x7u & 0xffffffffu;
  if ((fa < fb)) goto L_11eed50;
  goto L_11eed65;
L_11eed60: ;
  edx = (uint)(0x20000u);
L_11eed65: ;
  ecx = (uint)((*(uint *)(ebx + 0x434u)));
  eax = (uint)((*(uint *)(ebx + 0x480u)));
  fa = edx; fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = eax & eax;
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  if ((fr == 0u)) goto L_11eed85;
  fa = edx; fb = 0x100000u;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
L_11eed85: ;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)((ebx + 0x48cu));
L_11eed90: ;
  tmp = (uint)(0xffff0000u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f8400(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x4u;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_11eeda7;
  fa = (*(uint *)(ebp + 0x0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_11eedb6;
L_11eeda7: ;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa < fb)) goto L_11eed90;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  goto L_11eedc0;
L_11eedb6: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = edx; fb = 0x40000u;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11eedc0: ;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)((ebx + 0xdd8u));
L_11eedc8: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_11eedd8;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa < fb)) goto L_11eedc8;
  goto L_11eedde;
L_11eedd8: ;
  fa = edx; fb = 0x80000u;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11eedde: ;
  fr = edx & 0xe0000u;
  if ((fr == 0u)) goto L_11eee07;
  fr = edx & 0x20000u;
  if ((fr == 0u)) goto L_11eedf1;
  fa = esi; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eedf1: ;
  fr = edx & 0x40000u;
  if ((fr == 0u)) goto L_11eedfc;
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eedfc: ;
  fr = edx & 0x80000u;
  if ((fr == 0u)) goto L_11eee07;
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eee07: ;
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)(0u);
  fr = 0u;
  ecx = (uint)((ebp + 0xa0u));
  edi = (uint)(0x7u);
L_11eee18: ;
  eax = (uint)((*(uint *)(ecx)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11eee36;
  edx = (uint)(0x1u);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eee26: ;
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11eee2d;
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eee2d: ;
  fb = (0x1u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11eee26;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eee36: ;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_11eee18;
  fr = edx & edx;
  if ((fr == 0u)) goto L_11eee43;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eee43: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  edi = (uint)((ebp + 0xdd8u));
  edi = (uint)(edi);
L_11eee50: ;
  ecx = (uint)(ebx);
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = (*(uint *)(ecx + 0x434u)) & eax;
  if ((!(fr == 0u))) goto L_11eee85;
  tmp = (uint)(0xffff0000u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f8400(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_11eee80;
  eax = (uint)((*(uint *)(edi - 0x94cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11eee85;
L_11eee80: ;
  fa = (*(uint *)(edi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_11eeed0;
L_11eee85: ;
  tmp = (uint)(0xffff0000u); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = FUNCI_011f8400(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_11eeeb3;
  eax = (uint)((*(uint *)(edi - 0x94cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11eeeb3;
L_11eeea3: ;
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11eeeaa;
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eeeaa: ;
  fb = (0x1u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11eeea3;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eeeb3: ;
  eax = (uint)((*(uint *)(edi)));
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = eax & eax;
  if ((fr == 0u)) goto L_11eeed0;
L_11eeec0: ;
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_11eeec7;
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eeec7: ;
  fb = (0x1u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11eeec0;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11eeed0: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa < fb)) goto L_11eee50;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)(0x1u);
  *(uint *)(eax) = (uint)(0x0u);
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  *(uint *)(eax + 0xcu) = (uint)(edx);
  ecx = (uint)((eax + 0x8u));
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx) = (uint)(0x0u);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(ecx) = (uint)(0x0u);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(0x10u);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x011ef2af: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011ef2af() { ghidra_unimplemented("FUN_011ef2af"); return 0u; }

uint LAB_011ef2af() { ghidra_unimplemented("LAB_011ef2af"); return 0u; }

/* lifted from 0x011ef6f0 (8 insns) */
uint FUNCI_011ef6f0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011eef30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

static const unsigned char ghidra_tdata_11ef750_11ef86c[20] = {0,0,2,2,2,2,2,1,0,0,204,204,204,204,204,204,204,204,204,204};   /* retail .text 0x11ef86c */
/* lifted from 0x011ef750 (102 insns) [esp_unbalanced] */
uint FUNCI_011ef750(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[86];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  stk[78] = a1;
  stk[79] = a2;
  stk[80] = a3;
  stk[81] = a4;
  stk[82] = a5;
  stk[83] = a6;
  stk[84] = a7;
  stk[85] = a8;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)(ecx);
  fa = eax; fb = 0xfu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x9u & 0xffffffffu;
  if ((fa > fb)) goto L_11ef772;
  edx = (uint)((*(uchar *)(eax + ((uint)ghidra_tdata_11ef750_11ef86c))));
  switch (edx) {
    case 0: goto L_11ef772;
    case 1: goto L_11ef77b;
    case 2: goto L_11ef772;
    default: ghidra_trap();
  }
L_11ef772: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_11ef77b: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)(0u);
  fr = 0u;
  fr = ebp & 0x2u;
  if ((!(fr == 0u))) goto L_11ef78f;
  eax = (uint)(0x10u);
L_11ef78f: ;
  fr = ebp & 0x8u;
  if ((fr == 0u)) goto L_11ef79c;
  fa = eax; fb = 0x2000u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ef79c: ;
  fr = ((ecx >> 8) & 0xffu) & 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uchar *)(esp + 0x20u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11ef7c0;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(esi + 0x12u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x4cu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  goto L_11ef82f;
L_11ef7c0: ;
  fr = ((ecx >> 8) & 0xffu) & 0x20u;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(ecx)));
  if ((fr == 0u)) goto L_11ef825;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x4cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11ef7e3;
L_11ef7d8: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_11ef7e3: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(eax) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  edx = (uint)((*(ushort *)(esi + 0x6u)));
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = edx & edx;
  *(uint *)(eax + 0x18u) = (uint)(edx);
  if ((!(fr == 0u))) goto L_11ef84b;
  *(uint *)(eax + 0x8u) = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  *(uint *)(eax + 0x14u) = (uint)(ebp);
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0x18u) = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_11ef825: ;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x4cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u)));
  esp += 0x2cu;
L_11ef82f: ;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11ef7d8;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(edx);
  *(uint *)(eax + 0x10u) = (uint)(0x0u);
L_11ef84b: ;
  *(uint *)(eax + 0x8u) = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  *(uint *)(eax + 0x14u) = (uint)(ebp);
  *(uint *)(eax + 0x4u) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* 0x011ef860: not lifted: flow into undecoded 0x11ef86d */
uint FUN_011ef860() { ghidra_unimplemented("FUN_011ef860"); return 0u; }

/* lifted from 0x011ef86c (6 insns) */
uint FUN_011ef86c(uint p_ecx, uint p_edx)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (*(uchar *)(ecx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  ghidra_trap();
}

static const unsigned char ghidra_tdata_11ef880_11ef8f8[24] = {0,0,2,2,2,2,2,1,0,0,204,204,204,204,204,204,204,204,204,204,204,204,204,204};   /* retail .text 0x11ef8f8 */
/* lifted from 0x011ef880 (44 insns) */
uint FUN_011ef880(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)(eax);
  fa = ecx; fb = 0xfu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x9u & 0xffffffffu;
  if ((fa > fb)) goto L_11ef89f;
  edx = (uint)((*(uchar *)(ecx + ((uint)ghidra_tdata_11ef880_11ef8f8))));
  switch (edx) {
    case 0: goto L_11ef89f;
    case 1: goto L_11ef8a5;
    case 2: goto L_11ef89f;
    default: ghidra_trap();
  }
L_11ef89f: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ef8a5: ;
  fr = ((eax >> 8) & 0xffu) & 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(edi + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11ef8cc;
  edx = (uint)((*(uchar *)(esi + 0x12u)));
  eax = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x50u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_11ef8c1: ;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11ef8da;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ef8cc: ;
  fr = ((eax >> 8) & 0xffu) & 0x20u;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x50u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  goto L_11ef8c1;
L_11ef8da: ;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(edi + 0x4u) = (uint)(eax);
  *(uint *)(edi + 0x14u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_Raster_Unlock(uint p_ecx, uint a0) { return FUN_011ef880(p_ecx, a0); }

/* 0x011ef8ec: not lifted: flow into undecoded 0x11ef8f9 */
uint FUN_011ef8ec() { ghidra_unimplemented("FUN_011ef8ec"); return 0u; }

/* lifted from 0x011ef8f8 (6 insns) */
uint FUN_011ef8f8(uint p_ecx, uint p_edx)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (*(uchar *)(ecx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  ghidra_trap();
}

static const unsigned char ghidra_tdata_11ef910_11ef9e8[24] = {0,1,1,2,2,2,2,3,3,2,2,1,1,1,1,1,4,5,5,5,2,3,139,255};   /* retail .text 0x11ef9e8 */
static const unsigned char ghidra_tdata_11ef910_11efa14[55] = {0,1,4,4,4,4,4,4,4,0,0,2,2,2,4,4,2,4,4,0,2,4,0,4,2,4,2,4,2,0,0,2,2,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,4,0,2,4,4,4};   /* retail .text 0x11efa14 */
/* lifted from 0x011ef910 (63 insns) */
uint FUN_011ef910(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x32u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_11ef938;
  if ((fa == fb)) goto L_11ef99a;
  fa = eax; fb = 0xffffffecu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x15u & 0xffffffffu;
  if ((fa > fb)) goto L_11ef9c8;
  eax = (uint)((*(uchar *)(eax + ((uint)ghidra_tdata_11ef910_11ef9e8))));
  switch (eax) {
    case 0: goto L_11ef935;
    case 1: goto L_11ef977;
    case 2: goto L_11ef9cb;
    case 3: goto L_11ef99a;
    case 4: goto L_11ef974;
    case 5: goto L_11ef9c8;
    default: ghidra_trap();
  }
L_11ef935: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x18u) & 0xffu);
  ghidra_edx = edx; return eax;
L_11ef938: ;
  fa = eax & 0xffffffffu; fb = 0x6fu & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_11ef959;
  if ((fa == fb)) goto L_11ef9cb;
  fa = eax; fb = 0xffffffcdu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x3bu & 0xffffffffu;
  if ((fa > fb)) goto L_11ef9c8;
  ecx = (uint)((*(uchar *)(eax + ((uint)ghidra_tdata_11ef910_11efa14))));
  switch (ecx) {
    case 0: goto L_11ef9cb;
    case 1: goto L_11ef99a;
    case 2: goto L_11ef977;
    case 3: goto L_11ef974;
    case 4: goto L_11ef9c8;
    default: ghidra_trap();
  }
L_11ef959: ;
  fa = eax & 0xffffffffu; fb = 0x3154454du & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_11ef97a;
  if ((fa == fb)) goto L_11ef977;
  fa = eax; fb = 0xffffff90u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_11ef9c8;
  switch (eax) {
    case 0: goto L_11ef977;
    case 1: goto L_11ef974;
    case 2: goto L_11ef977;
    case 3: goto L_11ef974;
    case 4: goto L_11ef971;
    case 5: goto L_11ef9cb;
    default: ghidra_trap();
  }
L_11ef971: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x80u) & 0xffu);
  ghidra_edx = edx; return eax;
L_11ef974: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x40u) & 0xffu);
  ghidra_edx = edx; return eax;
L_11ef977: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x20u) & 0xffu);
  ghidra_edx = edx; return eax;
L_11ef97a: ;
  fa = eax & 0xffffffffu; fb = 0x34545844u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_11ef9aa;
  if ((fa == fb)) goto L_11ef99a;
  fa = eax & 0xffffffffu; fb = 0x32595559u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_11ef9a0;
  if ((fa == fb)) goto L_11ef9cb;
  fa = eax & 0xffffffffu; fb = 0x31545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11ef99d;
  fa = eax & 0xffffffffu; fb = 0x32545844u & 0xffffffffu;
  if ((fa != fb)) goto L_11ef9c8;
L_11ef99a: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x8u) & 0xffu);
  ghidra_edx = edx; return eax;
L_11ef99d: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x4u) & 0xffu);
  ghidra_edx = edx; return eax;
L_11ef9a0: ;
  fa = eax & 0xffffffffu; fb = 0x33545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11ef99a;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_11ef9aa: ;
  fa = eax & 0xffffffffu; fb = 0x47424752u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_11ef9c1;
  if ((fa == fb)) goto L_11ef9cb;
  fa = eax & 0xffffffffu; fb = 0x35545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11ef99a;
  fa = eax & 0xffffffffu; fb = 0x42475247u & 0xffffffffu;
  goto L_11ef9c6;
L_11ef9c1: ;
  fa = eax & 0xffffffffu; fb = 0x59565955u & 0xffffffffu;
L_11ef9c6: ;
  if ((fa == fb)) goto L_11ef9cb;
L_11ef9c8: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_11ef9cb: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x10u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint FormatGetDepth(uint a0) { return FUN_011ef910(a0); }

/* 0x011ef9d0: not lifted: flow into undecoded 0x11ef9e9 */
uint FUN_011ef9d0() { ghidra_unimplemented("FUN_011ef9d0"); return 0u; }

/* 0x011ef9e8: not lifted: bad insn */
uint FUN_011ef9e8() { ghidra_unimplemented("FUN_011ef9e8"); return 0u; }

/* 0x011efa00: not lifted: flow into undecoded 0x11efa15 */
uint FUN_011efa00() { ghidra_unimplemented("FUN_011efa00"); return 0u; }

/* lifted from 0x011efa14 (29 insns) */
uint FUN_011efa14(uint p_ecx, uint p_edx)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  fa = (*(uchar *)(ecx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ecx) = (uchar)(fr);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x0u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uchar *)(edx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(edx) = (uchar)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (*(uchar *)(esp + eax * 1u));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uchar *)(edx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(edx) = (uchar)(fr);
  fa = (eax & 0xffu); fb = 0x0u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x2u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x2u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x2u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x0u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (*(uchar *)(esp + eax * 1u));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x4u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x3u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = FUN_011efa50(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x011efa4b: not lifted: flow into undecoded 0x11efa52 */
uint FUN_011efa4b() { ghidra_unimplemented("FUN_011efa4b"); return 0u; }

/* 0x011efa50: not lifted: code label inside a function (uses caller flags) */
uint FUN_011efa50() { ghidra_unimplemented("FUN_011efa50"); return 0u; }

/* lifted from 0x011efa83 (65 insns) [esp_unbalanced] */
uint FUN_011efa83(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
L_11efa83: ;
  edi = (uint)(0u);
  fr = 0u;
L_11efa85: ;
  fa = (*(uint *)(edi * 4u + ((uint)GIMG(0x16f5c58u)))) & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_11efa9e;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x104u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu; /* fix_lift_stack F */
L_11efa9e: ;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa < fb)) goto L_11efa85;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fr = ((eax >> 8) & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11efab7;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  goto L_11efb0d;
L_11efab7: ;
  fr = ((eax >> 8) & 0xffu) & 0x20u;
  if ((!(fr == 0u))) goto L_11efb04;
  fa = eax; fb = 0xfu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_11efacf;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  goto L_11efb0d;
L_11efacf: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_11efaef;
  eax = (uint)((*(uint *)(esi + 0x18u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11efae4;
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x18u) = (uint)(ebx);
L_11efae4: ;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  goto L_11efb0d;
L_11efaef: ;
  fa = eax & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa == fb)) goto L_11efb04;
  fa = eax & 0xffffffffu; fb = 0x9u & 0xffffffffu;
  if ((fa != fb)) goto L_11efb04;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  goto L_11efb0d;
L_11efb04: ;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11efb0d: ;
  *(uint *)(esi + 0x8u) = (uint)(ebx);
  esi = (uint)((*(uint *)(esi + 0x14u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_11efa83;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011efb04 (12 insns) [esp_unbalanced] */
uint FUN_011efb04(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  eax = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esi + 0x8u) = (uint)(ebx);
  esi = (uint)((*(uint *)(esi + 0x14u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) {
  ghidra_in_ebx = ebx; ghidra_in_esi = esi;
  eax = FUN_011efa83(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011efb04(void) { return FUN_011efb04(); }

/* lifted from 0x011efb60 (257 insns) [esp_unbalanced] */
uint FUNCI_011efb60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[128];
  uint fc = 0u;
  esp = (uint)&stk[127]; stk[127] = 0u;
  esp -= 0xc4u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = (uint)((*(uint *)(ebx + 0x4u)));
  ecx = (uint)(eax);
  fa = ecx; fb = 0xfu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x9u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa > fb)) goto L_11efd88;
  switch (ecx) {
    case 0: goto L_11efdf3;
    case 1: goto L_11efbfe;
    case 2: goto L_11efd88;
    case 3: goto L_11efd88;
    case 4: goto L_11efd88;
    case 5: goto L_11efd88;
    case 6: goto L_11efd88;
    case 7: goto L_11efca2;
    case 8: goto L_11efb85;
    case 9: goto L_11efbbe;
    default: ghidra_trap();
  }
L_11efb85: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fr = ((eax >> 8) & 0xffu) & 0x10u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11efbd4;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x64u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)));
  esp += 0x20u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11efdec;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
L_11efbbe: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
L_11efbd4: ;
  ecx = (uint)((*(ushort *)(ebx + 0xeu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x5cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u)));
  esp += 0xf8u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11efd88;
  ecx = (uint)(ebx);
  FUN_011ef710(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
L_11efbfe: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f658cu))));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetClientRect(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  fa = (*(uint *)(esp + 0x18u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d083cu))));
  if ((fa != fb)) goto L_11efc28;
  edx = (uint)((*(ushort *)(ebx + 0xeu)));
  fa = (*(uint *)(esp + 0x1cu)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_11efc80;
L_11efc28: ;
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11efc80;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x14u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f8bb0u))));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f8bacu))));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f8bc4u))));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(ushort *)(ebx + 0xeu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x74u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)));
  esp += 0x24u;
  ecx = (uint)(ebx);
  FUN_011ef710(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
L_11efc80: ;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11efdf3;
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebx);
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  FUN_011ef710(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
L_11efca2: ;
  fr = ((eax >> 8) & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11efcae;
  ebp = (uint)(0x5u);
  goto L_11efcbf;
L_11efcae: ;
  ebp = (uint)(eax);
  fa = ebp; fb = 0x2000u;
  fr = (fa & fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp;
  fr = (0u - fa) & 0xffffffffu;
  ebp = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp;
  fr = (0u - fa) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
L_11efcbf: ;
  fr = ((eax >> 8) & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11efd3b;
  fr = (eax & 0xffu) & 0x10u;
  if ((!(fr == 0u))) goto L_11efd88;
  eax = FUN_011f8af0(); edx = ghidra_edx;
  fr = (*(uint *)(eax + 0xcu)) & 0x40000000u;
  if ((fr == 0u)) goto L_11efd88;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x400u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0xfu);
  esi = (uint)(((uint)GIMG(0x1712444u)));
  edi = (uint)((esp + 0x2cu));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0xfu);
  esi = (uint)(((uint)GIMG(0x1712444u)));
  edi = (uint)((esp + 0x6cu));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)((*(uint *)(esp + 0x70u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0xfu);
  esi = (uint)(((uint)GIMG(0x1712444u)));
  edi = (uint)((esp + 0xacu));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)((*(uint *)(esp + 0xacu)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x28u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11efd88;
L_11efd3b: ;
  ecx = (uint)((*(uint *)(ebx + 0x4u)));
  eax = (uint)(ecx);
  fa = eax; fb = 0x200u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & 0x10u;
  esi = (uint)(0x1u);
  if ((fr == 0u)) goto L_11efd58;
  esi = (uint)(0u);
  fr = 0u;
  fa = eax; fb = 0x200u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11efd58: ;
  fa = ebp; fb = 0x3u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((fr == 0u)) goto L_11efdbe;
  fa = ebp;
  fr = (fa - 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((fr == 0u)) goto L_11efd95;
  fa = ebp;
  fr = (fa - 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_11efd88;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((ebx + 0x8u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(ebx + 0x11u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x64u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)));
  esp += 0x20u;
L_11efd84: ;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11efde8;
L_11efd88: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
L_11efd95: ;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  edx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(edx)));
  ebp = (uint)((ebx + 0x8u));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(ebx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(ebx + 0x11u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(ushort *)(ebx + 0x6u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x60u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u)));
  esp += 0xfcu;
  goto L_11efd84;
L_11efdbe: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(ecx)));
  edi = (uint)((ebx + 0x8u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(ebx + 0x11u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(ushort *)(ebx + 0xeu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x5cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u)));
  esp += 0xf8u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11efd88;
L_11efde8: ;
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_11efdf3;
L_11efdec: ;
  ecx = (uint)(ebx);
  FUN_011ef710(ecx);
L_11efdf3: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011efb85 (42 insns) [esp_unbalanced] */
uint FUN_011efb85(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[106];
  esp = (uint)&stk[73]; stk[73] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  stk[78] = a4;
  stk[79] = a5;
  stk[80] = a6;
  stk[81] = a7;
  stk[82] = a8;
  stk[83] = a9;
  stk[84] = a10;
  stk[85] = a11;
  stk[86] = a12;
  stk[87] = a13;
  stk[88] = a14;
  stk[89] = a15;
  stk[90] = a16;
  stk[91] = a17;
  stk[92] = a18;
  stk[93] = a19;
  stk[94] = a20;
  stk[95] = a21;
  stk[96] = a22;
  stk[97] = a23;
  stk[98] = a24;
  stk[99] = a25;
  stk[100] = a26;
  stk[101] = a27;
  stk[102] = a28;
  stk[103] = a29;
  stk[104] = a30;
  stk[105] = a31;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fr = ((eax >> 8) & 0xffu) & 0x10u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11efbd4;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x64u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)));
  esp += 0x20u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) {
  ghidra_in_ebx = ebx;
  eax = FUN_011efdec(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
L_11efbd4: ;
  ecx = (uint)((*(ushort *)(ebx + 0xeu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x5cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u)));
  esp += 0xf8u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_011efd88(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ecx = (uint)(ebx);
  FUN_011ef710(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011efbd4 (24 insns) [esp_unbalanced] */
uint FUN_011efbd4(uint p_ecx, uint p_edx)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  ecx = (uint)((*(ushort *)(ebx + 0xeu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(ushort *)(ebx + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x5cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11efd88;
  ecx = (uint)(ebx);
  FUN_011ef710(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
L_11efd88: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
}

uint LAB_011efbd4(uint p_ecx, uint p_edx) { return FUN_011efbd4(p_ecx, p_edx); }

/* lifted from 0x011efd88 (7 insns) [esp_unbalanced] */
uint FUN_011efd88(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011efdec (9 insns) [esp_unbalanced] */
uint FUN_011efdec(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  ecx = (uint)(ebx);
  FUN_011ef710(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xc4u;
  ghidra_edx = edx; return eax;
}

/* 0x011efe00: not lifted: insn std @11efe00 */
uint FUN_011efe00() { ghidra_unimplemented("FUN_011efe00"); return 0u; }

/* lifted from 0x011efe30 (36 insns) */
uint FUNCI_011efe30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)(ecx);
  edx = (uint)((*(ushort *)(eax + 0xcu)));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_11efe45;
  edx = (uint)(0x1u);
L_11efe45: ;
  eax = (uint)((*(uint *)(eax)));
  fa = eax & 0xffffffffu; fb = 0x31545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11efe7f;
  fa = eax & 0xffffffffu; fb = 0x32545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11efe7f;
  fa = eax & 0xffffffffu; fb = 0x33545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11efe7f;
  fa = eax & 0xffffffffu; fb = 0x34545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11efe7f;
  fa = eax & 0xffffffffu; fb = 0x35545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11efe7f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011ef910(*(uint *)esp); edx = ghidra_edx;
  eax = (uint)((eax & 0xffu));
  fb = (0x3u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  esp += 0x4u;
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  ghidra_edx = edx; return eax;
L_11efe7f: ;
  fb = (0x2u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_11efe8b;
  edx = (uint)(0x1u);
L_11efe8b: ;
  fa = eax & 0xffffffffu; fb = 0x31545844u & 0xffffffffu;
  if ((fa != fb)) goto L_11efe9c;
  eax = (uint)((edx * 8u + 0x0u));
  ghidra_edx = edx; return eax;
L_11efe9c: ;
  fb = (0x4u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011efeb0 (66 insns) */
uint FUN_011efeb0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  stk[74] = a4;
  stk[75] = a5;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (ebp & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x14u))) & 0xffffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (edi & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x18u))) & 0xffffu);
  edx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi) = (uint)(eax);
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  *(uint *)(esi + 0x8u) = (uint)(edx);
  *(ushort *)(esi + 0xcu) = (ushort)((edi & 0xffffu));
  *(ushort *)(esi + 0xeu) = (ushort)((ebp & 0xffffu));
  eax = FUN_011ef910(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (ebx & 0xffu) & 0x8u;
  *(uchar *)(esi + 0x10u) = (uchar)((eax & 0xffu));
  *(uchar *)(esi + 0x12u) = (uchar)((edx & 0xffu));
  *(uchar *)(esi + 0x13u) = (uchar)((edx & 0xffu));
  *(uint *)(esi + 0x14u) = (uint)(edx);
  *(uint *)(esi + 0x18u) = (uint)(edx);
  *(uint *)(esi + 0x1cu) = (uint)(edx);
  if ((fr == 0u)) goto L_11eff34;
  fr = ((ebx >> 8) & 0xffu) & 0x2u;
  if ((!(fr == 0u))) goto L_11eff34;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x20u))) & 0xffu);
  fa = (eax & 0xffu) & 0xffu; fb = (edx & 0xffu) & 0xffu;
  if ((fa != fb)) goto L_11eff2f;
  fa = (edi & 0xffffu) & 0xffffu; fb = (ebp & 0xffffu) & 0xffffu;
  eax = (uint)((edi & 0xffffu));
  if ((fa > fb)) goto L_11eff16;
  eax = (uint)((ebp & 0xffffu));
L_11eff16: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  *(uchar *)(esi + 0x11u) = (uchar)(0x1u);
  if ((fa == fb)) goto L_11eff38;
  ecx = (ecx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_11eff21: ;
  fb = (0x1u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = (ecx & 0xffu);
  fr = (fa + 1u) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_11eff21;
  *(uchar *)(esi + 0x11u) = (uchar)((ecx & 0xffu));
  goto L_11eff38;
L_11eff2f: ;
  *(uchar *)(esi + 0x11u) = (uchar)((eax & 0xffu));
  goto L_11eff38;
L_11eff34: ;
  *(uchar *)(esi + 0x11u) = (uchar)(0x1u);
L_11eff38: ;
  fr = ebx & 0x40u;
  if ((!(fr == 0u))) goto L_11eff50;
  ecx = (uint)(esi);
  eax = FUNCI_011efb60(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11eff50;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11eff50: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011efff0 (2 insns) */
uint FUN_011efff0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  FUN_011eff60(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_011efff0(uint a0) { return FUN_011efff0(a0); }

/* lifted from 0x011f0220 (24 insns) */
uint FUN_011f0220(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  esp -= 0x20u;
  ecx = (uint)(0u);
  fr = 0u;
  eax = (uint)(0x1u);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  eax = (uint)(0x20u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x4u);
  *(uint *)(esp + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  ecx = (uint)(0x8u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(eax);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

uint rw_graphics_Raster_GetResourceDescriptor(uint a0) { return FUN_011f0220(a0); }

/* lifted from 0x011f0270 (157 insns) [esp_unbalanced] */
uint FUNCI_011f0270(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[88];
  ulonglong tq;
  esp = (uint)&stk[79]; stk[79] = 0u;
  stk[80] = a0;
  stk[81] = a1;
  stk[82] = a2;
  stk[83] = a3;
  stk[84] = a4;
  stk[85] = a5;
  stk[86] = a6;
  stk[87] = a7;
  esp -= 0x28u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  fr = (*(uchar *)(ebp + 0x4u)) & 0x10u;
  *(uint *)(esp + 0x8u) = (uint)(ebp);
  eax = (uint)(0x2u);
  if ((fr == 0u)) goto L_11f028b;
  eax = (uint)(0xau);
L_11f028b: ;
  ebx = (uint)((*(uint *)(esp + 0x38u)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_011ef750(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  esp += 0xcu; /* fix_lift_stack C */
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f042d;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  fa = eax & 0xffffffffu; fb = 0x31545844u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_11f02cd;
  fa = eax & 0xffffffffu; fb = 0x32545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11f02cd;
  fa = eax & 0xffffffffu; fb = 0x33545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11f02cd;
  fa = eax & 0xffffffffu; fb = 0x34545844u & 0xffffffffu;
  if ((fa == fb)) goto L_11f02cd;
  fa = eax & 0xffffffffu; fb = 0x35545844u & 0xffffffffu;
  if ((fa != fb)) goto L_11f02f2;
L_11f02cd: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_011f0000(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)((*(uint *)(esp + 0x3cu)));
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)(eax);
  edx = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(edx);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  goto L_11f0412;
L_11f02f2: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_011efe30(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fr = ((ecx >> 8) & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11f03b6;
  esi = (uint)((*(ushort *)(ebp + 0xeu)));
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fb = ((ecx & 0xffu)) & 31u; fa = esi;
  fr = fa >> fb;
  esi = (uint)(fr);
  fr = esi & esi;
  *(uint *)(esp + 0x40u) = (uint)(esi);
  if ((!(fr == 0u))) goto L_11f031f;
  esi = (uint)(0x1u);
  *(uint *)(esp + 0x40u) = (uint)(esi);
L_11f031f: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x28u)) & 0xffffffffu;
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  if ((fa != fb)) goto L_11f0354;
  ecx = (uint)(esi);
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)eax); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_11f0354;
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  esi = (uint)((*(uint *)(esp + 0x3cu)));
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)edx); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(edx);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  goto L_11f0412;
L_11f0354: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  ebx = (uint)((*(uint *)(esp + 0x3cu)));
  *(uint *)(esp + 0x14u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  goto L_11f0370;
L_11f036a: ;
  esi = (uint)((*(uint *)(esp + 0x40u)));
  edi = (uint)(edi);
L_11f0370: ;
  *(uint *)(esp + 0x3cu) = (uint)(esi);
L_11f0374: ;
  ecx = (uint)(eax);
  ebp = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  esi = (uint)(ebx);
  edi = (uint)(edx);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(ebp);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  esi = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x3cu) = (uint)(ecx);
  if ((!(fr == 0u))) goto L_11f0374;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  esi = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = edx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  if ((!(fr == 0u))) goto L_11f036a;
  goto L_11f040e;
L_11f03b6: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x28u)) & 0xffffffffu;
  if ((fa == fb)) goto L_11f02cd;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(ushort *)(ecx + 0xeu)));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x40u))) & 0xffu);
  ebp = (uint)((*(uint *)(esp + 0x1cu)));
  ebx = (uint)((*(uint *)(esp + 0x3cu)));
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_11f03e1;
  edx = (uint)(0x1u);
  fr = edx & edx;
L_11f03e1: ;
  if ((0 || (fr == 0u))) goto L_11f040e;
  *(uint *)(esp + 0x3cu) = (uint)(edx);
L_11f03e7: ;
  ecx = (uint)(eax);
  edx = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  esi = (uint)(ebx);
  edi = (uint)(ebp);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(edx);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  esi = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  fa = ebp; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x3cu) = (uint)(ecx);
  if ((!(fr == 0u))) goto L_11f03e7;
L_11f040e: ;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
L_11f0412: ;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUN_011ef880(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
L_11f042d: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f059d (9 insns) [esp_unbalanced] */
uint FUN_011f059d(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  fr = ebx & ebx;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((((fr & 0x80000000u) != 0u) == 0)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x30u;
  ghidra_edx = edx; return eax;
}

uint LAB_011f059d(uint a0, uint a1, uint a2) { return FUN_011f059d(a0, a1, a2); }

/* lifted from 0x011f13a0 (10 insns) */
uint FUN_011f13a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f924cu))));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f13af;
  eax = (uint)(0x10002u);
  ghidra_edx = edx; return eax;
L_11f13af: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9230u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f922cu))));
  fb = (0x10u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint GetBlendMode(void) { return FUN_011f13a0(); }

/* lifted from 0x011f2c00 (103 insns) [esp_unbalanced] */
uint FUNCI_011f2c00(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[107];
  uint fc = 0u;
  esp = (uint)&stk[105]; stk[105] = 0u;
  stk[106] = a0;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16fa558u))));
  esp -= 0x88u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x94u)));
  eax = (uint)(ecx);
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11f2c5c;
  ebx = (ebx & 0xffff0000u) | ((uint)((*(ushort *)(ebp + 0xcu))) & 0xffffu);
L_11f2c21: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax + 0xcu))) & 0xffffu);
  fa = (ebx & 0xffffu) & 0xffffu; fb = (ecx & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_11f2c50;
  edx = (uint)((*(uint *)(ebp + 0x10u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(eax + 0x10u)) & 0xffffffffu;
  if ((fa != fb)) goto L_11f2c50;
  ecx = (uint)((ecx & 0xffffu));
  ecx = (uint)((ecx + ecx * 2u));
  fb = (0x2u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)((eax + 0x18u));
  esi = (uint)((ebp + 0x18u));
  edx = (uint)(0u);
  fr = 0u;
  fa = 0u; fb = 0u; while (ecx) { fa = *(uchar *)esi; fb = *(uchar *)edi; esi += 1u; edi += 1u; ecx--; if (fa != fb) break; }
  if ((fa == fb)) goto L_11f2c4c;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edx = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = edx; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  edx = (uint)(fr);
L_11f2c4c: ;
  fr = edx & edx;
  if ((fr == 0u)) goto L_11f2c8c;
L_11f2c50: ;
  eax = (uint)((*(uint *)(eax)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f2c21;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16fa558u))));
L_11f2c5c: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f2c63;
  *(uint *)(ebp + 0x0u) = (uint)(ecx);
L_11f2c63: ;
  *(uint *)((uint)GIMG(0x16fa558u)) = (uint)(ebp);
L_11f2c69: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f2ca0;
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ebp + 0x8u) = (uint)(ecx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11f2c7c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x88u;
  ghidra_edx = edx; return eax;
L_11f2c8c: ;
  edx = (uint)(eax);
  edi = (uint)(edi);
L_11f2c90: ;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(eax + 0x4u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f2c90;
  *(uint *)(ecx + 0x4u) = (uint)(ebp);
  eax = (uint)(edx);
  goto L_11f2c69;
L_11f2ca0: ;
  fa = (*(ushort *)(ebp + 0xcu)) & 0xffffu; fb = 0x0u & 0xffffu;
  eax = (uint)((esp + 0x10u));
  if ((fa <= fb)) goto L_11f2ce1;
  esi = (uint)((*(ushort *)(ebp + 0xcu)));
  ecx = (uint)((ebp + 0x1au));
L_11f2cb2: ;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ecx - 0x2u))) & 0xffffu);
  *(ushort *)(eax) = (ushort)((edx & 0xffffu));
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ecx))) & 0xffffu);
  *(ushort *)(eax + 0x2u) = (ushort)((edx & 0xffffu));
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x2u))) & 0xffu);
  *(uchar *)(eax + 0x4u) = (uchar)((edx & 0xffu));
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x3u))) & 0xffu);
  *(uchar *)(eax + 0x5u) = (uchar)((edx & 0xffu));
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x4u))) & 0xffu);
  *(uchar *)(eax + 0x6u) = (uchar)((edx & 0xffu));
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x5u))) & 0xffu);
  *(uchar *)(eax + 0x7u) = (uchar)((edx & 0xffu));
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi;
  fr = (fa - 1u) & 0xffffffffu;
  esi = (uint)(fr);
  if ((!(fr == 0u))) goto L_11f2cb2;
L_11f2ce1: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x14f747cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x14f7478u))));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  fa = ebp; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x158u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u)));
  esp += 0xa4u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f2c7c;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x88u;
  ghidra_edx = edx; return eax;
}

/* 0x011f2c69: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f2c69() { ghidra_unimplemented("FUN_011f2c69"); return 0u; }

/* 0x011f2c90: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f2c90() { ghidra_unimplemented("FUN_011f2c90"); return 0u; }

uint LAB_011f2c90() { ghidra_unimplemented("LAB_011f2c90"); return 0u; }

/* lifted from 0x011f2e40 (16 insns) */
uint FUN_011f2e40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  edx = (uint)((*(ushort *)(ecx + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  fr = edx & edx;
  if ((0 || (fr == 0u))) goto L_11f2e5e;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fa = ecx; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
L_11f2e52: ;
  fa = esi & 0xffffffffu; fb = (*(uint *)(ecx)) & 0xffffffffu;
  if ((fa == fb)) goto L_11f2e61;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa < fb)) goto L_11f2e52;
L_11f2e5e: ;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
L_11f2e61: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_VertexDescriptor_D3D9GetElementIndexFromType(uint p_ecx, uint a0) { return FUN_011f2e40(p_ecx, a0); }

/* lifted from 0x011f2e70 (65 insns) */
uint FUN_011f2e70(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(edx + 0xcu))) & 0xffffu);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fa = (eax & 0xffffu) & 0xffffu; fb = (*(ushort *)(esi + 0xcu)) & 0xffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa != fb)) goto L_11f2efd;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(edx + 0xfu))) & 0xffu);
  fa = (ecx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0xfu)) & 0xffu;
  if ((fa != fb)) goto L_11f2efd;
  ecx = (uint)((*(uint *)(edx + 0x10u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x10u)) & 0xffffffffu;
  if ((fa != fb)) goto L_11f2efd;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((eax & 0xffffu));
  edi = (uint)(0u);
  fr = 0u;
  fr = ebp & ebp;
  if ((0 || (fr == 0u))) goto L_11f2eec;
  ecx = (uint)((edx + 0x1cu));
  eax = (uint)((esi + 0x18u));
  fa = edx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11f2ea7: ;
  esi = (esi & 0xffff0000u) | ((uint)((*(ushort *)(edx + eax * 1u))) & 0xffffu);
  fa = (esi & 0xffffu) & 0xffffu; fb = (*(ushort *)(eax)) & 0xffffu;
  if ((fa != fb)) goto L_11f2ef6;
  esi = (esi & 0xffff0000u) | ((uint)((*(ushort *)(ecx - 0x2u))) & 0xffffu);
  fa = (esi & 0xffffu) & 0xffffu; fb = (*(ushort *)(eax + 0x2u)) & 0xffffu;
  if ((fa != fb)) goto L_11f2ef6;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(eax + 0x4u)) & 0xffu;
  if ((fa != fb)) goto L_11f2ef6;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x1u))) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(eax + 0x5u)) & 0xffu;
  if ((fa != fb)) goto L_11f2ef6;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x2u))) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(eax + 0x6u)) & 0xffu;
  if ((fa != fb)) goto L_11f2ef6;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x3u))) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(eax + 0x7u)) & 0xffu;
  if ((fa != fb)) goto L_11f2ef6;
  esi = (uint)((*(uint *)(ecx + 0x4u)));
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0x8u)) & 0xffffffffu;
  if ((fa != fb)) goto L_11f2ef6;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa < fb)) goto L_11f2ea7;
L_11f2eec: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f2ef6: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f2efd: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_VertexDescriptor_AreEqual(uint a0, uint a1) { return FUN_011f2e70(a0, a1); }

/* lifted from 0x011f2fd0 (38 insns) */
uint FUN_011f2fd0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uchar *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa > fb)) goto L_11f3041;
  switch (eax) {
    case 0: goto L_11f2fe1;
    case 1: goto L_11f2ff9;
    case 2: goto L_11f3005;
    case 3: goto L_11f3011;
    case 4: goto L_11f3041;
    case 5: goto L_11f2fed;
    case 6: goto L_11f301d;
    case 7: goto L_11f3029;
    case 8: goto L_11f3041;
    case 9: goto L_11f3041;
    case 10: goto L_11f3035;
    default: ghidra_trap();
  }
L_11f2fe1: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f2fed: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x10000u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f2ff9: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x10000000u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f3005: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x40000000u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f3011: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x1000000u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f301d: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x100u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f3029: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x10u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f3035: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  eax = (uint)(0x1000u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11f3041: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

uint rw_graphics_VertexDescriptor_ElementHashFunction(uint a0, uint a1) { return FUN_011f2fd0(a0, a1); }

/* 0x011f3044: not lifted: bad insn */
uint FUN_011f3044() { ghidra_unimplemented("FUN_011f3044"); return 0u; }

/* lifted from 0x011f3450 (10 insns) */
uint FUN_011f3450(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(uint *)((uint)GIMG(0x16f65a0u))) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_11f3466;
  *(uint *)((uint)GIMG(0x16f65a0u)) = (uint)(0x0u);
L_11f3466: ;
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f3476;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  FUN_011f2d20(*(uint *)(esp + 0x4u));
  ghidra_edx = edx; return eax;
L_11f3476: ;
  ghidra_edx = edx; return eax;
}

uint LAB_011f3450(uint a0) { return FUN_011f3450(a0); }

/* lifted from 0x011f36a0 (15 insns) [esp_unbalanced] */
uint FUN_011f36a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x30u));
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f36b4;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f36b4: ;
  *(uchar *)(esi + 0x15u) = (uchar)(0x0u);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_VertexBuffer_Unlock(uint p_ecx) { return FUN_011f36a0(p_ecx); }

/* lifted from 0x011f36c0 (2 insns) */
uint FUN_011f36c0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  FUN_011f3580(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_011f36c0(uint a0) { return FUN_011f36c0(a0); }

/* lifted from 0x011f3780 (31 insns) [esp_unbalanced] */
uint FUN_011f3780(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[91];
  esp = (uint)&stk[70]; stk[70] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  stk[75] = a4;
  stk[76] = a5;
  stk[77] = a6;
  stk[78] = a7;
  stk[79] = a8;
  stk[80] = a9;
  stk[81] = a10;
  stk[82] = a11;
  stk[83] = a12;
  stk[84] = a13;
  stk[85] = a14;
  stk[86] = a15;
  stk[87] = a16;
  stk[88] = a17;
  stk[89] = a18;
  stk[90] = a19;
  eax = (uint)(0x1u);
  edx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  eax = (uint)((*(uchar *)(esi + 0x14u)));
  edx = (edx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0xff3fffffu;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f5330(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f37cd;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f37cd: ;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x4u) = (uint)(edx);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011f3780(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19) { return FUN_011f3780(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19); }

/* lifted from 0x011f37e0 (90 insns) */
uint FUNCI_011f37e0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  ulonglong tq;
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)(esi + 0x78u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011e2300(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(edi) = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x18u)));
  ecx = (uint)((*(uint *)(esi + 0x78u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011e2300(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(edi + 0x18u) = (uint)(eax);
  ebx = (uint)((*(uchar *)(edi + 0x14u)));
  eax = (uint)((*(uint *)(edi + 0x10u)));
  tq = (ulonglong)((longlong)(int)ebx * (longlong)(int)(*(uint *)(edi + 0xcu))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ebx = (uint)((uint)tq);
  fr = ((eax >> 8) & 0xffu) & 0x2u;
  if ((!(fr == 0u))) goto L_11f3895;
  esi = (uint)((*(uint *)(edi + 0x18u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_11f388e;
  ebp = (uint)((edi + 0x8u));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f3540());
  edx = (uint)((*(uint *)(edi + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(edi + 0x14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fa = edx; fb = 0xff3fffffu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f5330(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f388e;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uchar *)(edi + 0x14u)));
  tq = (ulonglong)((longlong)(int)edx * (longlong)(int)(*(uint *)(ebp + 0x0u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  edx = (uint)((uint)tq);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(edi + 0x4u) = (uint)(eax);
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x2cu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f388e;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)(ebx);
  eax = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(eax);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x30u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f38af;
L_11f388e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f3895: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x1cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f56b0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f388e;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(edi + 0x4u) = (uint)(eax);
L_11f38af: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f38f0 (4 insns) */
uint FUN_011f38f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + edx * 4u + 0x40u) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

uint D3D9SetRaster(uint p_ecx, uint a0, uint a1) { return FUN_011f38f0(p_ecx, a0, a1); }

/* lifted from 0x011f3900 (41 insns) [esp_unbalanced] */
uint FUNCI_011f3900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  goto L_11f3910;
L_11f3910: ;
  eax = (uint)((*(uint *)(esi * 8u + ((uint)GIMG(0x16f9178u)))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f3957;
  fr = edi & edi;
  if ((fr == 0u)) goto L_11f3930;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x94u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_11f3930: ;
  edx = (uint)((*(uint *)(esi * 8u + ((uint)GIMG(0x16f9174u)))));
  fa = edx; fb = 0x9u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (edx & 0xffu) & 0xffu; fb = 0x9u & 0xffu;
  if ((fa != fb)) goto L_11f394c;
  eax = (uint)((*(uint *)(esi * 8u + ((uint)GIMG(0x16f9178u)))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11f394c: ;
  *(uint *)(esi * 8u + ((uint)GIMG(0x16f9178u))) = (uint)(0x0u);
L_11f3957: ;
  fa = edi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  if ((fa < fb)) goto L_11f3910;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9194u))));
  fr = eax & eax;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fr == 0u)) goto L_11f3985;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x9cu));
  eax = (uint)(((uint (*)())tmp)());
  *(uint *)((uint)GIMG(0x16f9194u)) = (uint)(0x0u);
L_11f3985: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f3c40 (55 insns) */
uint FUN_011f3c40(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x10u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)(eax)));
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp) = xm[1].u[0];
  *(uint *)(eax + 0x74u) = xm[2].u[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[2] = *(ghidra_xmm *)(esp);
  *(uint *)(esp + 0x4u) = xm[1].u[0];
  *(uint *)(esp) = xm[0].u[0];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[3] = *(ghidra_xmm *)(esp);
  *(uint *)(eax + 0x5cu) = xm[1].u[0];
  *(uint *)(eax + 0x60u) = xm[1].u[0];
  *(uint *)(eax + 0x64u) = xm[1].u[0];
  *(uint *)(eax + 0x68u) = xm[1].u[0];
  *(uint *)(eax + 0x54u) = xm[0].u[0];
  *(uint *)(eax + 0x58u) = xm[0].u[0];
  *(uint *)(eax + 0x88u) = xm[0].u[0];
  *(uint *)(eax + 0x8cu) = xm[1].u[0];
  *(uint *)(eax + 0x70u) = xm[1].u[0];
  *(uint *)(eax + 0x78u) = (uint)(ecx);
  *(uint *)(eax + 0x7cu) = (uint)(ecx);
  *(uint *)(eax + 0x80u) = (uint)(ecx);
  *(uint *)(eax + 0x84u) = (uint)(ecx);
  *(uint *)(eax + 0x40u) = (uint)(ecx);
  *(uint *)(eax + 0x44u) = (uint)(ecx);
  *(uint *)(eax + 0x48u) = (uint)(ecx);
  *(uint *)(eax + 0x4cu) = (uint)(ecx);
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp) = xm[0].u[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)(eax + 0x50u) = (uint)(ecx);
  *(uint *)(eax + 0x6cu) = (uint)(0x1u);
  *(ghidra_xmm *)(eax) = xm[2];
  *(ghidra_xmm *)(eax + 0x10u) = xm[3];
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  *(ghidra_xmm *)(eax + 0x30u) = xm[1];
  *(uint *)(eax + 0x90u) = (uint)(ecx);
  *(uint *)(eax + 0x94u) = (uint)(ecx);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_Camera_Initialize(uint a0) { return FUN_011f3c40(a0); }

/* lifted from 0x011f3ee2 (20 insns) */
uint FUN_011f3ee2(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[72] = a0;
  stk[73] = a1;
  edx = (uint)((*(uint *)(esi + 0x94u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3f800000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xacu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  ecx = (ecx & 0xffffff00u) | ((uint)(((((fr & 0x80000000u) != 0u) == 0)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_011f3ee2(uint a0, uint a1) { return FUN_011f3ee2(a0, a1); }

/* lifted from 0x011f4240 (2 insns) */
uint FUN_011f4240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

uint LAB_011f4240(void) { return FUN_011f4240(); }

/* lifted from 0x011f4270 (17 insns) */
uint SetShaderDef(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x4u))) & 0xffffu);
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((ecx & 0xffffu));
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax + ((uint)GIMG(0x16fa5f8u))) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0xcu)));
  *(ushort *)(eax + ((uint)GIMG(0x16fa5e8u))) = (ushort)((ecx & 0xffffu));
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(eax + ((uint)GIMG(0x16fa5fcu))) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(eax + ((uint)GIMG(0x16fa5ecu))) = (uint)(ecx);
  *(uchar *)(eax + ((uint)GIMG(0x16fa5f0u))) = (uchar)((ecx & 0xffu));
  *(uchar *)(eax + ((uint)GIMG(0x16fa5f1u))) = (uchar)((ecx & 0xffu));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(eax + ((uint)GIMG(0x16fa600u))) = (uint)(edx);
  *(uint *)(eax + ((uint)GIMG(0x16fa604u))) = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f42f0 (79 insns) */
uint FUN_011f42f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9110u))));
  fr = (*(uint *)(ecx + 0x20u)) & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11f4367;
  FUN_011f7870();
  eax = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  edi = (uint)((*(uint *)(eax + 0x24u)));
  esi = (uint)((*(uint *)(eax + 0x28u)));
L_11f4312: ;
  eax = (uint)((*(uint *)(esi)));
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x100u & 0xffffffffu;
  if ((fa >= fb)) goto L_11f4333;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1711efcu))));
  *(uchar *)(ecx + ((uint)GIMG(0x170ee48u))) = (uchar)((eax & 0xffu));
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)((uint)GIMG(0x1711efcu)) = (uint)(ecx);
  goto L_11f433d;
L_11f4333: ;
  tmp = (uint)(((uint)GIMG(0x170ee48u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
L_11f433d: ;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_11f4312;
  eax = (uint)((*(uint *)((uint)GIMG(0x1711efcu))));
  *(uchar *)(eax + ((uint)GIMG(0x170ee48u))) = (uchar)(0x0u);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x1711efcu)) = (uint)(eax);
  FUN_011f78b0(ecx);
  fa = (*(uint *)((uint)GIMG(0x16f9110u))); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x16f9110u)) = (uint)(fr);
  FUN_011f7c70();
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9110u))));
L_11f4367: ;
  fr = (*(uint *)((uint)GIMG(0x170eee8u))) & eax;
  if ((fr == 0u)) goto L_11f4382;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x170ee48u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011fcee0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9110u))));
  esp += 0x8u;
L_11f4382: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  fr = (*(uint *)(edx + 0x2cu)) & eax;
  if ((fr == 0u)) goto L_11f43f5;
  FUN_011f6940();
  eax = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  edi = (uint)((*(uint *)(eax + 0x30u)));
  esi = (uint)((*(uint *)(eax + 0x34u)));
L_11f43a0: ;
  eax = (uint)((*(uint *)(esi)));
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x100u & 0xffffffffu;
  if ((fa >= fb)) goto L_11f43c1;
  ecx = (uint)((*(uint *)((uint)GIMG(0x170ed5cu))));
  *(uchar *)(ecx + ((uint)GIMG(0x170eca9u))) = (uchar)((eax & 0xffu));
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)((uint)GIMG(0x170ed5cu)) = (uint)(ecx);
  goto L_11f43cb;
L_11f43c1: ;
  tmp = (uint)(((uint)GIMG(0x170ec98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
L_11f43cb: ;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_11f43a0;
  eax = (uint)((*(uint *)((uint)GIMG(0x170ed5cu))));
  *(uchar *)(eax + ((uint)GIMG(0x170eca9u))) = (uchar)(0x0u);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x170ed5cu)) = (uint)(eax);
  FUN_011f6980();
  fa = (*(uint *)((uint)GIMG(0x16f9110u))); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x16f9110u)) = (uint)(fr);
  FUN_011f6e80();
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9110u))));
L_11f43f5: ;
  fr = (*(uint *)((uint)GIMG(0x170ed4cu))) & eax;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fr == 0u)) goto L_11f440d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x170ec98u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011fcde0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f440d: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f4420 (6 insns) */
uint FUN_011f4420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  FUN_011fd4d0();
  FUN_011fd500();
  FUN_011f7850();
  FUN_011f6920();
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

uint LAB_011f4420(void) { return FUN_011f4420(); }

/* lifted from 0x011f4440 (57 insns) */
uint FUN_011f4440(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  stk[76] = a8;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(esi + 0x8u) = (uint)(edx);
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(esi) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)(eax);
  fb = (0x8u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  edx = (edx & 0xffff00ffu) | (((uint)((ecx & 0xffu)) & 0xffu) << 8);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x14u) = (uint)(((uint)FUN_011f42f0));
  *(uint *)(esi + 0x3cu) = (uint)(0x1u);
  edx = (edx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)(eax);
  fb = (0x8u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  *(ushort *)(esi + 0xcu) = (ushort)((edx & 0xffffu));
  edx = (uint)(0u);
  fr = 0u;
  edx = (edx & 0xffff00ffu) | (((uint)((ecx & 0xffu)) & 0xffu) << 8);
  edx = (edx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)(eax);
  fb = (0x8u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  *(ushort *)(esi + 0xeu) = (ushort)((edx & 0xffffu));
  edx = (uint)(0u);
  fr = 0u;
  edx = (edx & 0xffff00ffu) | (((uint)((ecx & 0xffu)) & 0xffu) << 8);
  edx = (edx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)(eax);
  fb = (0x8u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  *(ushort *)(esi + 0x10u) = (ushort)((edx & 0xffffu));
  edx = (uint)(0u);
  fr = 0u;
  edx = (edx & 0xffff00ffu) | (((uint)((ecx & 0xffu)) & 0xffu) << 8);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x38u) = (uint)(ecx);
  edx = (edx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x18u) = (uint)(eax);
  *(uint *)(esi + 0x1cu) = (uint)(eax);
  *(uint *)(esi + 0x20u) = (uint)(eax);
  *(uint *)(esi + 0x24u) = (uint)(eax);
  *(uint *)(esi + 0x28u) = (uint)(eax);
  *(ushort *)(esi + 0x12u) = (ushort)((edx & 0xffffu));
  *(uint *)(esi + 0x2cu) = (uint)(eax);
  *(uint *)(esi + 0x30u) = (uint)(eax);
  *(uint *)(esi + 0x34u) = (uint)(eax);
  *(uint *)(esi + 0x40u) = (uint)(eax);
  FUN_011f9fb0(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f4fb0 (8 insns) */
uint FUN_011f4fb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edx = (uint)((*(uint *)(ecx + 0x10u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = edx & 0xffffffffu; fb = 0x65u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_IndexBuffer_GetDepth(uint p_ecx) { return FUN_011f4fb0(p_ecx); }

/* lifted from 0x011f5000 (2 insns) */
uint FUN_011f5000(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  FUN_011f4e90(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_011f5000(uint a0) { return FUN_011f5000(a0); }

/* lifted from 0x011f5010 (75 insns) */
uint FUN_011f5010(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  ulonglong tq;
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  stk[79] = a4;
  stk[80] = a5;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((esi + 0x4u));
  *(uint *)(esi + 0x8u) = (uint)(ebp);
  *(uint *)(edx) = (uint)(0x0u);
  *(uint *)(esi) = (uint)(0x0u);
  *(uint *)(esi + 0xcu) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi)));
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi + 0x14u) = (uint)(ecx);
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x18u) = (uint)(0x0u);
  fa = (*(uint *)(edi)) & 0xffffffffu; fb = 0x65u & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  ebx = (uint)(eax);
  fa = ebx; fb = 0x208u;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 1u + 0x2u));
  edi = (uint)(ecx);
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)ebp); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  fa = ebx & 0xffffffffu; fb = 0x208u & 0xffffffffu;
  if ((fa == fb)) goto L_11f509b;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(eax);
  fb = (0x17u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  edx = (uint)(~edx & 0xffffffffu);
  fa = edx; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = 0xff3fffffu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f5bd0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f50b9;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f509b: ;
  edx = (uint)((*(uint *)(esi + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f5fa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f50b9;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f50b9: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi) = (uint)(eax);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f50d0 (98 insns) */
uint FUNCI_011f50d0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ulonglong tq;
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(eax + 0x78u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(edi + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011e2300(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(edi + 0x18u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi + 0x10u)));
  ebx = (uint)((*(uint *)(edi + 0x8u)));
  eax = (uint)((*(uint *)(edi + 0xcu)));
  edx = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = 0x65u & 0xffffffffu;
  edx = (edx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  edx = (uint)((edx + edx * 1u + 0x2u));
  ebp = (uint)(edx);
  tq = (ulonglong)((longlong)(int)ebx * (longlong)(int)ebp); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ebx = (uint)((uint)tq);
  fr = ((eax >> 8) & 0xffu) & 0x2u;
  if ((!(fr == 0u))) goto L_11f518a;
  ecx = (uint)((*(uint *)(edi + 0x18u)));
  fr = ecx & ecx;
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  if ((fr == 0u)) goto L_11f5182;
  edx = (uint)(eax);
  fb = (0x17u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  esi = (uint)((edi + 0x4u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(~edx & 0xffffffffu);
  fa = edx; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = 0xff3fffffu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f5bd0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f5182;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esi)));
  tq = (ulonglong)((longlong)(int)edx * (longlong)(int)ebp); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  edx = (uint)((uint)tq);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(edi) = (uint)(eax);
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x2cu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f5182;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)(ebx);
  eax = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(eax);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x30u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f51a4;
L_11f5182: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f518a: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f5fa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f5182;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(edi) = (uint)(eax);
L_11f51a4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f5396 (129 insns) [esp_unbalanced] */
uint FUN_011f5396(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  ulonglong tq;
  esp = (uint)&stk[72]; stk[72] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  stk[79] = a6;
  stk[80] = a7;
  stk[81] = a8;
  stk[82] = a9;
  fa = (*(uint *)(esp + 0x20u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_11f53c2;
  fa = (*(uint *)((uint)GIMG(0x15d07c0u))) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_11f53c2;
  esi = (uint)((*(uint *)(edi + 0x4u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11f53c4;
L_11f53b0: ;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  fa = (*(uint *)(esi + 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_11f53c8;
  esi = (uint)((*(uint *)(esi + 0xcu)));
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_11f53b0;
  goto L_11f53c8;
L_11f53c2: ;
  esi = (uint)(0u);
  fr = 0u;
L_11f53c4: ;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
L_11f53c8: ;
  fr = esi & esi;
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  if ((!(fr == 0u))) goto L_11f5496;
  ecx = (uint)(((uint)GIMG(0x170a6bcu)));
  eax = (uint)(FUN_011fd610(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_11f53f3;
L_11f53e8: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x8007000eu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f53f3: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  fr = eax & eax;
  *(uint *)(esi) = (uint)(0x0u);
  if ((fr == 0u)) goto L_11f5421;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d07c0u))));
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_11f5421;
  eax = (uint)((eax + ebp * 1u - 0x1u));
  edx = (uint)(0u);
  fr = 0u;
  tq = ((ulonglong)edx << 32) | eax; tmp = ebp; eax = (uint)(tq / tmp); edx = (uint)(tq % tmp);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ebp); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(eax);
  if ((fa <= fb)) goto L_11f542f;
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  goto L_11f542f;
L_11f5421: ;
  edx = (uint)(0u);
  fr = 0u;
  eax = (uint)((ebx + ebp * 1u - 0x1u));
  tq = ((ulonglong)edx << 32) | eax; tmp = ebp; eax = (uint)(tq / tmp); edx = (uint)(tq % tmp);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ebp); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  *(uint *)(esi + 0x4u) = (uint)(eax);
L_11f542f: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((esi + 0x8u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x68u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  fr = eax & eax;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f54e4;
  *(uint *)(esi + 0x10u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(esi + 0xcu) = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f5470;
  *(uint *)(eax + 0x10u) = (uint)(esi);
L_11f5470: ;
  ecx = (uint)(((uint)GIMG(0x170a6d0u)));
  *(uint *)(edi + 0x4u) = (uint)(esi);
  eax = (uint)(FUN_011fd610(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f53e8;
  ecx = (uint)((*(uint *)(ebx)));
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  *(uint *)(edi + 0x8u) = (uint)(eax);
L_11f5496: ;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(ecx) = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)(0u);
  fr = 0u;
  tq = ((ulonglong)edx << 32) | eax; tmp = ebp; eax = (uint)(tq / tmp); edx = (uint)(tq % tmp);
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(edx) = (uint)(eax);
  ebp = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(esi)));
  fa = ebp; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  eax = (uint)(ebp);
  fa = edx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = eax & eax;
  *(uint *)(esi + 0x4u) = (uint)(ebp);
  *(uint *)(esi) = (uint)(edx);
  if ((!0 && !(fr == 0u))) goto L_11f54ef;
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f54cc;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(ecx);
L_11f54cc: ;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f54d9;
  edx = (uint)((*(uint *)(esi + 0x10u)));
  *(uint *)(eax + 0x10u) = (uint)(edx);
L_11f54d9: ;
  fa = esi & 0xffffffffu; fb = (*(uint *)(edi + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_11f54e4;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(edi + 0x4u) = (uint)(eax);
L_11f54e4: ;
  ecx = (uint)(((uint)GIMG(0x170a6bcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011fd6b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_11f54ef: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011f5396(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9) { return FUN_011f5396(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9); }

/* lifted from 0x011f54e4 (10 insns) [esp_unbalanced] */
uint FUN_011f54e4(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  ecx = (uint)(((uint)GIMG(0x170a6bcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011fd6b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011f54e4(uint a0, uint a1, uint a2, uint a3) { return FUN_011f54e4(a0, a1, a2, a3); }

/* 0x011f585f: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f585f() { ghidra_unimplemented("FUN_011f585f"); return 0u; }

uint LAB_011f585f() { ghidra_unimplemented("LAB_011f585f"); return 0u; }

/* lifted from 0x011f5940 (5 insns) [esp_unbalanced] */
uint FUN_011f5940(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x30u));
  eax = (uint)(((uint (*)())tmp)(ecx));
  ghidra_edx = edx; return eax;
}

uint Unlock_6100e0(uint a0) { return FUN_011f5940(a0); }

/* 0x011f5c36: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f5c36() { ghidra_unimplemented("FUN_011f5c36"); return 0u; }

uint LAB_011f5c36() { ghidra_unimplemented("LAB_011f5c36"); return 0u; }

/* lifted from 0x011f5d8f (10 insns) [esp_unbalanced] */
uint FUN_011f5d8f(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  ecx = (uint)(((uint)GIMG(0x170a7a0u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011fd6b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011f5d8f(uint a0, uint a1, uint a2, uint a3) { return FUN_011f5d8f(a0, a1, a2, a3); }

/* lifted from 0x011f5fa0 (85 insns) */
uint FUNCI_011f5fa0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  stk[79] = a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = ebp & 0xffffffffu; fb = 0x65u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(eax);
  ecx = (uint)((*(uint *)(edi * 4u + ((uint)GIMG(0x170a804u)))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f5fe1;
L_11f5fc3: ;
  eax = (uint)((*(uint *)(ecx + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f5fda;
  fa = (*(uint *)(ecx + 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11f5fe1;
  fr = esi & esi;
  if ((fr == 0u)) goto L_11f5fd8;
  fa = (*(uint *)(esi + 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_11f5fda;
L_11f5fd8: ;
  esi = (uint)(ecx);
L_11f5fda: ;
  ecx = (uint)((*(uint *)(ecx + 0x10u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11f5fc3;
L_11f5fe1: ;
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f5ffb;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(ecx + 0x8u) = (uint)(0x1u);
  ecx = (uint)((*(uint *)(ecx)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(edx) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f5ffb: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_11f6009;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_11f6039;
L_11f6009: ;
  ecx = (uint)((edi + edi * 4u));
  ecx = (uint)((ecx * 4u + ((uint)GIMG(0x170a848u))));
  eax = (uint)(FUN_011fd610(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_11f6028;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x8007000eu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f6028: ;
  edx = (uint)((*(uint *)(edi * 4u + ((uint)GIMG(0x170a804u)))));
  *(uint *)(esi + 0x10u) = (uint)(edx);
  *(uint *)(edi * 4u + ((uint)GIMG(0x170a804u))) = (uint)(esi);
L_11f6039: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x208u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x6cu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f606d;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(esi + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esi + 0x8u) = (uint)(0x1u);
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  *(uint *)(edx) = (uint)(ecx);
L_11f606d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f60b0 (3 insns) */
uint FUN_011f60b0(uint p_ecx, uint p_edx)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  *(uint *)(eax + 0x8u) = (uint)(edx);
  *(uint *)(eax + 0xcu) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

uint LAB_011f60b0(uint p_ecx, uint p_edx) { return FUN_011f60b0(p_ecx, p_edx); }

/* lifted from 0x011f6180 (25 insns) */
uint FUNCI_011f6180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)((uint)GIMG(0x170a850u))));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) {
  eax = FUN_011f626a(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fa = (*(uint *)((uint)GIMG(0x170a864u))) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) {
  eax = FUN_011f626a(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x170a848u)));
  eax = (uint)(FUN_011fd530(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x170a85cu)));
  eax = (uint)(FUN_011fd530(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d07ccu))));
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)((uint)GIMG(0x170a804u)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x170a808u)) = (uint)(ebp);
  if ((fa != fb)) {
  eax = (uint)(FUN_011f61d6());
  ghidra_edx = edx; return eax;
  }
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x011f61d6: not lifted: code label inside a function (uses caller ebp) */
uint FUNCI_011f61d6() { ghidra_unimplemented("FUNCI_011f61d6"); return 0u; }

/* lifted from 0x011f626a (4 insns) [esp_unbalanced] */
uint FUN_011f626a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f6270 (89 insns) */
uint FUNCI_011f6270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)((uint)GIMG(0x170a804u))));
  fr = esi & esi;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11f62ad;
L_11f6280: ;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x65u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x208u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x6cu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f62a6;
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(ecx);
L_11f62a6: ;
  esi = (uint)((*(uint *)(esi + 0x10u)));
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_11f6280;
L_11f62ad: ;
  esi = (uint)((*(uint *)((uint)GIMG(0x170a808u))));
  fr = esi & esi;
  if ((fr == 0u)) goto L_11f62ed;
  goto L_11f62c0;
L_11f62c0: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x66u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x208u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x6cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f62e6;
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
L_11f62e6: ;
  esi = (uint)((*(uint *)(esi + 0x10u)));
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_11f62c0;
L_11f62ed: ;
  *(uint *)((uint)GIMG(0x170a83cu)) = (uint)(0x0u);
  esi = (uint)(((uint)GIMG(0x170a814u)));
  edi = (uint)(0u);
  fr = 0u;
  edi = (uint)(edi);
L_11f6300: ;
  ecx = (uint)((*(uint *)(esi - 0x4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi - 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x65u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f5fa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f6329;
  *(uint *)(esi) = (uint)(0x0u);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x18u & 0xffffffffu;
  if ((fa < fb)) goto L_11f6300;
L_11f6329: ;
  *(uint *)((uint)GIMG(0x170a840u)) = (uint)(0x0u);
  esi = (uint)(((uint)GIMG(0x170a82cu)));
  edi = (uint)(0u);
  fr = 0u;
L_11f6340: ;
  eax = (uint)((*(uint *)(esi - 0x4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi - 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x66u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f5fa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f6369;
  *(uint *)(esi) = (uint)(0x0u);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x18u & 0xffffffffu;
  if ((fa < fb)) goto L_11f6340;
L_11f6369: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f63b0 (94 insns) */
uint FUN_011f63b0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[72]; stk[72] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7830u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & 0x2u;
  esi = (uint)(eax);
  if ((fr == 0u)) goto L_11f63df;
  tmp = (uint)(((uint)GIMG(0x14f7810u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(eax);
L_11f63df: ;
  fr = (ebx & 0xffu) & 0x4u;
  if ((fr == 0u)) goto L_11f63f4;
  tmp = (uint)(((uint)GIMG(0x14f77f4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(eax);
L_11f63f4: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11f6409;
  tmp = (uint)(((uint)GIMG(0x14f77d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(eax);
L_11f6409: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11f641e;
  tmp = (uint)(((uint)GIMG(0x14f77b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(eax);
L_11f641e: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11f6433;
  tmp = (uint)(((uint)GIMG(0x140ba48u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(eax);
L_11f6433: ;
  fr = ebx & 0x140u;
  if ((fr == 0u)) goto L_11f644b;
  tmp = (uint)(((uint)GIMG(0x14f7798u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(eax);
L_11f644b: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_11f648f;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)((uint)GIMG(0x13cc4a0u))));
  eax = (uint)(0u);
  fr = 0u;
L_11f6463: ;
  ecx = (uint)((eax + 0x6u));
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = ebp & edx;
  if ((fr == 0u)) goto L_11f6480;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7778u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edi;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = esi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11f6480: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (ebx & 0xffu);
  fr = (fa + 1u) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (uint)((ebx & 0xffu));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_11f6463;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_11f648f: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x10u))) & 0xffu);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_11f64a7;
  tmp = (uint)(((uint)GIMG(0x140b860u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(eax);
L_11f64a7: ;
  tmp = (uint)(((uint)GIMG(0x140b858u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9GenerateInputStruct_618e40(uint a0, uint a1, uint a2, uint a3) { return FUN_011f63b0(a0, a1, a2, a3); }

/* lifted from 0x011f64c0 (41 insns) */
uint FUN_011f64c0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7844u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x14u))) & 0xffu);
  esp += 0x8u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11f64ea;
  tmp = (uint)(((uint)GIMG(0x140b9a4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f64ea: ;
  fr = (ebx & 0xffu) & 0x4u;
  if ((fr == 0u)) goto L_11f64fd;
  tmp = (uint)(((uint)GIMG(0x140b994u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f64fd: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11f6510;
  tmp = (uint)(((uint)GIMG(0x140b984u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f6510: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11f6523;
  tmp = (uint)(((uint)GIMG(0x140b974u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f6523: ;
  fr = (ebx & 0xffu) & 0x20u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_11f6537;
  tmp = (uint)(((uint)GIMG(0x140b964u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f6537: ;
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x140b858u)));
  *(uint *)(esp + 0x4u) = (uint)(eax);
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9GenerateCurrentStruct_618f50(uint a0, uint a1) { return FUN_011f64c0(a0, a1); }

/* lifted from 0x011f6550 (41 insns) */
uint FUN_011f6550(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f785cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x14u))) & 0xffu);
  esp += 0x8u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11f657a;
  tmp = (uint)(((uint)GIMG(0x140ba48u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f657a: ;
  fr = (ebx & 0xffu) & 0x4u;
  if ((fr == 0u)) goto L_11f658d;
  tmp = (uint)(((uint)GIMG(0x140ba30u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f658d: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11f65a0;
  tmp = (uint)(((uint)GIMG(0x140ba18u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f65a0: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11f65b3;
  tmp = (uint)(((uint)GIMG(0x140ba00u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f65b3: ;
  fr = (ebx & 0xffu) & 0x20u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_11f65c7;
  tmp = (uint)(((uint)GIMG(0x140b9e8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f65c7: ;
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x140b858u)));
  *(uint *)(esp + 0x4u) = (uint)(eax);
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9GenerateOutputStruct_618fe0(uint a0, uint a1) { return FUN_011f6550(a0, a1); }

/* lifted from 0x011f65e0 (38 insns) */
uint FUNCI_011f65e0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1401b70u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x14u))) & 0xffu);
  esp += 0x8u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_11f660a;
  tmp = (uint)(((uint)GIMG(0x140baf0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f660a: ;
  fr = (ebx & 0xffu) & 0x4u;
  if ((fr == 0u)) goto L_11f661d;
  tmp = (uint)(((uint)GIMG(0x140bad0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f661d: ;
  fr = (ebx & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_11f6630;
  tmp = (uint)(((uint)GIMG(0x140bab0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f6630: ;
  fr = (ebx & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_11f6643;
  tmp = (uint)(((uint)GIMG(0x140ba90u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f6643: ;
  fr = (ebx & 0xffu) & 0x20u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_11f665a;
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x140ba74u)));
  *(uint *)(esp + 0x4u) = (uint)(eax);
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_11f665a: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f6660 (247 insns) */
uint FUN_011f6660(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  ulonglong tq;
  uint fc = 0u;
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  esp -= 0x8u;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  if ((0 || (fr == 0u))) goto L_11f68ae;
  edx = (uint)((eax - 0x1u));
  *(uint *)(esp + 0x14u) = (uint)(edx);
L_11f6680: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa <= fb)) goto L_11f67b5;
  edx = (uint)(eax);
  fb = (0x1u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fa = eax; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((eax + edx * 1u - 0x1u));
  *(uint *)(esp + 0x28u) = (uint)(eax);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)0x44u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  ebp = (uint)((eax + 0x11u));
  esi = (uint)(ebp);
L_11f66b0: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi)) & 0xffu;
  if ((fa != fb)) goto L_11f66d4;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_11f66d0;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x1u))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0x1u)) & 0xffu;
  if ((fa != fb)) goto L_11f66d4;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((!(fr == 0u))) goto L_11f66b0;
L_11f66d0: ;
  ecx = (uint)(0u);
  fr = 0u;
  goto L_11f66d9;
L_11f66d4: ;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = ecx; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  ecx = (uint)(fr);
L_11f66d9: ;
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11f66f2;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)(0x11u);
  edi = (uint)(eax);
  edx = (uint)(0u);
  fr = 0u;
  fa = 0u; fb = 0u; while (ecx) { fa = *(uchar *)esi; fb = *(uchar *)edi; esi += 1u; edi += 1u; ecx--; if (fa != fb) break; }
  if ((fa == fb)) goto L_11f67a9;
L_11f66f2: ;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)(ebp);
L_11f66f8: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi)) & 0xffu;
  if ((fa != fb)) goto L_11f671c;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_11f6718;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x1u))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0x1u)) & 0xffu;
  if ((fa != fb)) goto L_11f671c;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((!(fr == 0u))) goto L_11f66f8;
L_11f6718: ;
  ecx = (uint)(0u);
  fr = 0u;
  goto L_11f6721;
L_11f671c: ;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = ecx; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  ecx = (uint)(fr);
L_11f6721: ;
  fr = ecx & ecx;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f6782;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)(ebp);
  goto L_11f6730;
L_11f6730: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi)) & 0xffu;
  if ((fa != fb)) goto L_11f6754;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_11f6750;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x1u))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0x1u)) & 0xffu;
  if ((fa != fb)) goto L_11f6754;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((!(fr == 0u))) goto L_11f6730;
L_11f6750: ;
  ecx = (uint)(0u);
  fr = 0u;
  goto L_11f6759;
L_11f6754: ;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = ecx; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  ecx = (uint)(fr);
L_11f6759: ;
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11f6777;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)(0x11u);
  edi = (uint)(eax);
  edx = (uint)(0u);
  fr = 0u;
  fa = 0u; fb = 0u; while (ecx) { fa = *(uchar *)esi; fb = *(uchar *)edi; esi += 1u; edi += 1u; ecx--; if (fa != fb) break; }
  if ((fa == fb)) goto L_11f6773;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edx = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = edx; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  edx = (uint)(fr);
L_11f6773: ;
  fr = edx & edx;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f6782;
L_11f6777: ;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  goto L_11f678f;
L_11f6782: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
L_11f678f: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_11f6680;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11f67a9: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11f67b5: ;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)0x44u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  ebp = (uint)((edx + 0x11u));
  esi = (uint)(ebp);
L_11f67c7: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi)) & 0xffu;
  if ((fa != fb)) goto L_11f67eb;
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11f67e7;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax + 0x1u))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0x1u)) & 0xffu;
  if ((fa != fb)) goto L_11f67eb;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_11f67c7;
L_11f67e7: ;
  eax = (uint)(0u);
  fr = 0u;
  goto L_11f67f0;
L_11f67eb: ;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = eax; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  eax = (uint)(fr);
L_11f67f0: ;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f6811;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)(0x11u);
  edi = (uint)(edx);
  eax = (uint)(0u);
  fr = 0u;
  fa = 0u; fb = 0u; while (ecx) { fa = *(uchar *)esi; fb = *(uchar *)edi; esi += 1u; edi += 1u; ecx--; if (fa != fb) break; }
  if ((fa != fb)) goto L_11f6811;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11f6811: ;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)(ebp);
L_11f6817: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi)) & 0xffu;
  if ((fa != fb)) goto L_11f683b;
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11f6837;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax + 0x1u))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0x1u)) & 0xffu;
  if ((fa != fb)) goto L_11f683b;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_11f6817;
L_11f6837: ;
  eax = (uint)(0u);
  fr = 0u;
  goto L_11f6840;
L_11f683b: ;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = eax; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  eax = (uint)(fr);
L_11f6840: ;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f68aa;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)(ebp);
L_11f6850: ;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi)) & 0xffu;
  if ((fa != fb)) goto L_11f6874;
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11f6870;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax + 0x1u))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0x1u)) & 0xffu;
  if ((fa != fb)) goto L_11f6874;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_11f6850;
L_11f6870: ;
  eax = (uint)(0u);
  fr = 0u;
  goto L_11f6879;
L_11f6874: ;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = eax; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  eax = (uint)(fr);
L_11f6879: ;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f6897;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)(0x11u);
  edi = (uint)(edx);
  eax = (uint)(0u);
  fr = 0u;
  fa = 0u; fb = 0u; while (ecx) { fa = *(uchar *)esi; fb = *(uchar *)edi; esi += 1u; edi += 1u; ecx--; if (fa != fb) break; }
  if ((fa == fb)) goto L_11f6893;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa < fb || (fc && fa == fb)) ? 1u : 0u;
  fa = eax; fb = 0xffffffffu;
  fr = (fa - fb - fc) & 0xffffffffu;
  eax = (uint)(fr);
L_11f6893: ;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f68aa;
L_11f6897: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0xfffffffeu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11f68aa: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
L_11f68ae: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9BinaryFindPixelShader(uint a0, uint a1, uint a2, uint a3) { return FUN_011f6660(a0, a1, a2, a3); }

/* lifted from 0x011f69a0 (290 insns) [esp_unbalanced] */
uint FUNCI_011f69a0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[134];
  esp = (uint)&stk[101]; stk[101] = 0u;
  stk[102] = a0;
  stk[103] = a1;
  stk[104] = a2;
  stk[105] = a3;
  stk[106] = a4;
  stk[107] = a5;
  stk[108] = a6;
  stk[109] = a7;
  stk[110] = a8;
  stk[111] = a9;
  stk[112] = a10;
  stk[113] = a11;
  stk[114] = a12;
  stk[115] = a13;
  stk[116] = a14;
  stk[117] = a15;
  stk[118] = a16;
  stk[119] = a17;
  stk[120] = a18;
  stk[121] = a19;
  stk[122] = a20;
  stk[123] = a21;
  stk[124] = a22;
  stk[125] = a23;
  stk[126] = a24;
  stk[127] = a25;
  stk[128] = a26;
  stk[129] = a27;
  stk[130] = a28;
  stk[131] = a29;
  stk[132] = a30;
  stk[133] = a31;
  esp -= 0x6cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x78u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ebp);
  eax = (uint)((esp + 0x48u));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  esi = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  *(uint *)(esp + 0x30u) = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(((uint)GIMG(0x171c0c0u)));
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
L_11f69d1: ;
  eax = (uint)((esp + esi * 1u + 0x48u));
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(edi + eax * 1u))) & 0xffu);
  fr = (edx & 0xffu) & (edx & 0xffu);
  *(uchar *)(eax) = (uchar)((edx & 0xffu));
  if ((0 || (fr == 0u))) goto L_11f69f8;
  ecx = (uint)(0u);
  fr = 0u;
  ecx = (ecx & 0xffffff00u) | ((uint)((edx & 0xffu)) & 0xffu);
  eax = (uint)(0x1u);
  fa = ecx; fb = 0x5u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esp + 0x10u)); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(fr);
  ecx = (uint)(0u);
  fr = 0u;
  fa = (ebx & 0xffu) & 0xffu; fb = (edx & 0xffu) & 0xffu;
  if ((fa >= fb)) goto L_11f69f8;
  ebx = (ebx & 0xffffff00u) | ((uint)((edx & 0xffu)) & 0xffu);
L_11f69f8: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa < fb)) goto L_11f69d1;
  esi = (uint)(0u);
  fr = 0u;
  edx = (uint)((ebp + 0x34u));
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x40u) = (uint)(ecx);
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  goto L_11f6a20;
L_11f6a19: ;
  ebp = (uint)((*(uint *)(esp + 0x80u)));
L_11f6a20: ;
  eax = (uint)((ebp + 0x11u));
  ebp = (uint)((*(uchar *)(eax + ecx * 1u)));
  fr = ebp & ebp;
  *(uchar *)(esp + ecx * 1u + 0x5cu) = (uchar)((ebx & 0xffu));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  if ((fr == 0u)) goto L_11f6b32;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  edi = (uint)(ebp);
  fb = (0x4u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = ((uint)GIMG(0x1718c08u));
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edi + 0x4u)));
  fa = eax; fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = ecx & 0xffff0000u;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  if ((fr == 0u)) goto L_11f6a8a;
  eax = (uint)((*(uchar *)(edi + 0x2u)));
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_11f6a85;
  ecx = (uint)((ebx & 0xffu));
  fa = ecx; fb = 0x6u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
L_11f6a70: ;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(esi);
  if ((!(fr == 0u))) goto L_11f6a70;
L_11f6a85: ;
  fa = (ebx & 0xffu); fb = (*(uchar *)(edi + 0x2u));
  fr = (fa + fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  goto L_11f6ada;
L_11f6a8a: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ebp + ((uint)GIMG(0x1718b08u))))) & 0xffu);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_11f6ada;
  ecx = (uint)((eax & 0xffu));
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  *(uint *)(esp + 0x34u) = (uint)(ecx);
  if ((0 || (fr == 0u))) goto L_11f6ada;
  eax = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((esp + eax * 1u + 0x48u));
L_11f6ab0: ;
  fa = (*(uchar *)(eax + esi * 1u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa > fb)) goto L_11f6ad5;
  ecx = (uint)(0u);
  fr = 0u;
  ecx = (ecx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  ebx = (uint)(0x1u);
  fa = (edx & 0xffu);
  fr = (fa + 1u) & 0xffu;
  edx = (edx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  *(uchar *)(eax + esi * 1u) = (uchar)((edx & 0xffu));
  fa = ecx; fb = 0x6u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = ((ecx & 0xffu)) & 31u; fa = ebx;
  fr = (fa << fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uint *)(esp + 0x10u)); fb = ebx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(fr);
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((edx & 0xffu)) & 0xffu);
L_11f6ad5: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_11f6ab0;
L_11f6ada: ;
  edi = (uint)((*(uint *)(edi + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_11f6b00;
  eax = (uint)((*(uint *)(esp + 0x40u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edi;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ebp = (uint)((*(uint *)(esp + 0x48u)));
  esp += 0x10u;
  *(uint *)(esp + 0x20u) = (uint)(eax);
L_11f6b00: ;
  ecx = (uint)((*(uchar *)(ebp + ((uint)GIMG(0x1718b08u)))));
  edi = (uint)((*(uint *)(esp + 0x40u)));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)((*(uint *)(esp + 0x14u)));
  fa = edi; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  *(uint *)(esp + 0x40u) = (uint)(edi);
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  if ((fa < fb)) goto L_11f6a19;
L_11f6b32: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((ebx & 0xffu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011f63b0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011f64c0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011f6550(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d07d4u))));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esi = (uint)((*(uint *)(esp + 0xa8u)));
  ecx = (uint)((*(uint *)(esp + 0xa8u)));
  edx = (uint)((esp + 0x70u));
  ebx = (uint)(0xffffffefu);
  esp += 0x28u;
  fa = esi; fb = 0x11u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x40u) = (uint)(0x0u);
  *(uint *)(esp + 0x44u) = (uint)(edx);
  edi = (uint)((esp + 0x5cu));
  fa = ebx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
L_11f6b94: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esi))) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11f6be4;
  edx = (uint)((ecx & 0xffu));
  ecx = (uint)((*(uchar *)(edi)));
  *(uint *)(esp + 0x3cu) = (uint)(ecx);
  ecx = (uint)(edx);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = ((uint)GIMG(0x1718c08u));
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((*(uint *)(ecx + 0xcu)));
  fr = ecx & ecx;
  *(uint *)(esp + 0x38u) = (uint)(edx);
  if ((fr == 0u)) goto L_11f6bc9;
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esp + 0x40u)));
  esp += 0x8u;
L_11f6bc9: ;
  ecx = (uint)((*(uchar *)(edx + ((uint)GIMG(0x1718b08u)))));
  edx = (uint)((*(uint *)(esp + 0x40u)));
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x40u) = (uint)(edx);
  edx = (uint)((ebx + esi * 1u));
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  if ((fa < fb)) goto L_11f6b94;
L_11f6be4: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_011f65e0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)((uint)GIMG(0x15d07d0u))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)(eax);
  *(uchar *)(eax) = (uchar)(0x0u);
  eax = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(eax + 0x12u))) & 0xffffu);
  esp += 0x10u;
  fa = ecx; fb = ((uint)GIMG(0x171c0c0u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11f6c22;
  eax = (uint)((eax & 0xffffu));
  fa = eax; fb = 0xffff0000u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11f6c24;
L_11f6c22: ;
  eax = (uint)(0u);
  fr = 0u;
L_11f6c24: ;
  edx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = 0xffff0101u & 0xffffffffu;
  if ((fa != fb)) goto L_11f6c34;
  edx = (uint)(((uint)GIMG(0x14f78a0u)));
  goto L_11f6c86;
L_11f6c34: ;
  fa = eax & 0xffffffffu; fb = 0xffff0102u & 0xffffffffu;
  if ((fa != fb)) goto L_11f6c42;
  edx = (uint)(((uint)GIMG(0x14f7898u)));
  goto L_11f6c86;
L_11f6c42: ;
  fa = eax & 0xffffffffu; fb = 0xffff0103u & 0xffffffffu;
  if ((fa != fb)) goto L_11f6c50;
  edx = (uint)(((uint)GIMG(0x14f7890u)));
  goto L_11f6c86;
L_11f6c50: ;
  fa = eax & 0xffffffffu; fb = 0xffff0104u & 0xffffffffu;
  if ((fa != fb)) goto L_11f6c5e;
  edx = (uint)(((uint)GIMG(0x14f7888u)));
  goto L_11f6c86;
L_11f6c5e: ;
  fa = eax & 0xffffffffu; fb = 0xffff0200u & 0xffffffffu;
  if ((fa != fb)) goto L_11f6c6c;
  edx = (uint)(((uint)GIMG(0x14f7880u)));
  goto L_11f6c86;
L_11f6c6c: ;
  fa = eax & 0xffffffffu; fb = 0xffff0261u & 0xffffffffu;
  if ((fa != fb)) goto L_11f6c7a;
  edx = (uint)(((uint)GIMG(0x14f7878u)));
  goto L_11f6c86;
L_11f6c7a: ;
  fa = eax & 0xffffffffu; fb = 0xffff0300u & 0xffffffffu;
  if ((fa != fb)) goto L_11f6c86;
  edx = (uint)(((uint)GIMG(0x14f7870u)));
L_11f6c86: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140bb6cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x171c0c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(D3DXCompileShader(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)));
  esp += 0x28u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f6cb7;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x6cu;
  ghidra_edx = edx; return eax;
L_11f6cb7: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f6ccd;
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu)));
  esp += 0x80u;
  *(uint *)(esp + 0x24u) = (uint)(0x0u);
L_11f6ccd: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  esi = (uint)((*(uint *)(edx)));
  eax = (uint)((esp + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x1a8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x6cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f6d10 (121 insns) */
uint FUNCI_011f6d10(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[99];
  ulonglong tq;
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  stk[78] = a6;
  stk[79] = a7;
  stk[80] = a8;
  stk[81] = a9;
  stk[82] = a10;
  stk[83] = a11;
  stk[84] = a12;
  stk[85] = a13;
  stk[86] = a14;
  stk[87] = a15;
  stk[88] = a16;
  stk[89] = a17;
  stk[90] = a18;
  stk[91] = a19;
  stk[92] = a20;
  stk[93] = a21;
  stk[94] = a22;
  stk[95] = a23;
  stk[96] = a24;
  stk[97] = a25;
  stk[98] = a26;
  ecx = (uint)((*(uint *)((uint)GIMG(0x170ed54u))));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((ebx + 0x11u));
  tmp = (uint)(((uint)GIMG(0x170a898u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = FUN_011f6660(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x10u;
  fr = esi & esi;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f6d5c;
  edx = (uint)((*(uint *)((uint)GIMG(0x16f8cf8u))));
  tq = (ulonglong)((longlong)(int)esi * (longlong)(int)0x44u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  esi = (uint)((uint)tq);
  fa = esi; fb = ((uint)GIMG(0x170a898u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)((uint)GIMG(0x170ed58u)) = (uint)(esi);
  *(uint *)(esi + 0x38u) = (uint)(edx);
  eax = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
  eax = (uint)((*(uint *)(eax + 0x34u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f6d5c: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f69a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu)); edx = ghidra_edx;
  ebp = (uint)(eax);
  esp += 0x4u;
  fr = ebp & ebp;
  if ((!(fr == 0u))) goto L_11f6d70;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f6d70: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x170ed54u))));
  fa = ecx & 0xffffffffu; fb = 0x100u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if (((int)fa < (int)fb)) goto L_11f6dd3;
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  eax = (uint)(((uint)GIMG(0x170a898u)));
  *(uint *)((uint)GIMG(0x170ed58u)) = (uint)(eax);
  if (((int)fa <= (int)fb)) goto L_11f6da9;
  edx = (uint)(((uint)GIMG(0x170a8dcu)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
L_11f6d94: ;
  esi = (uint)((*(uint *)(edx + 0x38u)));
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0x38u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_11f6da3;
  eax = (uint)(edx);
  *(uint *)((uint)GIMG(0x170ed58u)) = (uint)(eax);
L_11f6da3: ;
  fa = edx; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((!(fr == 0u))) goto L_11f6d94;
L_11f6da9: ;
  ecx = (uint)((*(uint *)(eax + 0x34u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f6e1b;
  ecx = (uint)((*(uint *)(eax + 0x3cu)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11f6dc5;
  eax = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
L_11f6dc5: ;
  *(uint *)(eax + 0x34u) = (uint)(0x0u);
  eax = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
  goto L_11f6e1b;
L_11f6dd3: ;
  edi = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  fa = edi; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_11f6e04;
  fa = ecx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(edi);
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)0x44u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)0x44u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((eax + ((uint)GIMG(0x170a898u))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((eax + ((uint)GIMG(0x170a8dcu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memmove(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x170ed54u))));
  esp += 0xcu;
L_11f6e04: ;
  tq = (ulonglong)((longlong)(int)edi * (longlong)(int)0x44u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  edi = (uint)((uint)tq);
  fa = edi; fb = ((uint)GIMG(0x170a898u));
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(edi);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)((uint)GIMG(0x170ed58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x170ed54u)) = (uint)(ecx);
L_11f6e1b: ;
  ecx = (uint)((*(uint *)(ebx)));
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebx + 0x4u)));
  esi = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ebx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebx + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(ebx + 0x10u))) & 0xffu);
  *(uchar *)(eax + 0x10u) = (uchar)((ecx & 0xffu));
  edi = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
  fa = edi; fb = 0x11u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
  *(uint *)(edx + 0x34u) = (uint)(ebp);
  eax = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f8cf8u))));
  *(uint *)(eax + 0x38u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(edx + 0x3cu) = (uint)(eax);
  ecx = (uint)((*(uint *)((uint)GIMG(0x170ed58u))));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ecx + 0x40u) = (uint)(eax);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x011f6eb9: not lifted: code label inside a function (uses caller flags) */
uint FUN_011f6eb9() { ghidra_unimplemented("FUN_011f6eb9"); return 0u; }

uint LAB_011f6eb9() { ghidra_unimplemented("LAB_011f6eb9"); return 0u; }

/* lifted from 0x011f6f60 (135 insns) */
uint FUN_011f6f60(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[73] = a0;
  stk[74] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7a70u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & 0x3u;
  edi = (uint)(eax);
  if ((fr == 0u)) goto L_11f6f8f;
  tmp = (uint)(((uint)GIMG(0x14f7810u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f6f8f: ;
  fr = (ebx & 0xffu) & 0x4u;
  if ((fr == 0u)) goto L_11f6fa4;
  tmp = (uint)(((uint)GIMG(0x14f7a54u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f6fa4: ;
  fr = (ebx & 0xffu) & 0x18u;
  if ((fr == 0u)) goto L_11f6fb9;
  tmp = (uint)(((uint)GIMG(0x140ba48u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f6fb9: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)((uint)GIMG(0x13cc4a0u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
L_11f6fc3: ;
  ecx = (uint)((esi + 0x6u));
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = ebx & edx;
  if ((fr == 0u)) goto L_11f6fe6;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7778u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = ebp;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11f6fc3;
L_11f6fe6: ;
  fr = ((ebx >> 8) & 0xffu) & 0x40u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fr == 0u)) goto L_11f6ffd;
  tmp = (uint)(((uint)GIMG(0x140b860u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f6ffd: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_11f7011;
  tmp = (uint)(((uint)GIMG(0x14f7a34u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7011: ;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11f7029;
  tmp = (uint)(((uint)GIMG(0x14f7a14u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7029: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11f7041;
  tmp = (uint)(((uint)GIMG(0x14f79f8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7041: ;
  fr = ebx & 0x400000u;
  if ((fr == 0u)) goto L_11f7059;
  tmp = (uint)(((uint)GIMG(0x14f79d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7059: ;
  fr = ebx & 0x800000u;
  if ((fr == 0u)) goto L_11f7071;
  tmp = (uint)(((uint)GIMG(0x14f79b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7071: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11f7089;
  tmp = (uint)(((uint)GIMG(0x14f799cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7089: ;
  fr = ebx & 0x100000u;
  if ((fr == 0u)) goto L_11f70a1;
  tmp = (uint)(((uint)GIMG(0x14f797cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f70a1: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11f70b6;
  tmp = (uint)(((uint)GIMG(0x14f7960u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f70b6: ;
  fr = ebx & 0x200000u;
  if ((fr == 0u)) goto L_11f70ce;
  tmp = (uint)(((uint)GIMG(0x14f794cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f70ce: ;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11f70e6;
  tmp = (uint)(((uint)GIMG(0x14f7930u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f70e6: ;
  tmp = (uint)(((uint)GIMG(0x140b858u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9GenerateInputStruct(uint a0, uint a1) { return FUN_011f6f60(a0, a1); }

/* lifted from 0x011f7100 (132 insns) */
uint FUN_011f7100(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[72]; stk[72] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7a98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x140bff8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  esp += 0x10u;
  fr = (ebx & 0xffu) & 0x4u;
  edi = (uint)(eax);
  if ((fr == 0u)) goto L_11f713a;
  tmp = (uint)(((uint)GIMG(0x140bfe8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f713a: ;
  fr = (ebx & 0xffu) & 0x18u;
  if ((fr == 0u)) goto L_11f714f;
  tmp = (uint)(((uint)GIMG(0x140b9a4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f714f: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ebp & ebp;
  if ((0 || (fr == 0u))) goto L_11f7180;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
L_11f7160: ;
  ecx = (uint)((*(uchar *)(esi + ebx * 1u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140bfd0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(sprintf(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa < fb)) goto L_11f7160;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
L_11f7180: ;
  fr = ((ebx >> 8) & 0xffu) & 0x40u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fr == 0u)) goto L_11f7197;
  tmp = (uint)(((uint)GIMG(0x140bfc0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7197: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_11f71ab;
  tmp = (uint)(((uint)GIMG(0x140bfacu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f71ab: ;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11f71c3;
  tmp = (uint)(((uint)GIMG(0x140bf98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f71c3: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11f71db;
  tmp = (uint)(((uint)GIMG(0x140bf84u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f71db: ;
  fr = ebx & 0x400000u;
  if ((fr == 0u)) goto L_11f71f3;
  tmp = (uint)(((uint)GIMG(0x140bf74u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f71f3: ;
  fr = ebx & 0x800000u;
  if ((fr == 0u)) goto L_11f720b;
  tmp = (uint)(((uint)GIMG(0x140bf60u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f720b: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11f7223;
  tmp = (uint)(((uint)GIMG(0x140bf4cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7223: ;
  fr = ebx & 0x100000u;
  if ((fr == 0u)) goto L_11f723b;
  tmp = (uint)(((uint)GIMG(0x140bf38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f723b: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11f7250;
  tmp = (uint)(((uint)GIMG(0x14f7a84u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7250: ;
  fr = ebx & 0x200000u;
  if ((fr == 0u)) goto L_11f7268;
  tmp = (uint)(((uint)GIMG(0x140bf2cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7268: ;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11f7280;
  tmp = (uint)(((uint)GIMG(0x140bf18u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7280: ;
  tmp = (uint)(((uint)GIMG(0x140b858u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9GenerateCurrentStruct(uint a0, uint a1, uint a2, uint a3) { return FUN_011f7100(a0, a1, a2, a3); }

/* lifted from 0x011f72a0 (87 insns) */
uint FUN_011f72a0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[73]; stk[73] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7b38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x14f7b1cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  esp += 0x10u;
  fr = (ebx & 0xffu) & 0x18u;
  edi = (uint)(eax);
  if ((fr == 0u)) goto L_11f72da;
  tmp = (uint)(((uint)GIMG(0x14f7b00u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f72da: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ebp & ebp;
  if ((0 || (fr == 0u))) goto L_11f7311;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
L_11f72f0: ;
  ecx = (uint)((*(uchar *)(esi + ebx * 1u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7adcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(sprintf(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa < fb)) goto L_11f72f0;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
L_11f7311: ;
  fr = (ebx & 0xffu) & 0x20u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fr == 0u)) goto L_11f735a;
  fr = ebx & 0x200000u;
  if ((fr == 0u)) goto L_11f7353;
  eax = FUN_011f8af0(); edx = ghidra_edx;
  fa = (*(uint *)(eax + 0xccu)) & 0xffffffffu; fb = 0xffff0000u & 0xffffffffu;
  if ((fa > fb)) goto L_11f734c;
  tmp = (uint)(((uint)GIMG(0x14f7960u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x14f7ac8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x10u;
  goto L_11f7388;
L_11f734c: ;
  tmp = (uint)(((uint)GIMG(0x14f7798u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_11f737f;
L_11f7353: ;
  tmp = (uint)(((uint)GIMG(0x14f7960u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_11f737f;
L_11f735a: ;
  fr = ebx & 0x200000u;
  if ((fr == 0u)) goto L_11f738a;
  eax = FUN_011f8af0(); edx = ghidra_edx;
  fa = (*(uint *)(eax + 0xccu)) & 0xffffffffu; fb = 0xffff0000u & 0xffffffffu;
  if ((fa > fb)) goto L_11f737a;
  tmp = (uint)(((uint)GIMG(0x14f7ac8u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_11f737f;
L_11f737a: ;
  tmp = (uint)(((uint)GIMG(0x14f7ab0u))); esp -= 4u; *(uint *)esp = tmp;
L_11f737f: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_11f7388: ;
  edi = (uint)(eax);
L_11f738a: ;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11f73a2;
  tmp = (uint)(((uint)GIMG(0x14f7930u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f73a2: ;
  tmp = (uint)(((uint)GIMG(0x140b858u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9GenerateOutputStruct(uint a0, uint a1, uint a2, uint a3) { return FUN_011f72a0(a0, a1, a2, a3); }

/* lifted from 0x011f73c0 (132 insns) */
uint FUN_011f73c0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[73] = a0;
  stk[74] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  fr = (ebx & 0xffu) & 0x3u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11f73e1;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(((uint)GIMG(0x140c24cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
  goto L_11f73e5;
L_11f73e1: ;
  edi = (uint)((*(uint *)(esp + 0xcu)));
L_11f73e5: ;
  fr = (ebx & 0xffu) & 0x4u;
  if ((fr == 0u)) goto L_11f73fa;
  tmp = (uint)(((uint)GIMG(0x140c22cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f73fa: ;
  fr = (ebx & 0xffu) & 0x18u;
  if ((fr == 0u)) goto L_11f740f;
  tmp = (uint)(((uint)GIMG(0x140b9ccu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f740f: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)((uint)GIMG(0x13cc4a0u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
L_11f7420: ;
  ecx = (uint)((esi + 0x6u));
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = ebx & edx;
  if ((fr == 0u)) goto L_11f7443;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140c204u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = ebp;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11f7420;
L_11f7443: ;
  fr = ((ebx >> 8) & 0xffu) & 0x40u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fr == 0u)) goto L_11f745a;
  tmp = (uint)(((uint)GIMG(0x140c1e4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f745a: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_11f746e;
  tmp = (uint)(((uint)GIMG(0x140c1c4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f746e: ;
  fr = ebx & 0x20000u;
  if ((fr == 0u)) goto L_11f7486;
  tmp = (uint)(((uint)GIMG(0x140c1a0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7486: ;
  fr = ebx & 0x40000u;
  if ((fr == 0u)) goto L_11f749e;
  tmp = (uint)(((uint)GIMG(0x140c180u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f749e: ;
  fr = ebx & 0x400000u;
  if ((fr == 0u)) goto L_11f74b6;
  tmp = (uint)(((uint)GIMG(0x140c15cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f74b6: ;
  fr = ebx & 0x800000u;
  if ((fr == 0u)) goto L_11f74ce;
  tmp = (uint)(((uint)GIMG(0x140c138u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f74ce: ;
  fr = ebx & 0x80000u;
  if ((fr == 0u)) goto L_11f74e6;
  tmp = (uint)(((uint)GIMG(0x140c118u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f74e6: ;
  fr = ebx & 0x100000u;
  if ((fr == 0u)) goto L_11f74fe;
  tmp = (uint)(((uint)GIMG(0x140c0f4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f74fe: ;
  fr = (ebx & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_11f7513;
  tmp = (uint)(((uint)GIMG(0x14f7b4cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f7513: ;
  fr = ebx & 0x200000u;
  if ((fr == 0u)) goto L_11f752b;
  tmp = (uint)(((uint)GIMG(0x140c0bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)(eax);
L_11f752b: ;
  fr = ebx & 0x10000u;
  if ((fr == 0u)) goto L_11f7544;
  tmp = (uint)(((uint)GIMG(0x140c098u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f7544: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rwg_D3D9GenerateDumpCurrent(uint a0, uint a1) { return FUN_011f73c0(a0, a1); }

/* 0x011f7670: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f7670() { ghidra_unimplemented("FUN_011f7670"); return 0u; }

/* 0x011f76ba: not lifted: code label inside a function (uses caller flags) */
uint FUN_011f76ba() { ghidra_unimplemented("FUN_011f76ba"); return 0u; }

uint LAB_011f76ba() { ghidra_unimplemented("LAB_011f76ba"); return 0u; }

/* 0x011f76f4: not lifted: code label inside a function (uses caller flags) */
uint FUN_011f76f4() { ghidra_unimplemented("FUN_011f76f4"); return 0u; }

uint LAB_011f76f4() { ghidra_unimplemented("LAB_011f76f4"); return 0u; }

/* 0x011f771c: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f771c() { ghidra_unimplemented("FUN_011f771c"); return 0u; }

/* 0x011f7729: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f7729() { ghidra_unimplemented("FUN_011f7729"); return 0u; }

/* 0x011f7764: not lifted: code label inside a function (uses caller flags) */
uint FUN_011f7764() { ghidra_unimplemented("FUN_011f7764"); return 0u; }

uint LAB_011f7764() { ghidra_unimplemented("LAB_011f7764"); return 0u; }

/* 0x011f776d: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f776d() { ghidra_unimplemented("FUN_011f776d"); return 0u; }

/* 0x011f7777: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011f7777() { ghidra_unimplemented("FUN_011f7777"); return 0u; }

/* 0x011f77a8: not lifted: code label inside a function (uses caller flags) */
uint FUN_011f77a8() { ghidra_unimplemented("FUN_011f77a8"); return 0u; }

uint LAB_011f77a8() { ghidra_unimplemented("LAB_011f77a8"); return 0u; }

/* lifted from 0x011f78d0 (210 insns) [esp_unbalanced] */
uint FUNCI_011f78d0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[118];
  esp = (uint)&stk[89]; stk[89] = 0u;
  stk[90] = a0;
  stk[91] = a1;
  stk[92] = a2;
  stk[93] = a3;
  stk[94] = a4;
  stk[95] = a5;
  stk[96] = a6;
  stk[97] = a7;
  stk[98] = a8;
  stk[99] = a9;
  stk[100] = a10;
  stk[101] = a11;
  stk[102] = a12;
  stk[103] = a13;
  stk[104] = a14;
  stk[105] = a15;
  stk[106] = a16;
  stk[107] = a17;
  stk[108] = a18;
  stk[109] = a19;
  stk[110] = a20;
  stk[111] = a21;
  stk[112] = a22;
  stk[113] = a23;
  stk[114] = a24;
  stk[115] = a25;
  stk[116] = a26;
  stk[117] = a27;
  esp -= 0x28u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  ebx = (uint)(0u);
  fr = 0u;
  ecx = (uint)(((uint)GIMG(0x171c0c0u)));
  fa = eax; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x10u) = (uint)(edx);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  goto L_11f7910;
L_11f7909: ;
  edx = (uint)(0u);
  fr = 0u;
  goto L_11f7910;
L_11f7910: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)((*(uint *)(esp + 0x3cu)));
  esi = (uint)((*(uchar *)(eax + esi * 1u)));
  fa = esi & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_11f79b2;
  eax = (uint)(esi);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ((uint)GIMG(0x171a538u));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx; fb = (*(uint *)(eax + 0x4u));
  fr = (fa | fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebp; fb = (*(uint *)(eax));
  fr = (fa | fb) & 0xffffffffu;
  ebp = (uint)(fr);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  if ((fa == fb)) goto L_11f7952;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(edx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)());
  ecx = (uint)(eax);
  esp += 0xcu;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
L_11f7952: ;
  edx = (uint)((*(uchar *)(esi + ((uint)GIMG(0x171bd38u)))));
  fr = edx & edx;
  if ((0 || (fr == 0u))) goto L_11f7995;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi + ((uint)GIMG(0x171bf38u))))) & 0xffu);
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  ebx = (ebx & 0xffff00ffu) | (((uint)((ebx & 0xffu)) & 0xffu) << 8);
  ecx = (uint)(edx);
  esi = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  edi = (uint)((esp + edi * 1u + 0x30u));
  eax = (uint)(ebx);
  fb = (0x10u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (eax & 0xffff0000u) | ((uint)((ebx & 0xffffu)) & 0xffffu);
  ebx = (uint)((*(uint *)(esp + 0x2cu)));
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
  ecx = (uint)(esi);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = (uchar)eax; edi += 1u; ecx--; }
  edi = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fa = edi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(edi);
L_11f7995: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  if ((fa < fb)) goto L_11f7909;
L_11f79b2: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011f6f60(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(ebx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = edx; fb = ebp;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011f7100(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011f72a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  edx = (uint)((*(uint *)((uint)GIMG(0x15d07dcu))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011f73c0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x38u;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
L_11f79f2: ;
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  esi = (uint)((*(uchar *)(ecx + ebp * 1u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_11f7a27;
  ecx = (uint)(esi);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = ((uint)GIMG(0x171a538u));
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((*(uint *)(ecx + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f7a18;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_11f7a18: ;
  edx = (uint)((*(uchar *)(esi + ((uint)GIMG(0x171bd38u)))));
  fa = edi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  if ((fa < fb)) goto L_11f79f2;
L_11f7a27: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f7550(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d07d8u))));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUN_011fd6d0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  *(uchar *)(eax) = (uchar)(0x0u);
  edx = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  ecx = (uint)(eax);
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(edx + 0xeu))) & 0xffffu);
  esp += 0x14u;
  fa = ecx; fb = ((uint)GIMG(0x171c0c0u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((0 || (fr == 0u))) goto L_11f7a63;
  eax = (uint)((eax & 0xffffu));
  fa = eax; fb = 0xfffe0000u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11f7a65;
L_11f7a63: ;
  eax = (uint)(0u);
  fr = 0u;
L_11f7a65: ;
  edx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = 0xfffe0101u & 0xffffffffu;
  if ((fa != fb)) goto L_11f7a75;
  edx = (uint)(((uint)GIMG(0x14f7c00u)));
  goto L_11f7a9d;
L_11f7a75: ;
  fa = eax & 0xffffffffu; fb = 0xfffe0200u & 0xffffffffu;
  if ((fa != fb)) goto L_11f7a83;
  edx = (uint)(((uint)GIMG(0x14f7bf8u)));
  goto L_11f7a9d;
L_11f7a83: ;
  fa = eax & 0xffffffffu; fb = 0xfffe0261u & 0xffffffffu;
  if ((fa != fb)) goto L_11f7a91;
  edx = (uint)(((uint)GIMG(0x14f7bf0u)));
  goto L_11f7a9d;
L_11f7a91: ;
  fa = eax & 0xffffffffu; fb = 0xfffe0300u & 0xffffffffu;
  if ((fa != fb)) goto L_11f7a9d;
  edx = (uint)(((uint)GIMG(0x14f7be8u)));
L_11f7a9d: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140bb6cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x171c0c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(D3DXCompileShader(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)));
  esp += 0x28u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f7ace;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
L_11f7ace: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f7ae4;
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u)));
  esp += 0x3cu;
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
L_11f7ae4: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  esi = (uint)((*(uint *)(edx)));
  eax = (uint)((esp + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x16cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f7b20 (107 insns) */
uint FUNCI_011f7b20(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[95];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  stk[78] = a6;
  stk[79] = a7;
  stk[80] = a8;
  stk[81] = a9;
  stk[82] = a10;
  stk[83] = a11;
  stk[84] = a12;
  stk[85] = a13;
  stk[86] = a14;
  stk[87] = a15;
  stk[88] = a16;
  stk[89] = a17;
  stk[90] = a18;
  stk[91] = a19;
  stk[92] = a20;
  stk[93] = a21;
  stk[94] = a22;
  eax = (uint)((*(uint *)((uint)GIMG(0x1711ef4u))));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x170eef0u)));
  eax = (uint)(FUN_011f7650(ecx, *(uint *)esp));
  ebx = (uint)(eax);
  esp += 0x4u;
  fr = ebx & ebx;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f7b64;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f8cf8u))));
  eax = (uint)((ebx + ebx * 2u));
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ((uint)GIMG(0x170eef0u));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x1711ef8u)) = (uint)(eax);
  *(uint *)(eax + 0x24u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x1711ef8u))));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f7b64: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f78d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu)); edx = ghidra_edx;
  ebp = (uint)(eax);
  esp += 0x4u;
  fr = ebp & ebp;
  if ((!(fr == 0u))) goto L_11f7b78;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f7b78: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1711ef4u))));
  fa = ecx & 0xffffffffu; fb = 0x100u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if (((int)fa < (int)fb)) goto L_11f7be2;
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  edi = (uint)(((uint)GIMG(0x170eef0u)));
  *(uint *)((uint)GIMG(0x1711ef8u)) = (uint)(edi);
  if (((int)fa <= (int)fb)) goto L_11f7bb6;
  eax = (uint)(((uint)GIMG(0x170ef20u)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
L_11f7ba0: ;
  edx = (uint)((*(uint *)(eax + 0x24u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(edi + 0x24u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_11f7bb0;
  edi = (uint)(eax);
  *(uint *)((uint)GIMG(0x1711ef8u)) = (uint)(edi);
L_11f7bb0: ;
  fa = eax; fb = 0x30u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((!(fr == 0u))) goto L_11f7ba0;
L_11f7bb6: ;
  eax = (uint)((*(uint *)(edi + 0x20u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f7c30;
  eax = (uint)((*(uint *)(edi + 0x28u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f7bd3;
  edi = (uint)((*(uint *)(edi + 0x20u)));
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)((uint)GIMG(0x1711ef8u))));
L_11f7bd3: ;
  *(uint *)(edi + 0x20u) = (uint)(0x0u);
  edi = (uint)((*(uint *)((uint)GIMG(0x1711ef8u))));
  goto L_11f7c30;
L_11f7be2: ;
  edi = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  fa = edi; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_11f7c17;
  fa = ecx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((ecx + ecx * 2u));
  eax = (uint)((edi + edi * 2u));
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((eax + ((uint)GIMG(0x170eef0u))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((eax + ((uint)GIMG(0x170ef20u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memmove(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1711ef4u))));
  esp += 0xcu;
L_11f7c17: ;
  edi = (uint)((edi + edi * 2u));
  fb = (0x4u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = ((uint)GIMG(0x170eef0u));
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)((uint)GIMG(0x1711ef8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x1711ef4u)) = (uint)(ecx);
L_11f7c30: ;
  ecx = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)((*(uint *)((uint)GIMG(0x1711ef8u))));
  *(uint *)(ecx + 0x20u) = (uint)(ebp);
  edx = (uint)((*(uint *)((uint)GIMG(0x1711ef8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f8cf8u))));
  *(uint *)(edx + 0x24u) = (uint)(eax);
  ecx = (uint)((*(uint *)((uint)GIMG(0x1711ef8u))));
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(ecx + 0x28u) = (uint)(eax);
  edx = (uint)((*(uint *)((uint)GIMG(0x1711ef8u))));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(edx + 0x2cu) = (uint)(eax);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x011f7ca8: not lifted: code label inside a function (uses caller flags) */
uint FUN_011f7ca8() { ghidra_unimplemented("FUN_011f7ca8"); return 0u; }

uint LAB_011f7ca8() { ghidra_unimplemented("LAB_011f7ca8"); return 0u; }

/* lifted from 0x011f7de0 (93 insns) */
uint FUNCI_011f7de0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)((uint)GIMG(0x171242cu))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  esi = (uint)(0x1u);
  if ((fa == fb)) goto L_11f7df5;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)());
L_11f7df5: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = 0x88760868u & 0xffffffffu;
  if ((fa == fb)) goto L_11f7df5;
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f7e7e;
  eax = (uint)((*(uint *)((uint)GIMG(0x1712430u))));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f7e16;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)());
L_11f7e16: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9118u))));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f7e2b;
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  *(uint *)((uint)GIMG(0x16f9118u)) = (uint)(edi);
L_11f7e2b: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f911cu))));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f7e40;
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)((uint)GIMG(0x16f911cu)) = (uint)(edi);
L_11f7e40: ;
  eax = FUNCI_011f3900(); edx = ghidra_edx;
  FUN_011efa70();
  FUN_011f5980();
  FUN_011f6110();
  FUN_011f77d0();
  FUN_011f68c0();
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0838u))));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)((uint)GIMG(0x15d083cu))));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(0u);
  fr = 0u;
L_11f7e7e: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(((uint)GIMG(0x16f8b9cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x40u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f7df5;
  FUN_011f1d70();
  eax = (uint)((*(uint *)((uint)GIMG(0x1712434u))));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f7ea6;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)());
L_11f7ea6: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x98u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d0838u))));
  *(uint *)(ecx + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0xa0u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x15d083cu))));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  FUN_011f3990();
  FUN_011f00a0();
  FUN_011f59c0();
  eax = FUNCI_011f6270(); edx = ghidra_edx;
  FUN_011f7800();
  FUN_011f68f0();
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f7fd0 (47 insns) */
uint FUNCI_011f7fd0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[86];
  esp = (uint)&stk[84]; stk[84] = 0u;
  stk[85] = a0;
  eax = (uint)((*(uint *)((uint)GIMG(0x171244cu))));
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x44u)));
  ecx = (uint)((*(uint *)(ebx + 0x8u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_11f7ff2;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1712450u))));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebx + 0xcu)) & 0xffffffffu;
  if ((fa == fb)) goto L_11f7ff7;
L_11f7ff2: ;
  ebp = (uint)(0x1u);
L_11f7ff7: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0xfu);
  esi = (uint)(ebx);
  edi = (uint)(((uint)GIMG(0x1712444u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)((esp + 0x10u));
  ecx = (uint)(0xfu);
  esi = (uint)(ebx);
  edi = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  FUN_011f7d00(*(uint *)esp);
  esp += 0x4u;
  eax = FUNCI_011f7de0(ecx); edx = ghidra_edx;
  fr = ebp & ebp;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fr == 0u)) goto L_11f8058;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(ebx + 0xcu))) & 0xffffu);
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d0838u))));
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ebx + 0x8u))) & 0xffffu);
  *(ushort *)(ecx + 0xcu) = (ushort)((edx & 0xffffu));
  *(ushort *)(ecx + 0xeu) = (ushort)((eax & 0xffffu));
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(ebx + 0xcu))) & 0xffffu);
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d083cu))));
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(ebx + 0x8u))) & 0xffffu);
  *(ushort *)(ecx + 0xcu) = (ushort)((edx & 0xffffu));
  *(ushort *)(ecx + 0xeu) = (ushort)((eax & 0xffffu));
L_11f8058: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f8070 (46 insns) */
uint FUNCI_011f8070(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  fa = (*(uint *)((uint)GIMG(0x171243cu))) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_11f810a;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f658cu))));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (esi & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x18u))) & 0xffffu);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (edi & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x18u))) & 0xffffu);
  if ((fa != fb)) goto L_11f80df;
  eax = (uint)((*(uint *)((uint)GIMG(0x171244cu))));
  ebx = (uint)((edi & 0xffffu));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_11f80c3;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1712450u))));
  eax = (uint)((esi & 0xffffu));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_11f80c3;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = 0x88760869u & 0xffffffffu;
  if ((fa != fb)) goto L_11f8106;
L_11f80c3: ;
  edx = (uint)((esi & 0xffffu));
  tmp = (uint)(((uint)GIMG(0x1712444u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x171244cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x1712450u)) = (uint)(edx);
  FUN_011f7d00(*(uint *)esp);
  esp += 0x4u;
L_11f80df: ;
  eax = FUNCI_011f7de0(ecx); edx = ghidra_edx;
  fa = ebp & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x16f658cu))) & 0xffffffffu;
  if ((fa != fb)) goto L_11f8106;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0838u))));
  *(ushort *)(eax + 0xcu) = (ushort)((edi & 0xffffu));
  *(ushort *)(eax + 0xeu) = (ushort)((esi & 0xffffu));
  eax = (uint)((*(uint *)((uint)GIMG(0x15d083cu))));
  *(ushort *)(eax + 0xcu) = (ushort)((edi & 0xffffu));
  *(ushort *)(eax + 0xeu) = (ushort)((esi & 0xffffu));
L_11f8106: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_11f810a: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f8120 (22 insns) */
uint FUNCI_011f8120(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x18u)));
  fr = eax & eax;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11f813d;
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  goto L_11f8148;
L_11f813d: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x44u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
L_11f8148: ;
  fa = eax & 0xffffffffu; fb = 0x88760868u & 0xffffffffu;
  if ((fa != fb)) goto L_11f8154;
  eax = FUNCI_011f7de0(ecx); edx = ghidra_edx;
L_11f8154: ;
  FUN_011f60c0();
  FUN_011f5950();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f8160 (32 insns) */
uint FUNCI_011f8160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)((uint)GIMG(0x171247cu))));
  fa = esi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa > fb)) goto L_11f81b0;
  eax = (uint)((*(uint *)(esi * 4u + ((uint)GIMG(0x16f9114u)))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f81b0;
  goto L_11f8180;
L_11f8180: ;
  eax = (uint)((*(uint *)(esi * 4u + ((uint)GIMG(0x16f9114u)))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x1cu));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_11f8180;
  eax = (uint)((*(uint *)(esi * 4u + ((uint)GIMG(0x16f9114u)))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi * 4u + ((uint)GIMG(0x16f9114u))) = (uint)(0x0u);
L_11f81b0: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xa4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  edx = (edx & 0xffffff00u) | ((uint)(((((fr & 0x80000000u) != 0u) == 0)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f8270 (11 insns) */
uint FUNCI_011f8270(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  edx = (uint)((*(uint *)((uint)GIMG(0x171241cu))));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)(eax);
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)((uint)GIMG(0x1712420u))));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)((uint)GIMG(0x1712424u))));
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)((uint)GIMG(0x1712428u))));
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f82a0 (44 insns) [esp_unbalanced] */
uint FUN_011f82a0(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  stk[79] = a3;
  stk[80] = a4;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x28u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x1cu; /* fix_lift_stack F */
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f82e3;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x30u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f82ea;
L_11f82e3: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f82ea: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f8400 (48 insns) */
uint FUNCI_011f8400(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  stk[79] = a6;
  stk[80] = a7;
  stk[81] = a8;
  stk[82] = a9;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fa = esi & 0xffffffffu; fb = 0xffff0000u & 0xffffffffu;
  if ((fa <= fb)) goto L_11f8487;
  fa = esi & 0xffffffffu; fb = 0xffff0101u & 0xffffffffu;
  if ((fa == fb)) goto L_11f84a1;
  fa = esi & 0xffffffffu; fb = 0xffff0102u & 0xffffffffu;
  if ((fa == fb)) goto L_11f84a1;
  fa = esi & 0xffffffffu; fb = 0xffff0103u & 0xffffffffu;
  if ((fa == fb)) goto L_11f84a1;
  fa = esi & 0xffffffffu; fb = 0xffff0104u & 0xffffffffu;
  if ((fa != fb)) goto L_11f843e;
  eax = (uint)(0x6u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11f843e: ;
  fa = esi & 0xffffffffu; fb = 0xffff0200u & 0xffffffffu;
  if ((fa == fb)) goto L_11f8497;
  fa = esi & 0xffffffffu; fb = 0xffff0261u & 0xffffffffu;
  if ((fa == fb)) goto L_11f8497;
  fa = esi & 0xffffffffu; fb = 0xffff0300u & 0xffffffffu;
  if ((fa == fb)) goto L_11f8497;
  *(uint *)(esp + 0x4u) = (uint)(((uint)GIMG(0x14f7ce8u)));
  *(uint *)(esp + 0x8u) = (uint)(0xccau);
  eax = FUN_011f8af0(); edx = ghidra_edx;
  eax = (uint)((*(uint *)(eax + 0x94u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7c98u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0120bb70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u)); edx = ghidra_edx;
  esp += 0x14u;
L_11f8487: ;
  eax = FUN_011f8af0(); edx = ghidra_edx;
  eax = (uint)((*(uint *)(eax + 0x94u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11f8497: ;
  eax = (uint)(0x10u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11f84a1: ;
  eax = (uint)(0x4u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f8554 (82 insns) [esp_unbalanced] */
uint FUN_011f8554(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  stk[73] = a0;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(((uint)GIMG(0x171241cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x20u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f8586;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16f89c8u)) = (uint)(ebx);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x134u;
  ghidra_edx = edx; return eax;
L_11f8586: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  goto L_11f8590;
L_11f8590: ;
  edi = (uint)((*(uint *)(ebx + ((uint)GIMG(0x15d0814u)))));
  eax = (uint)((*(uint *)((uint)GIMG(0x1712428u))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011f82a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f85d6;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = 0x24u & 0xffffffffu;
  if ((fa < fb)) goto L_11f8590;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16f89c8u)) = (uint)(0x0u);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x134u;
  ghidra_edx = edx; return eax;
L_11f85d6: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x171241cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1712420u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1712424u))));
  *(uint *)(esp + 0x10u) = MXCSR;
  *(uint *)((uint)GIMG(0x171244cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1712428u))));
  *(uint *)((uint)GIMG(0x1712450u)) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)((uint)GIMG(0x1712458u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x171245cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  fa = ecx; fb = 0x8000u;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  MXCSR = *(uint *)(esp + 0x10u);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1712444u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x1712448u)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x1712454u)) = (uint)(edx);
  *(uint *)((uint)GIMG(0x1712460u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x1712464u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1712468u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1712470u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1712474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1712478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x171247cu)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x171243cu)) = (uint)(0x1u);
  eax = (uint)(FUN_011f94a0(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x134u;
  ghidra_edx = edx; return eax;
}

uint LAB_011f8554(uint a0) { return FUN_011f8554(a0); }

/* lifted from 0x011f8680 (173 insns) [esp_unbalanced] */
uint FUNCI_011f8680(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[172];
  esp = (uint)&stk[154]; stk[154] = 0u;
  stk[155] = a0;
  stk[156] = a1;
  stk[157] = a2;
  stk[158] = a3;
  stk[159] = a4;
  stk[160] = a5;
  stk[161] = a6;
  stk[162] = a7;
  stk[163] = a8;
  stk[164] = a9;
  stk[165] = a10;
  stk[166] = a11;
  stk[167] = a12;
  stk[168] = a13;
  stk[169] = a14;
  stk[170] = a15;
  stk[171] = a16;
  esp -= 0x144u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14cu)));
  eax = (uint)(((uint)GIMG(0x1712483u)));
  ecx = (uint)(((uint)GIMG(0x17124a3u)));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0xfffffffcu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15d0838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15d083cu)) = (uint)(ecx);
  FUN_011f7d00(*(uint *)esp);
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  edx = (uint)((*(uint *)(eax)));
  esp += 0x4u;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x38u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f86d7;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x144u;
  ghidra_edx = edx; return eax;
L_11f86d7: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1712478u))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  eax = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f86eb;
  eax = (uint)(0x4u);
L_11f86eb: ;
  fa = (*(uint *)((uint)GIMG(0x1712474u))) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f8704;
  fr = (*(uint *)(esp + 0x38u)) & 0x10000u;
  if ((fr == 0u)) goto L_11f872a;
  fa = eax; fb = 0x80u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11f872d;
L_11f8704: ;
  fa = (*(uint *)((uint)GIMG(0x1712470u))) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_11f872a;
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  fr = ecx & 0x10000u;
  if ((fr == 0u)) goto L_11f872a;
  fr = ecx & 0x100000u;
  if ((fr == 0u)) goto L_11f8725;
  fa = eax; fb = 0x50u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11f872d;
L_11f8725: ;
  fa = eax; fb = 0x40u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11f872d;
L_11f872a: ;
  fa = eax; fb = 0x20u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11f872d: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89c8u))));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(((uint)GIMG(0x16f89d0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16f8b9cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f658cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x40u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11f8760;
L_11f8755: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x144u;
  ghidra_edx = edx; return eax;
L_11f8760: ;
  fa = (*(uint *)((uint)GIMG(0x1712470u))) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f8780;
  fa = (*(uint *)((uint)GIMG(0x1712474u))) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f8780;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x134u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u), *(uint *)(esp + 0x138u), *(uint *)(esp + 0x13cu), *(uint *)(esp + 0x140u), *(uint *)(esp + 0x144u), *(uint *)(esp + 0x148u), *(uint *)(esp + 0x14cu), *(uint *)(esp + 0x150u)));
  esp += 0x154u;
L_11f8780: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f94a0(*(uint *)esp));
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0838u))));
  eax = (uint)((*(uint *)(esi + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0xcu))) & 0xffffu);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  edx = (uint)(0u);
  fr = 0u;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x8u))) & 0xffffu);
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(edi);
  *(uint *)(esp + 0x28u) = (uint)(edi);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x34u) = (uint)(edi);
  eax = FUN_011efeb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x1cu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f8755;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x98u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f8755;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d0838u))));
  *(uint *)(ecx + 0x8u) = (uint)(eax);
  edx = (uint)((*(uint *)((uint)GIMG(0x15d083cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f8bc4u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0xcu))) & 0xffffu);
  *(uint *)(esp + 0x10u) = (uint)(edx);
  edx = (uint)(0u);
  fr = 0u;
  edx = (edx & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x8u))) & 0xffffu);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = (uint)(edi);
  eax = FUN_011efeb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f8755;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0xa0u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f8755;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d083cu))));
  *(uint *)(ecx + 0x8u) = (uint)(eax);
  FUN_011f3990();
  eax = (uint)(FUN_011f2bb0());
  FUN_011f9f90();
  eax = (uint)(FUN_011f5ac0());
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f8755;
  eax = (uint)(FUN_011f5220());
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f8755;
  eax = FUNCI_011f6180(); edx = ghidra_edx;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f8755;
  eax = (uint)(FUN_011f5a40());
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f8755;
  FUN_011f4630();
  tmp = (uint)(((uint)GIMG(0x16f9128u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x171243cu)) = (uint)(0x2u);
  eax = (uint)(QueryPerformanceCounter(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x144u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f8af0 (2 insns) */
uint FUN_011f8af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  ghidra_edx = edx; return eax;
}

uint rw_graphics_DevCapsManager_GetD3DCAPS9(void) { return FUN_011f8af0(); }

/* lifted from 0x011f8f09 (5 insns) [esp_unbalanced] */
uint FUN_011f8f09(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  *(uint *)(eax + 0x98u) = (uint)(edi);
  *(uint *)(eax + 0x15cu) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011f8f09(void) { return FUN_011f8f09(); }

/* lifted from 0x011f8f97 (4 insns) [esp_unbalanced] */
uint FUN_011f8f97(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  *(uint *)(eax + 0x98u) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011f8f97(void) { return FUN_011f8f97(); }

/* lifted from 0x011f90ef (6 insns) [esp_unbalanced] */
uint FUN_011f90ef(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ecx = (uint)((*(uint *)(eax + 0x24u)));
  fa = ecx; fb = 0xffefffffu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + 0x24u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011f90ef(void) { return FUN_011f90ef(); }

/* lifted from 0x011f9250 (189 insns) */
uint FUN_011f9250(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[356];
  esp = (uint)&stk[353]; stk[353] = 0u;
  stk[354] = a0;
  stk[355] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x468u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  eax = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  ecx = (uint)(0x183fu);
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0x113u);
  edi = (uint)((esp + 0x20u));
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(ecx + 0x130u) = (uint)(eax);
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  *(uint *)(edx + 0x148u) = (uint)(eax);
  if ((!(fr == 0u))) goto L_11f92cd;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f92c5;
  tmp = (uint)(((uint)GIMG(0x14f7e84u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(sprintf(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_11f92c5: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f92cd: ;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax + 0x18u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f92ff;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f947d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7e50u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(sprintf(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f92ff: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x8u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax + 0x24u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f933b;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f947d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7e14u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(sprintf(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f933b: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(edx + 0x148u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  edx = (uint)((*(uint *)(edx + 0x148u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x14u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f9390;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f947d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7de0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(sprintf(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f9390: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  ecx = (uint)((*(uint *)(esp + 0x448u)));
  *(uint *)(eax + 0x138u) = (uint)(ecx);
  edx = (uint)((*(uint *)(esp + 0x44cu)));
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  *(uint *)(eax + 0x13cu) = (uint)(edx);
  ecx = (uint)((*(uint *)(esp + 0x44cu)));
  edx = (uint)((*(uint *)(esp + 0x448u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  fa = ecx; fb = 0xffffu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x10u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax + 0x134u) = (uint)(ecx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  edx = (uint)((*(uint *)(esp + 0x440u)));
  *(uint *)(ecx + 0x140u) = (uint)(edx);
  ecx = (uint)((*(uint *)(esp + 0x444u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  *(uint *)(eax + 0x144u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  ecx = (uint)((esp + 0x220u));
  fa = edx; fb = 0x1fcu;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11f9410: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uchar *)(edx) = (uchar)((eax & 0xffu));
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_11f9410;
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_011f8bc0(*(uint *)esp, *(uint *)(esp + 0x4u));
  edx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  ecx = (uint)((*(uint *)(esi)));
  esp += 0x8u;
  fa = edx; fb = 0x3fcu;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x20u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  FUN_011f8d60(*(uint *)esp, *(uint *)(esp + 0x4u));
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  edx = (uint)((*(uint *)(esi)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x1cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f9485;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f947d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f7dacu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(sprintf(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_11f947d: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f9485: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ecx + 0x130u) = (uint)(0x1u);
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0930u))));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint GetD3DDeviceCaps(uint a0, uint a1) { return FUN_011f9250(a0, a1); }

/* lifted from 0x011f95c0 (50 insns) */
uint FUN_011f95c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(ecx + 0x8u)));
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11f95f6;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fa = esi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11f95d9;
  esi = (uint)((*(uint *)(eax + 0x14u)));
  fa = esi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_11f95ff;
L_11f95d9: ;
  ecx = (uint)((*(uint *)(ecx + 0x18u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11f95e5;
  edx = (uint)((*(uint *)(eax + 0x8u)));
  goto L_11f95e7;
L_11f95e5: ;
  edx = (uint)(ecx);
L_11f95e7: ;
  eax = (uint)((esi - 0x1u));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_11f9637;
  switch (eax) {
    case 0: goto L_11f9626;
    case 1: goto L_11f9626;
    case 2: goto L_11f9618;
    case 3: goto L_11f961f;
    case 4: goto L_11f962e;
    case 5: goto L_11f962e;
    case 6: goto L_11f9639;
    case 7: goto L_11f9626;
    case 8: goto L_11f9618;
    case 9: goto L_11f961f;
    case 10: goto L_11f962e;
    case 11: goto L_11f962e;
    default: ghidra_trap();
  }
L_11f95f6: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_11f9605;
L_11f95ff: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f9605: ;
  ecx = (uint)((*(uint *)(ecx + 0x24u)));
  edx = (uint)((*(uint *)(ecx + 0xcu)));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_11f9637;
  switch (eax) {
    case 0: goto L_11f9639;
    case 1: goto L_11f9626;
    case 2: goto L_11f9618;
    case 3: goto L_11f961f;
    case 4: goto L_11f962e;
    case 5: goto L_11f962e;
    default: ghidra_trap();
  }
L_11f9618: ;
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f961f: ;
  eax = (uint)(0xaaaaaaabu);
  tq = (ulonglong)eax * (ulonglong)edx; eax = (uint)tq; edx = (uint)(tq >> 32); fr = edx;
L_11f9626: ;
  fb = (0x1u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  eax = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f962e: ;
  fa = edx; fb = 0xfffffffeu;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f9637: ;
  edx = (uint)(0u);
  fr = 0u;
L_11f9639: ;
  eax = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint D3D9RecalculatePrimCount(uint p_ecx, uint a0) { return FUN_011f95c0(p_ecx, a0); }

/* 0x011f9640: not lifted: flow into undecoded 0x11f9659 */
uint FUN_011f9640() { ghidra_unimplemented("FUN_011f9640"); return 0u; }

/* 0x011f9658: not lifted: bad insn */
uint FUN_011f9658() { ghidra_unimplemented("FUN_011f9658"); return 0u; }

/* lifted from 0x011f9710 (173 insns) [esp_unbalanced] */
uint FUNCI_011f9710(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  ulonglong tq;
  esp = (uint)&stk[79]; stk[79] = 0u;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esp + 0x10u) = (uint)(esi);
  FUN_011f21a0();
  eax = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  eax = (uint)((*(uint *)(eax + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11f9910;
  *(uint *)((uint)GIMG(0x16f9110u)) = (uint)(0x0u);
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_11f9757;
  eax = (uint)((*(uint *)(esi + 0x24u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)((uint)GIMG(0x1718614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1718618u)) = (uint)(eax);
L_11f9757: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if ((0 || (fr == 0u))) goto L_11f9818;
  fa = esi; fb = 0x24u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)(((uint)GIMG(0x16f913cu)));
  *(uint *)(esp + 0x18u) = (uint)(esi);
L_11f9774: ;
  edi = (uint)((*(uint *)(esi)));
  esi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(esi);
  if ((fa == fb)) goto L_11f97b7;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  ebp = (uint)((*(uchar *)(edx + 0xfu)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  eax = FUN_011f8af0(); edx = ghidra_edx;
  fr = (*(uchar *)(eax + 0xd4u)) & 0x1u;
  if ((fr == 0u)) goto L_11f97b1;
  esi = (uint)((*(uint *)(edi + 0x8u)));
  tq = (ulonglong)((longlong)(int)esi * (longlong)(int)ebp); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  esi = (uint)((uint)tq);
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1718614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1718618u)) = (uint)(eax);
  goto L_11f97b3;
L_11f97b1: ;
  esi = (uint)(0u);
  fr = 0u;
L_11f97b3: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
L_11f97b7: ;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(uint *)(ebx - 0x4u)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_11f97c9;
  fa = (*(uint *)(ebx)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_11f97c9;
  fa = (*(uint *)(ebx + 0x4u)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_11f97f4;
L_11f97c9: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edi = (uint)((*(uint *)(ecx)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x190u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f990d;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(ebx - 0x4u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(ebx) = (uint)(esi);
  *(uint *)(ebx + 0x4u) = (uint)(ebp);
L_11f97f4: ;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)(ecx + 0x10u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(esi);
  if ((fa < fb)) goto L_11f9774;
  esi = (uint)(ecx);
L_11f9818: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15d0934u))) & 0xffffffffu;
  if ((fa >= fb)) goto L_11f9876;
  edi = (uint)((eax + eax * 2u));
  edi = (uint)((edi * 4u + ((uint)GIMG(0x16f913cu))));
  goto L_11f9830;
L_11f982c: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
L_11f9830: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x190u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f990d;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d0934u))));
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(edi - 0x4u) = (uint)(eax);
  *(uint *)(edi) = (uint)(eax);
  *(uint *)(edi + 0x4u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if ((fa < fb)) goto L_11f982c;
  eax = (uint)((*(uint *)(esi + 0x10u)));
  *(uint *)((uint)GIMG(0x15d0934u)) = (uint)(eax);
L_11f9876: ;
  edi = (uint)((*(uint *)((uint)GIMG(0x16f85a8u))));
  fa = (*(uint *)(esi + 0x4u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f988b;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_011f95c0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_11f988e;
L_11f988b: ;
  eax = (uint)((*(uint *)(esi + 0xcu)));
L_11f988e: ;
  ebx = (uint)((*(uint *)(esi + 0x8u)));
  fr = ebx & ebx;
  *(uint *)((uint)GIMG(0x1718610u)) = (uint)(eax);
  if ((fr == 0u)) goto L_11f98f6;
  ebp = (uint)((*(uint *)(ebx)));
  fa = ebp & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x16f8afcu))) & 0xffffffffu;
  if ((fa == fb)) goto L_11f98c8;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x1a0u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_11f990d;
  edi = (uint)((*(uint *)((uint)GIMG(0x16f85a8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x1718610u))));
  *(uint *)((uint)GIMG(0x16f8afcu)) = (uint)(ebp);
L_11f98c8: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebx + 0x4u)));
  fa = eax; fb = (*(uint *)(esi + 0x14u));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x20u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x1cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)((uint)GIMG(0x1718614u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x148u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_11f98f6: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)((uint)GIMG(0x1718618u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x144u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)));
  esp += 0x30u;
L_11f990d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_11f9910: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f9920 (112 insns) */
uint FUNCI_011f9920(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ulonglong tq;
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)((uint)GIMG(0x1718670u)))) & 0xffu);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0x1u);
  fr = (ebx & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_11f994a;
  edx = (uint)((*(uint *)((uint)GIMG(0x1718670u))));
  fa = edx; fb = ebx;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(((uint)FUN_013cb960)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1718670u)) = (uint)(edx);
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
L_11f994a: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f6568u))));
  eax = (uint)((*(uint *)(eax + 0x14u)));
  tmp = (uint)(((uint)GIMG(0x1718648u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f9967;
  eax = (uint)(0x80004005u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f9967: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f9138u))));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)((uint)GIMG(0x16f9110u)) = (uint)(ebp);
  if ((fa != fb)) goto L_11f9993;
  fa = (*(uint *)((uint)GIMG(0x16f913cu))) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_11f9993;
  fa = (*(uint *)((uint)GIMG(0x16f9140u))) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_11f99bf;
L_11f9993: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x190u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_11f9a6e;
  *(uint *)((uint)GIMG(0x16f9138u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16f913cu)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x16f9140u)) = (uint)(edi);
L_11f99bf: ;
  fa = (*(uint *)((uint)GIMG(0x15d0934u))) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_11f9a05;
  edi = (uint)(ebx);
  esi = (uint)(((uint)GIMG(0x16f9148u)));
  edi = (uint)(edi);
L_11f99d0: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x190u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_11f9a6e;
  eax = (uint)((*(uint *)((uint)GIMG(0x15d0934u))));
  *(uint *)(esi - 0x4u) = (uint)(ebp);
  *(uint *)(esi) = (uint)(ebp);
  *(uint *)(esi + 0x4u) = (uint)(ebp);
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_11f99d0;
  *(uint *)((uint)GIMG(0x15d0934u)) = (uint)(ebx);
L_11f9a05: ;
  esi = (uint)((*(uint *)((uint)GIMG(0x16f85a8u))));
  eax = (uint)((esi - 0x1u));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_11f9a69;
  switch (eax) {
    case 0: goto L_11f9a1a;
    case 1: goto L_11f9a20;
    case 2: goto L_11f9a28;
    case 3: goto L_11f9a2f;
    case 4: goto L_11f9a3c;
    case 5: goto L_11f9a3c;
    default: ghidra_trap();
  }
L_11f9a1a: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  goto L_11f9a43;
L_11f9a20: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  fb = (0x1u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  goto L_11f9a43;
L_11f9a28: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  goto L_11f9a43;
L_11f9a2f: ;
  eax = (uint)(0xaaaaaaabu);
  tq = (ulonglong)eax * (ulonglong)(*(uint *)(esp + 0x1cu)); eax = (uint)tq; edx = (uint)(tq >> 32); fr = edx;
  fb = (0x1u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  goto L_11f9a43;
L_11f9a3c: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = edx; fb = 0xfffffffeu;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11f9a43: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edi = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1718610u)) = (uint)(edx);
  *(uint *)((uint)GIMG(0x1718618u)) = (uint)(eax);
  tmp = (*(uint *)(edi + 0x144u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f9a69: ;
  eax = (uint)(0x80004005u);
L_11f9a6e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f9a1a (2 insns) */
uint FUN_011f9a1a(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = FUN_011f9a43(ecx, edx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f9a2f (19 insns) [esp_unbalanced] */
uint FUN_011f9a2f(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ulonglong tq;
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  eax = (uint)(0xaaaaaaabu);
  tq = (ulonglong)eax * (ulonglong)(*(uint *)(esp + 0x1cu)); eax = (uint)tq; edx = (uint)(tq >> 32); fr = edx;
  fb = (0x1u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  goto L_11f9a43;
L_11f9a43: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edi = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1718610u)) = (uint)(edx);
  *(uint *)((uint)GIMG(0x1718618u)) = (uint)(eax);
  tmp = (*(uint *)(edi + 0x144u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  /* fix_lift_stack E0: removed esp += 0x4u; */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f9a43 (15 insns) */
uint FUN_011f9a43(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edi = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1718610u)) = (uint)(edx);
  *(uint *)((uint)GIMG(0x1718618u)) = (uint)(eax);
  tmp = (*(uint *)(edi + 0x144u));
  eax = (uint)(((uint (*)())tmp)());
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x011f9a74: not lifted: code label inside a function (uses caller flags) */
uint FUN_011f9a74() { ghidra_unimplemented("FUN_011f9a74"); return 0u; }

/* lifted from 0x011f9a90 (28 insns) */
uint FUN_011f9a90(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  esp -= 0x20u;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)((ecx * 4u + 0x24u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0x4u);
  *(uint *)(edx) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  *(uint *)(esp + 0x8u) = (uint)(esi);
  *(uint *)(edx + 0x8u) = (uint)(eax);
  *(uint *)(edx + 0x4u) = (uint)(0xffffffffu);
  *(uint *)(edx + 0xcu) = (uint)(eax);
  *(uint *)(edx + 0x14u) = (uint)(eax);
  *(uint *)(edx + 0x18u) = (uint)(eax);
  *(uint *)(edx + 0x1cu) = (uint)(eax);
  *(uint *)(edx + 0x20u) = (uint)(eax);
  *(uint *)(edx + 0x10u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fa <= fb)) goto L_11f9ada;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((edx + 0x24u));
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_11f9ada: ;
  eax = (uint)(edx);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

uint rw_graphics_Mesh_Initialize(uint a0, uint a1) { return FUN_011f9a90(a0, a1); }

/* lifted from 0x011f9b10 (46 insns) */
uint FUN_011f9b10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(0u);
  fr = 0u;
  eax = (uint)((edi + 0x43cu));
L_11f9b20: ;
  esi = (uint)((*(uint *)(edi + 0x434u)));
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(edi + 0x434u) = (uint)(esi);
  *(uint *)(eax - 0x4u) = (uint)(0x0u);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x11u & 0xffffffffu;
  if ((fa < fb)) goto L_11f9b20;
  eax = (uint)((*(uint *)(edi + 0x1238u)));
  ebx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_11f9b95;
  esi = (uint)((edi + 0x123cu));
L_11f9b57: ;
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_11f9b7a;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11f9b7a;
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11f9b7a;
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_11f9b7a;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)((uint)GIMG(0x16f4aecu)));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11f9b7a: ;
  *(uint *)(esi) = (uint)(0x0u);
  *(uint *)(esi + 0x4u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(edi + 0x1238u)));
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_11f9b57;
L_11f9b95: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint Release_60e380(uint p_ecx) { return FUN_011f9b10(p_ecx); }

/* lifted from 0x011f9ba0 (30 insns) */
uint FUN_011f9ba0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  eax = (uint)(ecx);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((esi - 0x7u));
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi - 0x7u));
  fb = (0x5u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = (*(uint *)(eax + ecx * 4u + 0xa0u)); fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + ecx * 4u + 0xa0u) = (uint)(fr);
  edi = (uint)((*(uint *)(esp + 0x14u)));
  fr = edi & edi;
  edi = (uint)((*(uint *)(eax + ecx * 4u + 0xbcu)));
  if ((!(fr == 0u))) goto L_11f9bec;
  edx = (uint)(~edx & 0xffffffffu);
  fa = edi; fb = edx;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(eax + ecx * 4u + 0xbcu) = (uint)(edi);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + esi * 4u + 0xd8u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11f9bec: ;
  fa = edi; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  edi = (uint)(fr);
  edx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(eax + ecx * 4u + 0xbcu) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + esi * 4u + 0xd8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_BuildState_D3D9SetRenderState(uint p_ecx, uint a0, uint a1, uint a2) { return FUN_011f9ba0(p_ecx, a0, a1, a2); }

/* lifted from 0x011f9c10 (3 insns) */
uint FUN_011f9c10(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x1230u) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_BuildState_D3D9SetPrimitiveType(uint p_ecx, uint a0, uint a1) { return FUN_011f9c10(p_ecx, a0, a1); }

/* lifted from 0x011f9c20 (2 insns) */
uint FUN_011f9c20(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1230u)));
  ghidra_edx = edx; return eax;
}

uint D3D9GetPrimitiveType_60e790(uint p_ecx) { return FUN_011f9c20(p_ecx); }

/* lifted from 0x011f9c30 (2 insns) */
uint FUN_011f9c30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1234u)));
  ghidra_edx = edx; return eax;
}

uint rw_graphics_BuildState_D3D9GetVertexDescriptor(uint p_ecx) { return FUN_011f9c30(p_ecx); }

/* lifted from 0x011f9c40 (4 insns) */
uint FUN_011f9c40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  fb = (0x14u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_BuildState_D3D9HasVertexDescriptor(uint p_ecx) { return FUN_011f9c40(p_ecx); }

/* lifted from 0x011f9cb0 (112 insns) */
uint FUN_011f9cb0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  edx = (uint)((*(uint *)(esi + 0x1238u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  ebx = (uint)(0u);
  fr = 0u;
  fr = edx & edx;
  *(uint *)(esp + 0x10u) = (uint)(esi);
  if ((0 || (fr == 0u))) goto L_11f9cf2;
  ecx = (uint)((esi + 0x123cu));
L_11f9cd0: ;
  eax = (uint)((*(uint *)(ecx)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f9cde;
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa >= fb)) goto L_11f9ce4;
  edi = (uint)(ebx);
  goto L_11f9ce4;
L_11f9cde: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x18u)) & 0xffffffffu;
  if ((fa == fb)) goto L_11f9cf2;
L_11f9ce4: ;
  eax = (uint)((*(uint *)(esi + 0x1238u)));
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_11f9cd0;
L_11f9cf2: ;
  fa = ebx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa >= fb)) goto L_11f9d50;
  eax = (uint)((ebx + ebx * 4u));
  edi = (uint)((esi + eax * 4u));
  eax = (uint)((*(uint *)(edi + 0x124cu)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11f9d44;
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_11f9d44;
  ebp = (uint)((*(uint *)(esp + 0x2cu)));
  fa = ebp & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_11f9d28;
  fa = ebp & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_11f9d28;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(edi + 0x1244u))) & 0xffffu);
  fa = (ecx & 0xffffu) & 0xffffu; fb = (*(ushort *)(esp + 0x20u)) & 0xffffu;
  if ((fa >= fb)) goto L_11f9d56;
L_11f9d28: ;
  edx = (uint)((*(uint *)(edi + 0x1240u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)((uint)GIMG(0x16f4aecu)));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(edi + 0x1240u) = (uint)(0x0u);
  goto L_11f9d56;
L_11f9d44: ;
  *(uint *)(edi + 0x1240u) = (uint)(0x0u);
  goto L_11f9d52;
L_11f9d50: ;
  ebx = (uint)(edi);
L_11f9d52: ;
  ebp = (uint)((*(uint *)(esp + 0x2cu)));
L_11f9d56: ;
  edi = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((*(uint *)(esi)));
  fa = edi; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edx; fb = 0x8u;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edi; fb = 0xfffffffcu;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  *(uint *)(esi) = (uint)(edx);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  if ((fa != fb)) goto L_11f9d82;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((ebx + ebx * 4u));
  ebp = (uint)((esi + eax * 4u));
  *(uint *)(ebp + 0x1240u) = (uint)(ecx);
  goto L_11f9de0;
L_11f9d82: ;
  fa = ebp & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa != fb)) goto L_11f9d99;
  edx = (uint)((ebx + ebx * 4u));
  ebp = (uint)((esi + edx * 4u));
  *(uint *)(ebp + 0x1240u) = (uint)(0x0u);
  goto L_11f9de0;
L_11f9d99: ;
  eax = (uint)((ebx + ebx * 4u));
  ebp = (uint)((esi + eax * 4u));
  eax = (uint)((*(uint *)(ebp + 0x1240u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11f9dbe;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)((uint)GIMG(0x16f4ae4u)));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uint *)(ebp + 0x1240u) = (uint)(eax);
L_11f9dbe: ;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)(edi);
  edi = (uint)((*(uint *)(ebp + 0x1240u)));
  edx = (uint)(ecx);
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(edx);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  esi = (uint)((*(uint *)(esp + 0x10u)));
  edi = (uint)((*(uint *)(esp + 0x20u)));
L_11f9de0: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x24u))) & 0xffffu);
  *(uint *)(ebp + 0x123cu) = (uint)(eax);
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x28u))) & 0xffffu);
  *(ushort *)(ebp + 0x1244u) = (ushort)((edi & 0xffffu));
  edx = (uint)((ebx + ebx * 4u + 0x492u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(ushort *)(ebp + 0x1246u) = (ushort)((ecx & 0xffffu));
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  *(ushort *)(esi + edx * 4u) = (ushort)((eax & 0xffffu));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(ebp + 0x124cu) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011f9e50 (25 insns) */
uint FUN_011f9e50(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0x1250u);
  if ((fr == 0u)) goto L_11f9e69;
  esi = (uint)((eax + eax * 4u - 0x5u));
  esi = (uint)((esi * 4u + 0x1250u));
L_11f9e69: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)(0x1u);
  *(uint *)(eax) = (uint)(0x0u);
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  *(uint *)(eax + 0xcu) = (uint)(edx);
  ecx = (uint)((eax + 0x8u));
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx) = (uint)(0x0u);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx) = (uint)(0x0u);
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  ecx = (uint)(0x10u);
  *(uint *)(eax) = (uint)(esi);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_graphics_BuildState_GetResourceDescriptor(uint a0, uint a1, uint a2) { return FUN_011f9e50(a0, a1, a2); }

/* lifted from 0x011fa170 (52 insns) */
uint FUN_011fa170(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)((*(uint *)(ebx + 0x7cu)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_11fa18f;
  edx = (uint)(eax);
  fa = edx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(eax + 0xb4u)); fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0xb4u) = (uint)(fr);
L_11fa18f: ;
  esi = (uint)((eax + 0xc7u));
  eax = (uint)((*(uint *)(eax + 0xb4u)));
  fa = esi; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x34u) = (uint)(eax);
L_11fa1a2: ;
  fa = esi; fb = 0xfu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(esi);
  eax = (uint)(rw_graphics_CompiledState_Fixup(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11fa1f0;
  eax = (uint)((*(uint *)(esi)));
  fa = esi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (*(uint *)(edi + 0x8u)) & 0x200000u;
  ecx = (uint)(0x10u);
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  if ((fr == 0u)) goto L_11fa1de;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_011f94f0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_11fa1f0;
  fa = esi; fb = (*(uint *)(esi));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11fa1de: ;
  fa = esi & 0xffffffffu; fb = (*(uint *)(esp + 0x34u)) & 0xffffffffu;
  if ((fa < fb)) goto L_11fa1a2;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_11fa1f0: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

uint LAB_011fa170(uint a0, uint a1) { return FUN_011fa170(a0, a1); }

/* lifted from 0x011fa200 (2 insns) */
uint FUN_011fa200(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  FUN_011fa100(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_011fa200(uint a0) { return FUN_011fa200(a0); }

/* lifted from 0x011fa230 (33 insns) */
uint FUN_011fa230(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(eax + 0x78u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_011e2300(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(edi) = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ebx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_11fa26f;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((edi + 0x8u));
L_11fa257: ;
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_011e2300(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi) = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x4u)));
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_11fa257;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_11fa26f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011fa230(uint a0, uint a1) { return FUN_011fa230(a0, a1); }

/* lifted from 0x011fa370 (61 insns) */
uint FUN_011fa370(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)((uint)GIMG(0x16f65b8u))));
  eax = (uint)((*(uint *)(esi + 0x8u)));
  fr = eax & eax;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((!(fr == 0u))) goto L_11fa3b2;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edi = (uint)((*(uint *)(edx)));
  ecx = (uint)((ecx + ecx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((eax + eax * 2u));
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((ecx + eax * 2u));
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x178u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11fa3b2: ;
  edi = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_11fa400;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
L_11fa3c0: ;
  edx = (uint)((*(uint *)(esi + 0xcu)));
  ecx = (uint)((*(uchar *)(edx + edi * 1u)));
  eax = (uint)((edx + edi * 1u));
  edx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ebp = (uint)((*(uint *)(edx)));
  ecx = (uint)((ecx + ecx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uchar *)(eax + 0x2u)));
  eax = (uint)((*(uchar *)(eax + 0x1u)));
  ecx = (uint)((ecx + ecx * 2u));
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = (*(uint *)(esi + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + eax * 2u));
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ebp + 0x178u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  fa = edi; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_11fa3c0;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_11fa400: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011fa370(uint a0) { return FUN_011fa370(a0); }

/* lifted from 0x011fa410 (44 insns) [alloca] */
uint FUNCI_011fa410(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16459];
  esp = (uint)&stk[16456]; stk[16456] = 0u;
  stk[16457] = a0;
  stk[16458] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0xcu)));
  eax = (uint)((esi * 4u + 0x0u));
  fa = eax; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)((uint)GIMG(0x16f65b4u))));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  esp -= eax;
  edx = (uint)((*(uint *)(edi)));
  fa = edx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa >= fb)) edx = (uint)(esi);
  eax = (uint)(0u);
  fr = 0u;
  fr = edx & edx;
  ebx = (uint)(esp);
  if ((0 || (fr == 0u))) goto L_11fa44d;
  eax = (uint)(0x1u);
  ecx = (uint)(edx);
  edi = (uint)(ebx);
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
  eax = (uint)(edx);
L_11fa44d: ;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa >= fb)) goto L_11fa45c;
  ecx = (uint)(esi);
  edi = (uint)((ebx + eax * 4u));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  while (ecx) { *(uint *)edi = (uint)eax; edi += 4u; ecx--; }
L_11fa45c: ;
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x188u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  esp = (uint)((ebp - 0xcu));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fa4f0 (56 insns) */
uint FUNCI_011fa4f0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[121];
  esp = (uint)&stk[117]; stk[117] = 0u;
  stk[118] = a0;
  stk[119] = a1;
  stk[120] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0xc0u;
  fa = (*(uint *)((uint)GIMG(0x16f8b50u))) & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  tmp = (uint)(((uint)GIMG(0x16f8b10u))); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_11fa55b;
  eax = (uint)((esp + 0x44u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(D3DXMatrixTranspose(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f8cf4u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11fa52f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(D3DXMatrixMultiply(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_11fa565;
L_11fa52f: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f85acu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x84u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(D3DXMatrixTranspose(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((esp + 0x80u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x44u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(D3DXMatrixMultiply(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_11fa565;
L_11fa55b: ;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(D3DXMatrixTranspose(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_11fa565: ;
  edx = (uint)((*(uint *)(ebp + 0xcu)));
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fa58b;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11fa58b: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fa8c0 (16 insns) [esp_unbalanced] */
uint FUN_011fa8c0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)((uint)GIMG(0x16f85acu))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fa8e8;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_11fa8e8: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_011fa8c0(uint a0, uint a1, uint a2) { return FUN_011fa8c0(a0, a1, a2); }

/* lifted from 0x011fa8f0 (15 insns) [esp_unbalanced] */
uint FUN_011fa8f0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(((uint)GIMG(0x16f8c70u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fa916;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_11fa916: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint LAB_011fa8f0(uint a0, uint a1, uint a2) { return FUN_011fa8f0(a0, a1, a2); }

/* lifted from 0x011faa50 (15 insns) [esp_unbalanced] */
uint FUN_011faa50(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(((uint)GIMG(0x16f8be0u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11faa76;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_11faa76: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint LAB_011faa50(uint a0, uint a1, uint a2) { return FUN_011faa50(a0, a1, a2); }

/* lifted from 0x011faae0 (15 insns) [esp_unbalanced] */
uint FUN_011faae0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(((uint)GIMG(0x16f8b10u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fab06;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_11fab06: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint LAB_011faae0(uint a0, uint a1, uint a2) { return FUN_011faae0(a0, a1, a2); }

/* lifted from 0x011fab60 (15 insns) [esp_unbalanced] */
uint FUN_011fab60(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(((uint)GIMG(0x16f90d0u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fab86;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_11fab86: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint LAB_011fab60(uint a0, uint a1, uint a2) { return FUN_011fab60(a0, a1, a2); }

/* 0x011fabb6: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fabb6() { ghidra_unimplemented("FUN_011fabb6"); return 0u; }

uint LAB_011fabb6() { ghidra_unimplemented("LAB_011fabb6"); return 0u; }

/* 0x011fac56: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fac56() { ghidra_unimplemented("FUN_011fac56"); return 0u; }

uint LAB_011fac56() { ghidra_unimplemented("LAB_011fac56"); return 0u; }

/* 0x011fad06: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fad06() { ghidra_unimplemented("FUN_011fad06"); return 0u; }

uint LAB_011fad06() { ghidra_unimplemented("LAB_011fad06"); return 0u; }

/* lifted from 0x011faf00 (14 insns) */
uint FUN_011faf00(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16f6590u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11faf23;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_11faf23: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

uint LAB_011faf00(uint a0, uint a1, uint a2) { return FUN_011faf00(a0, a1, a2); }

/* lifted from 0x011faf30 (14 insns) */
uint FUN_011faf30(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16f5c40u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11faf53;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_11faf53: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

uint LAB_011faf30(uint a0, uint a1, uint a2) { return FUN_011faf30(a0, a1, a2); }

/* lifted from 0x011faf60 (14 insns) */
uint FUN_011faf60(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16f9168u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11faf83;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_11faf83: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

uint LAB_011faf60(uint a0, uint a1, uint a2) { return FUN_011faf60(a0, a1, a2); }

/* lifted from 0x011fb1c0 (19 insns) */
uint FUN_011fb1c0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ecx + 0x78u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_011e3c30(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0xcu) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_011e3c30(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x10u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011fb1c0(uint a0, uint a1) { return FUN_011fb1c0(a0, a1); }

/* lifted from 0x011fb1f0 (18 insns) */
uint FUN_011fb1f0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax + 0x78u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_011e2300(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi + 0x10u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esi + 0xcu) = (uint)(eax);
  eax = (uint)(FUN_011e2300(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x10u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011fb1f0(uint a0, uint a1) { return FUN_011fb1f0(a0, a1); }

/* lifted from 0x011fb220 (1 insns) */
uint FUNCI_011fb220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* 0x011fb2dd: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fb2dd() { ghidra_unimplemented("FUN_011fb2dd"); return 0u; }

uint LAB_011fb2dd() { ghidra_unimplemented("LAB_011fb2dd"); return 0u; }

/* 0x011fb310: not lifted: sse cmpleps @11fb445 */
uint FUN_011fb310() { ghidra_unimplemented("FUN_011fb310"); return 0u; }

uint rw_math_vpu_InverseGeneric3x3() { ghidra_unimplemented("rw_math_vpu_InverseGeneric3x3"); return 0u; }

/* lifted from 0x011fb750 (136 insns) */
uint FUN_011fb750(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x20u;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  xm[1] = *(ghidra_xmm *)(eax);
  xm[2] = *(ghidra_xmm *)(ecx);
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(eax) = xm[0];
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  xm[2] = *(ghidra_xmm *)(ecx);
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  xm[1] = *(ghidra_xmm *)(eax + 0x20u);
  xm[2] = *(ghidra_xmm *)(ecx);
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  xm[1] = *(ghidra_xmm *)(eax);
  xm[2] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(eax) = xm[0];
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  xm[2] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  xm[1] = *(ghidra_xmm *)(eax + 0x20u);
  xm[2] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax);
  xm[2] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[3]; r_.u[1] = xm[1].u[3]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(eax) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x10u);
  xm[2] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[3]; r_.u[1] = xm[1].u[3]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x20u);
  xm[2] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[3]; r_.u[1] = xm[1].u[3]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  xm[1] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[2] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[3] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[4] = *(ghidra_xmm *)(ecx + 0x20u);
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  xm[1] = xm[2];
  xm[2] = *(ghidra_xmm *)(ecx + 0x10u);
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  xm[2] = *(ghidra_xmm *)(ecx + 0x20u);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[0] = *(ghidra_xmm *)(ecx + 0x10u);
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[0] = *(ghidra_xmm *)(ecx + 0x20u);
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[0] = *(ghidra_xmm *)(ecx);
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[0] = *(ghidra_xmm *)(eax + 0x30u);
  *(ghidra_xmm *)(esp) = xm[0];
  *(ghidra_xmm *)(esp + 0x10u) = xm[2];
  xm[2].q[0] = xm[2].q[1] = 0;
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x10u));
  *(uint *)(esp) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[0] = *(ghidra_xmm *)(eax + 0x30u);
  *(ghidra_xmm *)(esp) = xm[0];
  *(ghidra_xmm *)(esp + 0x10u) = xm[3];
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x10u));
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  xm[3] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x30u);
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x10u));
  *(ghidra_xmm *)(esp) = xm[0];
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint namespace_rwg_D3D9MatrixInvertOrthoNormalized(uint a0, uint a1) { return FUN_011fb750(a0, a1); }

/* lifted from 0x011fbbf0 (86 insns) [alloca] */
uint FUNCI_011fbbf0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16465];
  ghidra_xmm xm[8];
  esp = (uint)&stk[16462]; stk[16462] = 0u;
  stk[16463] = a0;
  stk[16464] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp -= 0x18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)((uint)GIMG(0x16f65b4u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0xcu)));
  eax = (uint)(esi);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = 0xfffffffcu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  esp -= eax;
  ecx = (uint)((*(uint *)(ebx)));
  xm[0].q[0] = xm[0].q[1] = 0;
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa >= fb)) ecx = (uint)(esi);
  edi = (uint)(esp);
  edx = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  *(uint *)(ebp - 0x4u) = (uint)(edi);
  if ((0 || (fr == 0u))) goto L_11fbc72;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(ebp - 0x14u) = xm[0].u[0];
  esi = (uint)((*(uint *)(ebp - 0x14u)));
  *(uint *)(ebp - 0x10u) = xm[0].u[0];
  edx = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(ebp - 0x18u) = xm[1].u[0];
  *(uint *)(ebp - 0xcu) = xm[0].u[0];
  eax = (uint)(edi);
  *(uint *)(ebp - 0x8u) = (uint)(ecx);
  edi = (uint)(edi);
L_11fbc50: ;
  ebx = (uint)((*(uint *)(ebp - 0x18u)));
  edi = (uint)(eax);
  *(uint *)(edi) = (uint)(ebx);
  ebx = (uint)((*(uint *)(ebp - 0xcu)));
  *(uint *)(edi + 0x4u) = (uint)(esi);
  *(uint *)(edi + 0x8u) = (uint)(edx);
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(edi + 0xcu) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_11fbc50;
  edi = (uint)((*(uint *)(ebp - 0x4u)));
  esi = (uint)((*(uint *)(ebp + 0xcu)));
  edx = (uint)((*(uint *)(ebp - 0x8u)));
L_11fbc72: ;
  fa = edx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa >= fb)) goto L_11fbcbf;
  eax = (uint)(edx);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(esi);
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ebp - 0x14u) = xm[0].u[0];
  esi = (uint)((*(uint *)(ebp - 0x14u)));
  *(uint *)(ebp - 0x10u) = xm[0].u[0];
  fa = ecx; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((*(uint *)(ebp - 0x10u)));
  *(uint *)(ebp - 0x18u) = xm[0].u[0];
  *(uint *)(ebp - 0xcu) = xm[0].u[0];
  goto L_11fbca0;
L_11fbca0: ;
  ebx = (uint)((*(uint *)(ebp - 0x18u)));
  edi = (uint)(eax);
  *(uint *)(edi) = (uint)(ebx);
  ebx = (uint)((*(uint *)(ebp - 0xcu)));
  *(uint *)(edi + 0x4u) = (uint)(esi);
  *(uint *)(edi + 0x8u) = (uint)(edx);
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(edi + 0xcu) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_11fbca0;
  esi = (uint)((*(uint *)(ebp + 0xcu)));
  edi = (uint)((*(uint *)(ebp - 0x4u)));
L_11fbcbf: ;
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  esp = (uint)((ebp - 0x24u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x011fbec6: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fbec6() { ghidra_unimplemented("FUN_011fbec6"); return 0u; }

uint LAB_011fbec6() { ghidra_unimplemented("LAB_011fbec6"); return 0u; }

/* 0x011fbf76: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fbf76() { ghidra_unimplemented("FUN_011fbf76"); return 0u; }

uint LAB_011fbf76() { ghidra_unimplemented("LAB_011fbf76"); return 0u; }

/* 0x011fc066: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fc066() { ghidra_unimplemented("FUN_011fc066"); return 0u; }

uint LAB_011fc066() { ghidra_unimplemented("LAB_011fc066"); return 0u; }

/* 0x011fc909: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fc909() { ghidra_unimplemented("FUN_011fc909"); return 0u; }

uint LAB_011fc909() { ghidra_unimplemented("LAB_011fc909"); return 0u; }

/* 0x011fc917: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fc917() { ghidra_unimplemented("FUN_011fc917"); return 0u; }

uint LAB_011fc917() { ghidra_unimplemented("LAB_011fc917"); return 0u; }

/* 0x011fcbad: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fcbad() { ghidra_unimplemented("FUN_011fcbad"); return 0u; }

uint LAB_011fcbad() { ghidra_unimplemented("LAB_011fcbad"); return 0u; }

/* 0x011fcbe6: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fcbe6() { ghidra_unimplemented("FUN_011fcbe6"); return 0u; }

uint LAB_011fcbe6() { ghidra_unimplemented("LAB_011fcbe6"); return 0u; }

/* lifted from 0x011fcde0 (26 insns) */
uint FUNCI_011fcde0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((eax + 0x11u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((eax + 0x34u));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi))) & 0xffu);
L_11fcdf3: ;
  eax = (uint)((eax & 0xffu));
  fr = (*(uint *)(eax * 4u + ((uint)GIMG(0x171a108u)))) & ebx;
  if ((fr == 0u)) goto L_11fce0e;
  ecx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax * 4u + ((uint)GIMG(0x1719d08u))));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_11fce0e: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x1u))) & 0xffu);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_11fcdf3;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fcee0 (25 insns) */
uint FUNCI_011fcee0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi))) & 0xffu);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x20u));
L_11fcef0: ;
  eax = (uint)((eax & 0xffu));
  fr = (*(uint *)(eax * 4u + ((uint)GIMG(0x171b538u)))) & ebx;
  if ((fr == 0u)) goto L_11fcf0b;
  ecx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax * 4u + ((uint)GIMG(0x171b938u))));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_11fcf0b: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x1u))) & 0xffu);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_11fcef0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fd0c0 (102 insns) */
uint FUNCI_011fd0c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0xcu))) & 0xffffu);
  esp -= 0xcu;
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0xcu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fd102;
L_11fd0d1: ;
  edi = (uint)((*(uchar *)(esi + 0x3u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((eax & 0xffffu));
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f65a8u)))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(esi + 0x2u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi))) & 0xffffu);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((!(fr == 0u))) goto L_11fd0d1;
L_11fd102: ;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x4u))) & 0xffffu);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((fr == 0u)) goto L_11fd141;
  edi = (uint)(edi);
L_11fd110: ;
  edi = (uint)((*(uchar *)(esi + 0x3u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((eax & 0xffffu));
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f65a8u)))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(esi + 0x2u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x180u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi))) & 0xffffu);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((!(fr == 0u))) goto L_11fd110;
L_11fd141: ;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x4u))) & 0xffffu);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((fr == 0u)) goto L_11fd181;
L_11fd150: ;
  edi = (uint)((*(uchar *)(esi + 0x3u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((eax & 0xffffu));
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f65a8u)))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(esi + 0x2u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x188u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi))) & 0xffffu);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((!(fr == 0u))) goto L_11fd150;
L_11fd181: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(ushort *)(esi + 0x4u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_11fd1ea;
  goto L_11fd190;
L_11fd190: ;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x4u))) & 0xffffu);
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x400u & 0xffffu;
  if ((fa < fb)) goto L_11fd1a0;
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x800u & 0xffffu;
  if ((fa < fb)) goto L_11fd1b3;
L_11fd1a0: ;
  ecx = (uint)((*(uchar *)(esi + 0x7u)));
  edx = (uint)((*(uchar *)(esi + 0x6u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_11fd1e0;
L_11fd1b3: ;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x7u))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x6u))) & 0xffu);
  eax = (uint)((eax & 0xffffu));
  *(uchar *)(esp + 0x9u) = (uchar)((edx & 0xffu));
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(esp + 0x8u) = (uchar)((ecx & 0xffu));
  ecx = (uint)((*(uint *)(eax + ((uint)GIMG(0x16fa5ecu)))));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  *(uchar *)(esp + 0x14u) = (uchar)(0x1u);
  tmp = (*(uint *)(esi));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11fd1e0: ;
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(ushort *)(esi + 0x4u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_11fd190;
L_11fd1ea: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fd3a0 (102 insns) */
uint FUNCI_011fd3a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(ecx + 0x8u))) & 0xffffu);
  esp -= 0xcu;
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x8u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fd3e2;
L_11fd3b1: ;
  edi = (uint)((*(uchar *)(esi + 0x3u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((eax & 0xffffu));
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f65a8u)))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(esi + 0x2u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi))) & 0xffffu);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((!(fr == 0u))) goto L_11fd3b1;
L_11fd3e2: ;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x4u))) & 0xffffu);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((fr == 0u)) goto L_11fd421;
  edi = (uint)(edi);
L_11fd3f0: ;
  edi = (uint)((*(uchar *)(esi + 0x3u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((eax & 0xffffu));
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f65a8u)))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(esi + 0x2u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x1bcu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi))) & 0xffffu);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((!(fr == 0u))) goto L_11fd3f0;
L_11fd421: ;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x4u))) & 0xffffu);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((fr == 0u)) goto L_11fd461;
L_11fd430: ;
  edi = (uint)((*(uchar *)(esi + 0x3u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((eax & 0xffffu));
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f65a8u)))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uchar *)(esi + 0x2u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edx + 0x1c4u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi))) & 0xffffu);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((!(fr == 0u))) goto L_11fd430;
L_11fd461: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(ushort *)(esi + 0x4u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_11fd4ca;
  goto L_11fd470;
L_11fd470: ;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esi + 0x4u))) & 0xffffu);
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x400u & 0xffffu;
  if ((fa < fb)) goto L_11fd480;
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x800u & 0xffffu;
  if ((fa < fb)) goto L_11fd493;
L_11fd480: ;
  ecx = (uint)((*(uchar *)(esi + 0x7u)));
  edx = (uint)((*(uchar *)(esi + 0x6u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_11fd4c0;
L_11fd493: ;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x7u))) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x6u))) & 0xffu);
  eax = (uint)((eax & 0xffffu));
  *(uchar *)(esp + 0x9u) = (uchar)((edx & 0xffu));
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(esp + 0x8u) = (uchar)((ecx & 0xffu));
  ecx = (uint)((*(uint *)(eax + ((uint)GIMG(0x16fa5ecu)))));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  *(uchar *)(esp + 0x14u) = (uchar)(0x0u);
  tmp = (*(uint *)(esi));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_11fd4c0: ;
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(ushort *)(esi + 0x4u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_11fd470;
L_11fd4ca: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fd6b0 (12 insns) */
uint FUN_011fd6b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  tq = ((ulonglong)edx << 32) | eax; tmp = (*(uint *)(ecx)); eax = (uint)(tq / tmp); edx = (uint)(tq % tmp);
  edx = (uint)((*(uint *)(ecx + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x10u)));
  *(ushort *)(esi + edx * 2u) = (ushort)((eax & 0xffffu));
  fa = (*(uint *)(ecx + 0xcu));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(ecx + 0xcu) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint Free_61f450(uint p_ecx, uint a0) { return FUN_011fd6b0(p_ecx, a0); }

/* lifted from 0x011fd6d0 (13 insns) */
uint FUN_011fd6d0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(edx))) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  eax = (uint)((*(uint *)(esp + 0x4u)));
  if ((fr == 0u)) goto L_11fd6ea;
  edi = (uint)(edi);
L_11fd6e0: ;
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  *(uchar *)(eax) = (uchar)((ecx & 0xffu));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(edx))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_11fd6e0;
L_11fd6ea: ;
  ghidra_edx = edx; return eax;
}

uint D3D9TextCopy(uint a0, uint a1) { return FUN_011fd6d0(a0, a1); }

/* lifted from 0x011fd860 (4 insns) */
uint FUN_011fd860(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ulonglong tq;
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0x24u)));
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)(*(uint *)(esp + 0x4u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  fa = eax; fb = (*(uint *)(ecx + 0x2cu));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint GetSequenceHeader(uint p_ecx, uint a0) { return FUN_011fd860(p_ecx, a0); }

/* lifted from 0x011fd870 (20 insns) */
uint FUN_011fd870(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x20u)));
  edx = (uint)(ecx);
  fa = edx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(ecx)); fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(ecx) = (uint)(fr);
  fa = (*(uint *)(ecx + 0x2cu)); fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(ecx + 0x2cu) = (uint)(fr);
  fa = (*(uint *)(ecx + 0x10u)); fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(ecx + 0x10u) = (uint)(fr);
  esi = (uint)((*(uint *)(ecx + 0x14u)));
  fa = esi; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  edx = (uint)((*(uint *)(ecx + 0x28u)));
  *(uint *)(ecx + 0x14u) = (uint)(esi);
  edx = (uint)((*(uint *)(edx)));
  *(uint *)(ecx + 0x28u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0xcu)));
  edx = (uint)((*(uint *)(edx)));
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011fd870(uint a0, uint a1) { return FUN_011fd870(a0, a1); }

/* lifted from 0x011fd8b0 (28 insns) */
uint FUN_011fd8b0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)(esi);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esi) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x10u)));
  *(uint *)(esi + 0x2cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x14u)));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x10u) = (uint)(edx);
  *(uint *)(esi + 0x14u) = (uint)(ecx);
  eax = FUN_011ffa40(*(uint *)esp); edx = ghidra_edx;
  *(uint *)(esi + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01200800(*(uint *)esp));
  esp += 0x8u;
  *(uint *)(esi + 0xcu) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011fd8b0(uint a0, uint a1) { return FUN_011fd8b0(a0, a1); }

/* lifted from 0x011fd900 (30 insns) */
uint FUN_011fd900(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(ecx + 0x7cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)(esi);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(esi)));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esi) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x10u)));
  *(uint *)(esi + 0x2cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x14u)));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x10u) = (uint)(edx);
  *(uint *)(esi + 0x14u) = (uint)(ecx);
  eax = FUN_011ffa40(*(uint *)esp); edx = ghidra_edx;
  *(uint *)(esi + 0x28u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01200800(*(uint *)esp));
  esp += 0x8u;
  *(uint *)(esi + 0xcu) = (uint)(eax);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_011fd900(uint a0, uint a1) { return FUN_011fd900(a0, a1); }

/* lifted from 0x011fda50 (4 insns) */
uint FUN_011fda50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ulonglong tq;
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0x10u)));
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)(*(uint *)(esp + 0x4u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  fa = eax; fb = (*(uint *)(ecx + 0x8u));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint GetNode(uint p_ecx, uint a0) { return FUN_011fda50(p_ecx, a0); }

/* lifted from 0x011fda60 (67 insns) */
uint FUN_011fda60(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ulonglong tq;
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uchar *)(esp + 0x1au)));
  eax = (uint)((edx & 0xffu));
  esi = (uint)((esi + eax * 4u));
  eax = (uint)(((edx >> 8) & 0xffu));
  fa = esi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (edx & 0xffu) & (edx & 0xffu);
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  esi = (uint)((esi * 4u + 0x4u));
  eax = (uint)(0x4u);
  if ((fr == 0u)) goto L_11fda8e;
  eax = (uint)(0x10u);
L_11fda8e: ;
  ebx = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((eax + esi * 1u));
  eax = (uint)(~eax & 0xffffffffu);
  fa = edx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x10u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)(0u);
  fr = 0u;
  fa = edx & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(ecx + 0x14u) = (uint)(ebx);
  *(uint *)(ecx + 0x18u) = (uint)(esi);
  if ((fa == fb)) goto L_11fdb1d;
  fa = eax; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xfffffffcu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((eax + ecx * 1u));
  *(uint *)(ecx) = (uint)(edx);
  *(uint *)(edx + 0x4u) = (uint)(esi);
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
  fa = ebp & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(edx) = (uint)(esi);
  edx = (uint)((ebp * 4u - 0x4u));
  *(uint *)(esp + 0x10u) = (uint)(edx);
  if ((fa <= fb)) goto L_11fdb0a;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0x8u);
  edi = (uint)(0xcu);
  *(uint *)(esp + 0x20u) = (uint)(ebp);
L_11fdae6: ;
  edx = (uint)((*(uint *)(ecx)));
  ebx = (uint)((edi + edx * 1u));
  fa = ebx; fb = (*(uint *)(esp + 0x14u));
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esi + edx * 1u - 0x4u) = (uint)(ebx);
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((ebx * 4u + 0x0u));
  fa = edi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = (*(uint *)(esp + 0x20u));
  fr = (fa - 1u) & 0xffffffffu;
  *(uint *)(esp + 0x20u) = (uint)(fr);
  if ((!(fr == 0u))) goto L_11fdae6;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_11fdb0a: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tq = (ulonglong)((longlong)(int)ebp * (longlong)(int)ebx); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ebp = (uint)((uint)tq);
  edx = (uint)((ecx + ebp * 4u + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11fdb1d: ;
  *(uint *)(ecx) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_oldanimation_Controller_Initialize(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4) { return FUN_011fda60(p_ecx, a0, a1, a2, a3, a4); }

/* lifted from 0x011fdb90 (2 insns) */
uint FUN_011fdb90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fdba0 (32 insns) [esp_unbalanced] */
uint FUNCI_011fdba0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ulonglong tq;
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11fdbe2;
  ecx = (uint)((*(uint *)(eax + 0x14u)));
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)(*(uint *)(eax + 0x10u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax + 0x3cu)));
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(edx);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  *(uint *)(eax + 0x44u) = xm[0].u[0];
  eax = FUNCI_011fe100(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  ghidra_edx = edx; return eax;
L_11fdbe2: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  *(uint *)(eax + 0x44u) = xm[0].u[0];
  eax = FUNCI_011fe100(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fdc00 (10 insns) */
uint FUN_011fdc00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  xm[1].u[0] = *(uint *)(ecx + 0x44u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11fdc23;
  xm[1].u[0] = *(uint *)(ecx + 0x20u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x4u));
  fda = xm[1].f[0]; fdb = *(float *)(ecx + 0x44u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11fdc23;
  *(uint *)(ecx + 0x44u) = xm[0].u[0];
L_11fdc23: ;
  eax = (uint)(FUN_011fe180(ecx, ghidra_u2f(*(uint *)(esp + 0x4u))));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fdf00 (63 insns) */
uint FUN_011fdf00(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ulonglong tq;
  uint fc = 0u;
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (ecx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fa = (ecx & 0xffu);
  fr = (0u - fa) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((eax & 0xffu));
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xcu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)(ecx);
  ecx = (uint)(eax);
  fb = (0x10u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  ecx = (uint)((ecx & 0xffu));
  edx = (uint)((ecx + edx * 4u));
  ecx = (uint)(((eax >> 8) & 0xffu));
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (eax & 0xffu) & (eax & 0xffu);
  edx = (uint)((edx * 4u + 0x4u));
  ecx = (uint)(0x4u);
  if ((fr == 0u)) goto L_11fdf3d;
  ecx = (uint)(0x10u);
L_11fdf3d: ;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((ecx + edx * 1u));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((edx + 0x1u));
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)eax); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  esi = (uint)(0u);
  fr = 0u;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_11fdf63;
  esi = (uint)((edx * 4u + 0xcu));
L_11fdf63: ;
  ebx = (uint)(0x1u);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  edx = (uint)((esi + edx * 8u + 0x48u));
  if ((fa <= fb)) goto L_11fdf79;
  esi = (uint)((edi - 0x1u));
  fa = edx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)(~esi & 0xffffffffu);
  fa = edx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11fdf79: ;
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(eax + 0x4u) = (uint)(ebx);
  *(uint *)(eax + 0xcu) = (uint)(ebx);
  *(uint *)(eax) = (uint)(0x0u);
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  ecx = (uint)((eax + 0x8u));
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(ebx);
  *(uint *)(ecx) = (uint)(0x0u);
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(ebx);
  *(uint *)(ecx) = (uint)(0x0u);
  *(uint *)(eax + 0x4u) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(eax) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint GetResourceDescriptor_628120(uint a0, uint a1, uint a2, uint a3) { return FUN_011fdf00(a0, a1, a2, a3); }

/* lifted from 0x011fdfc0 (16 insns) */
uint FUN_011fdfc0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[76]; stk[76] = 0u;
  edx = (uint)((*(uint *)(ecx)));
  esp -= 0x20u;
  eax = (uint)(0u);
  fr = 0u;
  fr = edx & edx;
  eax = (eax & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  edx = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0xcu)));
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011fdf00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(eax)));
  esp += 0x30u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fe030 (6 insns) */
uint FUN_011fe030(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  edx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_11fe03b;
  eax = (uint)(edx);
L_11fe03b: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fe040 (6 insns) */
uint FUN_011fe040(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  ecx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(rw_oldanimation_remapDataPtr_UpdateRemap(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fe100 (52 insns) [esp_unbalanced] */
uint FUNCI_011fe100(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi + 0x1cu) = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x20u) = xm[0].u[0];
  if ((fa == fb)) goto L_11fe128;
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_11fe128;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)(esi);
  tmp = (*(uint *)(edx + 0x28u));
  eax = (uint)(((uint (*)())tmp)(ecx));
L_11fe128: ;
  fa = (*(uint *)(esi + 0x14u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  edi = (uint)((*(uint *)(esi + 0x28u)));
  *(uint *)(esi + 0x18u) = (uint)(ebx);
  if ((fa <= fb)) goto L_11fe171;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
L_11fe134: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011fd860(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebp = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x1cu)));
  ecx = (uint)((*(uint *)(eax + 0xcu)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x30u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(edi) = (uint)(ecx);
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(edi + 0x4u) = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x14u)));
  esp += 0xcu;
  fa = edi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_11fe134;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_11fe171: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fe510 (4 insns) */
uint FUN_011fe510(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1485718u)));
  fp[0] = fp[0] / (double)*(float *)(eax + 0x20u);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x011fe520 (7 insns) */
uint FUN_011fe520(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] / *(float *)(eax + 0x20u));
  xm[1].u[0] = *(uint *)(esp + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)(ecx + 0x24u) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fe550 (58 insns) */
uint FUN_011fe550(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  ulonglong tq;
  uint fc = 0u;
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (ecx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fa = (ecx & 0xffu);
  fr = (0u - fa) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((eax & 0xffu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xcu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  esi = (uint)(ecx);
  ecx = (uint)(eax);
  fb = (0x10u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  ecx = (uint)((ecx & 0xffu));
  edx = (uint)((ecx + edx * 4u));
  ecx = (uint)(((eax >> 8) & 0xffu));
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (eax & 0xffu) & (eax & 0xffu);
  edx = (uint)((edx * 4u + 0x4u));
  ecx = (uint)(0x4u);
  if ((fr == 0u)) goto L_11fe58c;
  ecx = (uint)(0x10u);
L_11fe58c: ;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((ecx + edx * 1u));
  edx = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(0u);
  fr = 0u;
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  fr = edi & edi;
  if ((fr == 0u)) goto L_11fe5ac;
  ecx = (uint)((edx * 4u + 0xcu));
L_11fe5ac: ;
  edi = (uint)(0x1u);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  edx = (uint)((ecx + edx * 8u + 0x38u));
  if ((fa <= fb)) goto L_11fe5c2;
  ecx = (uint)((esi - 0x1u));
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = edx; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
L_11fe5c2: ;
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(eax + 0x4u) = (uint)(edi);
  *(uint *)(eax + 0xcu) = (uint)(edi);
  *(uint *)(eax) = (uint)(0x0u);
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  ecx = (uint)((eax + 0x8u));
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(edi);
  *(uint *)(ecx) = (uint)(0x0u);
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(edi);
  *(uint *)(ecx) = (uint)(0x0u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_oldanimation_Interpolator_GetResourceDescriptor(uint a0, uint a1, uint a2, uint a3) { return FUN_011fe550(a0, a1, a2, a3); }

/* lifted from 0x011fe650 (16 insns) */
uint FUN_011fe650(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[76]; stk[76] = 0u;
  edx = (uint)((*(uint *)(ecx)));
  esp -= 0x20u;
  eax = (uint)(0u);
  fr = 0u;
  fr = edx & edx;
  eax = (eax & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  edx = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0xcu)));
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011fe550(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(eax)));
  esp += 0x30u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fe730 (364 insns) */
uint FUN_011fe730(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[194];
  uint fc = 0u;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[185]; stk[185] = 0u;
  stk[186] = a0;
  stk[187] = a1;
  stk[188] = a2;
  stk[189] = a3;
  stk[190] = a4;
  stk[191] = a5;
  stk[192] = a6;
  stk[193] = a7;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x1d4u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ebp + 0x1cu))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ebp + 0x14u))) & 0xffu);
  fa = (eax & 0xffu) & 0xffu; fb = (edx & 0xffu) & 0xffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  if ((fr == 0u)) goto L_11fe75f;
  ecx = (uint)((eax & 0xffu));
  edi = (uint)((edx & 0xffu));
  fa = edi; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  goto L_11fe76d;
L_11fe75f: ;
  ecx = (uint)((edx & 0xffu));
  eax = (uint)((eax & 0xffu));
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  edi = (uint)(eax);
L_11fe76d: ;
  eax = (uint)((*(uchar *)(ebp + 0xcu)));
  esi = (uint)((*(uint *)(ebp + 0x10u)));
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  ebx = (uint)((*(uint *)(ebp + 0x18u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) ecx = (uint)(eax);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  if ((fr == 0u)) goto L_11fec46;
  xm[3].u[0] = *(uint *)(ebp + 0x20u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f84e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  edi = (uint)((*(uint *)(ebp + 0x24u)));
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x1a0u) = xm[3];
  *(ghidra_xmm *)(esp + 0x100u) = xm[0];
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  goto L_11fe7f0;
L_11fe7d9: ;
  xm[3] = *(ghidra_xmm *)(esp + 0x1a0u);
  xm[2] = *(ghidra_xmm *)(esp + 0x90u);
L_11fe7f0: ;
  fa = (*(uint *)(edi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  xm[0] = *(ghidra_xmm *)(ebx);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  if ((fa == fb)) goto L_11fea1f;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esi);
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[5];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x30u) = xm[5];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[3]; r_.u[1] = xm[4].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[4] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[5];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  xm[6] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[3]; r_.u[1] = xm[6].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[6] = r_; }
  xm[1] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x60u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[7];
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[1] = xm[7];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x100u);
  *(ghidra_xmm *)(esp + 0xc0u) = xm[6];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x160u) = xm[1];
  xm[1].u[0] = *(uint *)(esp + 0x160u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x110u) = xm[0];
  fda = xm[1].f[0]; fdb = *(float *)(esp + 0x110u);
  *(ghidra_xmm *)(esp + 0xd0u) = xm[3];
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  *(ghidra_xmm *)(esp + 0xe0u) = xm[4];
  *(ghidra_xmm *)(esp + 0xf0u) = xm[5];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11fe9c6;
  *(ghidra_xmm *)(esp + 0x120u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x120u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x180u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x180u));
  xm[2] = *(ghidra_xmm *)(esp + 0x90u);
  fp[0] = ghidra_fsin(fp[0]);
  xm[5] = *(ghidra_xmm *)(esp + 0xf0u);
  xm[4] = *(ghidra_xmm *)(esp + 0xe0u);
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] / s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esp + 0x80u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x140u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x140u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x80u) = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0xd0u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x1c0u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x1c0u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esp + 0x80u);
  *(ghidra_xmm *)(esp + 0xd0u) = xm[0];
  xm[3] = *(ghidra_xmm *)(esp + 0xd0u);
L_11fe9c6: ;
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xb0u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x40u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x50u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[2]; xm[2] = r_; }
  goto L_11fec1c;
L_11fea1f: ;
  xm[1] = *(ghidra_xmm *)(esi);
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[7];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x30u) = xm[7];
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[7];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[3]; r_.u[1] = xm[5].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[5] = r_; }
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[7] = r_; }
  xm[1] = *(ghidra_xmm *)(esp + 0x60u);
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xf0u) = xm[6];
  xm[6] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[7];
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[3]; r_.u[1] = xm[4].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[5];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[7];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[1] = xm[6];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(esp + 0x100u);
  *(ghidra_xmm *)(esp + 0x130u) = xm[5];
  xm[5].u[0] = *(uint *)(esp + 0x130u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x150u) = xm[1];
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x150u);
  *(ghidra_xmm *)(esp + 0x70u) = xm[3];
  *(ghidra_xmm *)(esp + 0xa0u) = xm[2];
  *(ghidra_xmm *)(esp + 0xb0u) = xm[4];
  *(ghidra_xmm *)(esp + 0xe0u) = xm[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11febc8;
  *(ghidra_xmm *)(esp + 0x170u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x170u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x190u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x190u));
  xm[2] = *(ghidra_xmm *)(esp + 0x90u);
  fp[0] = ghidra_fsin(fp[0]);
  xm[4] = *(ghidra_xmm *)(esp + 0xb0u);
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] / s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esp + 0xa0u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x1b0u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x1b0u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xa0u) = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x70u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x1d0u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x1d0u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esp + 0xa0u);
  *(ghidra_xmm *)(esp + 0x70u) = xm[0];
  xm[3] = *(ghidra_xmm *)(esp + 0x70u);
  xm[0] = *(ghidra_xmm *)(esp + 0xe0u);
L_11febc8: ;
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xf0u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[4].u[3]; r_.u[3] = xm[4].u[0]; xm[5] = r_; }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x40u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x50u); for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[4].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[2]; xm[2] = r_; }
L_11fec1c: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(ghidra_xmm *)(edx) = xm[2];
  fa = edx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  *(uint *)(esp + 0x20u) = (uint)(esi);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  if ((!(fr == 0u))) goto L_11fe7d9;
  edi = (uint)((*(uint *)(esp + 0x18u)));
L_11fec46: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)(edi);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  fr = eax & eax;
  edi = (uint)(edx);
  eax = (uint)(ecx);
  if ((fr == 0u)) goto L_11fec6d;
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  esi = (uint)(ebx);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(eax);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  goto L_11fec87;
L_11fec6d: ;
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
L_11fec87: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(ebp + 0x1cu)));
  fa = ((eax >> 8) & 0xffu) & 0xffu; fb = ((ecx >> 8) & 0xffu) & 0xffu;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi;
  fr = (0u - fa) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(esi);
  if ((fr == 0u)) goto L_11fecb6;
  esi = (uint)(((eax >> 8) & 0xffu));
  edi = (uint)(((ecx >> 8) & 0xffu));
  fa = edi; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  goto L_11fecc4;
L_11fecb6: ;
  esi = (uint)(((ecx >> 8) & 0xffu));
  eax = (uint)(((eax >> 8) & 0xffu));
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  edi = (uint)(eax);
L_11fecc4: ;
  ecx = (uint)((*(uchar *)(ebp + 0xdu)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa >= fb)) ecx = (uint)(esi);
  fr = ecx & ecx;
  esi = (uint)(ebx);
  if ((fr == 0u)) goto L_11fed03;
  edi = (uint)(edx);
  fa = edi; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)(ecx);
L_11fece0: ;
  xm[0].u[0] = *(uint *)(esi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(ebp + 0x20u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  *(uint *)(edi + esi * 1u) = xm[0].u[0];
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_11fece0;
  edi = (uint)((*(uint *)(esp + 0x18u)));
L_11fed03: ;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fr = ecx & ecx;
  ecx = (uint)(edi);
  edi = (uint)(edx);
  if ((!(fr == 0u))) goto L_11fed11;
  esi = (uint)(eax);
L_11fed11: ;
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ff090 (364 insns) */
uint FUN_011ff090(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[194];
  uint fc = 0u;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[185]; stk[185] = 0u;
  stk[186] = a0;
  stk[187] = a1;
  stk[188] = a2;
  stk[189] = a3;
  stk[190] = a4;
  stk[191] = a5;
  stk[192] = a6;
  stk[193] = a7;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x1d4u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ebp + 0x1cu))) & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ebp + 0x14u))) & 0xffu);
  fa = (eax & 0xffu) & 0xffu; fb = (edx & 0xffu) & 0xffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  if ((fr == 0u)) goto L_11ff0bf;
  ecx = (uint)((eax & 0xffu));
  edi = (uint)((edx & 0xffu));
  fa = edi; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  goto L_11ff0cd;
L_11ff0bf: ;
  ecx = (uint)((edx & 0xffu));
  eax = (uint)((eax & 0xffu));
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  edi = (uint)(eax);
L_11ff0cd: ;
  eax = (uint)((*(uchar *)(ebp + 0xcu)));
  esi = (uint)((*(uint *)(ebp + 0x10u)));
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  ebx = (uint)((*(uint *)(ebp + 0x18u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) ecx = (uint)(eax);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  if ((fr == 0u)) goto L_11ff5a6;
  xm[3].u[0] = *(uint *)(ebp + 0x20u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f8528u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  edi = (uint)((*(uint *)(ebp + 0x24u)));
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x1a0u) = xm[3];
  *(ghidra_xmm *)(esp + 0x100u) = xm[0];
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  goto L_11ff150;
L_11ff139: ;
  xm[3] = *(ghidra_xmm *)(esp + 0x1a0u);
  xm[2] = *(ghidra_xmm *)(esp + 0x90u);
L_11ff150: ;
  fa = (*(uint *)(edi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  xm[0] = *(ghidra_xmm *)(ebx);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  if ((fa == fb)) goto L_11ff37f;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esi);
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[5];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x30u) = xm[5];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[3]; r_.u[1] = xm[4].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[4] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[5];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  xm[6] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[3]; r_.u[1] = xm[6].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[6] = r_; }
  xm[1] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x60u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[7];
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[1] = xm[7];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x100u);
  *(ghidra_xmm *)(esp + 0xc0u) = xm[6];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x160u) = xm[1];
  xm[1].u[0] = *(uint *)(esp + 0x160u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x110u) = xm[0];
  fda = xm[1].f[0]; fdb = *(float *)(esp + 0x110u);
  *(ghidra_xmm *)(esp + 0xd0u) = xm[3];
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  *(ghidra_xmm *)(esp + 0xe0u) = xm[4];
  *(ghidra_xmm *)(esp + 0xf0u) = xm[5];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ff326;
  *(ghidra_xmm *)(esp + 0x120u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x120u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x180u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x180u));
  xm[2] = *(ghidra_xmm *)(esp + 0x90u);
  fp[0] = ghidra_fsin(fp[0]);
  xm[5] = *(ghidra_xmm *)(esp + 0xf0u);
  xm[4] = *(ghidra_xmm *)(esp + 0xe0u);
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] / s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esp + 0x80u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x140u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x140u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x80u) = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0xd0u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x1c0u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x1c0u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esp + 0x80u);
  *(ghidra_xmm *)(esp + 0xd0u) = xm[0];
  xm[3] = *(ghidra_xmm *)(esp + 0xd0u);
L_11ff326: ;
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xb0u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x40u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x50u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[2]; xm[2] = r_; }
  goto L_11ff57c;
L_11ff37f: ;
  xm[1] = *(ghidra_xmm *)(esi);
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[7];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x30u) = xm[7];
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[7];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[3]; r_.u[1] = xm[5].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[5] = r_; }
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[7] = r_; }
  xm[1] = *(ghidra_xmm *)(esp + 0x60u);
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xf0u) = xm[6];
  xm[6] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[7];
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[3]; r_.u[1] = xm[4].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[5];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[7];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[1] = xm[6];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(esp + 0x100u);
  *(ghidra_xmm *)(esp + 0x130u) = xm[5];
  xm[5].u[0] = *(uint *)(esp + 0x130u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x150u) = xm[1];
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x150u);
  *(ghidra_xmm *)(esp + 0x70u) = xm[3];
  *(ghidra_xmm *)(esp + 0xa0u) = xm[2];
  *(ghidra_xmm *)(esp + 0xb0u) = xm[4];
  *(ghidra_xmm *)(esp + 0xe0u) = xm[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ff528;
  *(ghidra_xmm *)(esp + 0x170u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x170u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x190u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x190u));
  xm[2] = *(ghidra_xmm *)(esp + 0x90u);
  fp[0] = ghidra_fsin(fp[0]);
  xm[4] = *(ghidra_xmm *)(esp + 0xb0u);
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)((*(uint *)(esp + 0x20u)));
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] / s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esp + 0xa0u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x1b0u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x1b0u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xa0u) = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x70u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x1d0u) = xm[1];
  fp[0] = (double)(*(float *)(esp + 0x1d0u));
  fp[0] = ghidra_fsin(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esp + 0xa0u);
  *(ghidra_xmm *)(esp + 0x70u) = xm[0];
  xm[3] = *(ghidra_xmm *)(esp + 0x70u);
  xm[0] = *(ghidra_xmm *)(esp + 0xe0u);
L_11ff528: ;
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xf0u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[4].u[3]; r_.u[3] = xm[4].u[0]; xm[5] = r_; }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x40u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x50u); for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[4].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[2]; xm[2] = r_; }
L_11ff57c: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(ghidra_xmm *)(edx) = xm[2];
  fa = edx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  *(uint *)(esp + 0x20u) = (uint)(esi);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  if ((!(fr == 0u))) goto L_11ff139;
  edi = (uint)((*(uint *)(esp + 0x18u)));
L_11ff5a6: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)(edi);
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  fr = eax & eax;
  edi = (uint)(edx);
  eax = (uint)(ecx);
  if ((fr == 0u)) goto L_11ff5cd;
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  esi = (uint)(ebx);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(eax);
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  goto L_11ff5e7;
L_11ff5cd: ;
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  while (ecx) { *(uchar *)edi = *(uchar *)esi; edi += 1u; esi += 1u; ecx--; }
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
L_11ff5e7: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(ebp + 0x1cu)));
  fa = ((eax >> 8) & 0xffu) & 0xffu; fb = ((ecx >> 8) & 0xffu) & 0xffu;
  fc = (fa < fb) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi;
  fr = (0u - fa) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(esi);
  if ((fr == 0u)) goto L_11ff616;
  esi = (uint)(((eax >> 8) & 0xffu));
  edi = (uint)(((ecx >> 8) & 0xffu));
  fa = edi; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  goto L_11ff624;
L_11ff616: ;
  esi = (uint)(((ecx >> 8) & 0xffu));
  eax = (uint)(((eax >> 8) & 0xffu));
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  edi = (uint)(eax);
L_11ff624: ;
  ecx = (uint)((*(uchar *)(ebp + 0xdu)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa >= fb)) ecx = (uint)(esi);
  fr = ecx & ecx;
  esi = (uint)(ebx);
  if ((fr == 0u)) goto L_11ff663;
  edi = (uint)(edx);
  fa = edi; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)(ecx);
L_11ff640: ;
  xm[0].u[0] = *(uint *)(esi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(ebp + 0x20u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  *(uint *)(edi + esi * 1u) = xm[0].u[0];
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_11ff640;
  edi = (uint)((*(uint *)(esp + 0x18u)));
L_11ff663: ;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fr = ecx & ecx;
  ecx = (uint)(edi);
  edi = (uint)(edx);
  if ((!(fr == 0u))) goto L_11ff671;
  esi = (uint)(eax);
L_11ff671: ;
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ff9f0 (28 insns) */
uint FUN_011ff9f0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  ecx = (uint)((*(uint *)((uint)GIMG(0x171e2a8u))));
  eax = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = 0x10u & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_11ffa35;
  fr = ecx & ecx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_11ffa20;
  edx = (uint)((*(uint *)(esi)));
L_11ffa10: ;
  edi = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x171e268u)))));
  fa = (*(uint *)(edi)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_11ffa36;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_11ffa10;
L_11ffa20: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ecx * 4u + ((uint)GIMG(0x171e268u))) = (uint)(esi);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x171e2a8u)) = (uint)(ecx);
  eax = (uint)(0x1u);
L_11ffa35: ;
  ghidra_edx = edx; return eax;
L_11ffa36: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

uint RegisterInterpolationScheme(uint a0) { return FUN_011ff9f0(a0); }

/* lifted from 0x011ffa40 (18 insns) */
uint FUN_011ffa40(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  ecx = (uint)((*(uint *)((uint)GIMG(0x171e2a8u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_11ffa61;
  edx = (uint)((*(uint *)(esp + 0x8u)));
L_11ffa51: ;
  esi = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x171e268u)))));
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_11ffa65;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_11ffa51;
L_11ffa61: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11ffa65: ;
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x171e268u)))));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint GetInterpolatorInfo(uint a0) { return FUN_011ffa40(a0); }

/* lifted from 0x011ffa70 (10 insns) */
uint FUN_011ffa70(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = edx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa >= fb)) goto L_11ffa8b;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fb = (0x8u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  eax = (uint)((eax & 0xffu));
  fb = (0x3u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ffa8b: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ffa90 (34 insns) [esp_unbalanced] */
uint FUNCI_011ffa90(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((ebx & 0xffu));
  fr = eax & eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  if ((fr == 0u)) goto L_11ffac0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(eax);
L_11ffab0: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x28u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  /* fix_lift_stack B: removed esp += 0x4u; */
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  esp += 0x4u;
  fa = esi; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp;
  fr = (fa - 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_11ffab0;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_11ffac0: ;
  ebx = (uint)(((ebx >> 8) & 0xffu));
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_11ffad6;
L_11ffac7: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x2cu));
  eax = (uint)(((uint (*)())tmp)());
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  esp += 0x4u;
  fa = esi; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_11ffac7;
L_11ffad6: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ffae0 (13 insns) */
uint FUN_011ffae0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)(0u);
  fr = 0u;
  fr = ((ecx >> 8) & 0xffu) & ((ecx >> 8) & 0xffu);
  if ((fr == 0u)) goto L_11ffaf1;
  eax = (uint)((*(uint *)(edx + 0x4u)));
L_11ffaf1: ;
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11ffafe;
  ecx = (uint)((*(uint *)(edx + 0x8u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa > fb)) goto L_11ffafe;
  eax = (uint)(ecx);
L_11ffafe: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011ffb00 (33 insns) */
uint FUN_011ffb00(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)(0u);
  fr = 0u;
  fr = ((edx >> 8) & 0xffu) & ((edx >> 8) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  if ((fr == 0u)) goto L_11ffb12;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
L_11ffb12: ;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_11ffb1f;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa > fb)) goto L_11ffb1f;
  ecx = (uint)(eax);
L_11ffb1f: ;
  eax = (uint)(((edx >> 8) & 0xffu));
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)(*(uint *)(esi + 0x4u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  edx = (uint)((edx & 0xffu));
  tq = (ulonglong)((longlong)(int)edx * (longlong)(int)(*(uint *)(esi + 0x8u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  edx = (uint)((uint)tq);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (*(uchar *)(esp + 0xcu)) & 0x1u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fr == 0u)) goto L_11ffb44;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((ecx + eax * 1u - 0x1u));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
L_11ffb44: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((ecx + eax * 1u - 0x1u));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fff10 (11 insns) */
uint FUN_011fff10(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = edx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa >= fb)) goto L_11fff2e;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fb = (0x8u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  eax = (uint)((eax & 0xffu));
  eax = (uint)((eax + eax * 2u));
  fb = (0x3u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11fff2e: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fff30 (32 insns) [esp_unbalanced] */
uint FUNCI_011fff30(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)(ebp);
  if ((fr == 0u)) goto L_11fff52;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x28u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  /* fix_lift_stack B: removed esp += 0x4u; */
  esi = (uint)((*(uint *)(edi + 0x8u)));
  esp += 0x4u;
  fa = esi; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_11fff52: ;
  fr = ((ebx >> 8) & 0xffu) & ((ebx >> 8) & 0xffu);
  if ((fr == 0u)) goto L_11fff6d;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x2cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  fa = esi; fb = (*(uint *)(edi + 0x4u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x2cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(edi + 0x2cu));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_11fff6d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fff80 (16 insns) */
uint FUN_011fff80(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)(0u);
  fr = 0u;
  fr = ((edx >> 8) & 0xffu) & ((edx >> 8) & 0xffu);
  if ((fr == 0u)) goto L_11fff9b;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  eax = (uint)(0x10u);
  if ((fa == fb)) goto L_11fff9b;
  eax = (uint)((*(uint *)(ecx + 0xcu)));
L_11fff9b: ;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_11fffa8;
  ecx = (uint)((*(uint *)(ecx + 0x10u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa > fb)) goto L_11fffa8;
  eax = (uint)(ecx);
L_11fffa8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x011fffb0 (35 insns) */
uint FUN_011fffb0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ((ecx >> 8) & 0xffu) & ((ecx >> 8) & 0xffu);
  if ((fr == 0u)) goto L_11fffcc;
  fa = (*(uint *)(edx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  esi = (uint)(0x10u);
  if ((fa == fb)) goto L_11fffcc;
  esi = (uint)((*(uint *)(edx + 0xcu)));
L_11fffcc: ;
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_11fffd9;
  eax = (uint)((*(uint *)(edx + 0x10u)));
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa > fb)) goto L_11fffd9;
  esi = (uint)(eax);
L_11fffd9: ;
  eax = (uint)((ecx & 0xffu));
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)(*(uint *)(edx + 0x8u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  ecx = (uint)(((ecx >> 8) & 0xffu));
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)(*(uint *)(edx + 0x4u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  ecx = (uint)((ecx + ecx * 2u));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (*(uchar *)(esp + 0xcu)) & 0x1u;
  if ((fr == 0u)) goto L_11ffff8;
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_11ffffb;
L_11ffff8: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_11ffffb: ;
  fa = esi & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa <= fb)) goto L_1200009;
  ecx = (uint)((esi - 0x1u));
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
L_1200009: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01200830 (5 insns) */
uint FUN_01200830(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01200850 (5 insns) */
uint FUN_01200850(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(edx) = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01200860 (6 insns) */
uint FUN_01200860(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  xm[0] = *(ghidra_xmm *)(eax);
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  *(ghidra_xmm *)(ecx) = xm[0];
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01200880 (5 insns) */
uint FUN_01200880(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  xm[0] = *(ghidra_xmm *)(eax);
  *(ghidra_xmm *)(ecx) = xm[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01200890 (11 insns) */
uint FUN_01200890(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x20u)));
  edx = (uint)(ecx);
  fa = edx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(ecx + 0x8u)); fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(ecx + 0x8u) = (uint)(fr);
  fa = (*(uint *)(ecx)); fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(ecx) = (uint)(fr);
  fa = (*(uint *)(ecx + 0x4u)); fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(ecx + 0x4u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_01200890(uint a0, uint a1) { return FUN_01200890(a0, a1); }

/* lifted from 0x012008b0 (8 insns) */
uint FUN_012008b0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)(eax);
  fa = ecx; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(uint *)(eax + 0x8u)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0x8u) = (uint)(fr);
  fa = (*(uint *)(eax)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
  fa = (*(uint *)(eax + 0x4u)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint LAB_012008b0(uint a0, uint a1) { return FUN_012008b0(a0, a1); }

/* lifted from 0x012008d0 (14 insns) */
uint FUN_012008d0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(edx + 0x7cu)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(eax);
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0x8u) = (uint)(edx);
  fa = (*(uint *)(eax)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
  fa = (*(uint *)(eax + 0x4u)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_012008d0(uint a0, uint a1) { return FUN_012008d0(a0, a1); }

/* lifted from 0x01200940 (14 insns) */
uint FUN_01200940(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(ecx + 0x18u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_1200952;
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  tmp = (*(uint *)(eax + 0xcu));
  eax = (uint)(((uint (*)())tmp)(ecx));
L_1200952: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x4u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint Update_62bd50(uint p_ecx) { return FUN_01200940(p_ecx); }

/* lifted from 0x01200ab0 (279 insns) [alloca] */
uint FUNCI_01200ab0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16458];
  ghidra_xmm xm[8];
  esp = (uint)&stk[16455]; stk[16455] = 0u;
  stk[16456] = a0;
  stk[16457] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  eax = (uint)(0x50c4u);
  esp -= eax;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  fr = eax & eax;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(ebp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((!(fr == 0u))) goto L_1200ad0;
  eax = (uint)((*(uint *)(ebx + 0x8u)));
L_1200ad0: ;
  ecx = (uint)((*(uint *)(ebx + 0xcu)));
  fr = ecx & ecx;
  *(uint *)(esp + 0x24u) = (uint)(eax);
  eax = (uint)((esp + 0x110u));
  *(uint *)(esp + 0x2cu) = (uint)(0x0u);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  if ((fr == 0u)) goto L_1200b13;
  eax = FUN_011eda90(ecx); edx = ghidra_edx;
  xm[0] = *(ghidra_xmm *)(eax);
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  xm[2] = *(ghidra_xmm *)(eax + 0x20u);
  xm[3] = *(ghidra_xmm *)(eax + 0x30u);
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  *(ghidra_xmm *)(esp + 0x40u) = xm[1];
  *(ghidra_xmm *)(esp + 0x50u) = xm[2];
  goto L_1200b87;
L_1200b13: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[3].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[1] = *(ghidra_xmm *)(esp + 0x10u);
  *(uint *)(esp + 0x14u) = xm[3].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[2] = *(ghidra_xmm *)(esp + 0x10u);
  *(uint *)(esp + 0x18u) = xm[3].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x10u);
  xm[3].q[0] = xm[3].q[1] = 0;
  *(ghidra_xmm *)(esp + 0x30u) = xm[1];
  *(ghidra_xmm *)(esp + 0x40u) = xm[2];
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
L_1200b87: ;
  ecx = (uint)((*(uint *)(ebx)));
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  fr = ecx & ecx;
  *(ghidra_xmm *)(esp + 0x60u) = xm[3];
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  edi = (uint)(ecx);
  if ((fr == 0u)) goto L_1200c81;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f87a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x10u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[0];
  fb = (0x6u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  xm[0].q[0] = xm[0].q[1] = 0;
  *(ghidra_xmm *)(esp + 0xb0u) = xm[0];
  esi = (uint)((esp + ecx * 1u + 0x10f0u));
L_1200be0: ;
  ecx = (uint)((*(uint *)(ebx)));
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0x40u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = FUN_011fda50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = edi & edi;
  xm[1] = *(ghidra_xmm *)(eax);
  xm[0] = *(ghidra_xmm *)(esp + 0x10u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esp + 0xb0u);
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[3] = xm[2];
  xm[2] = xm[0];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[4] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[3]; r_.u[1] = xm[3].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  xm[3] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[3] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[4] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esi - 0x20u) = xm[3];
  *(ghidra_xmm *)(esi - 0x10u) = xm[4];
  *(ghidra_xmm *)(esi) = xm[0];
  *(ghidra_xmm *)(esi + 0x10u) = xm[1];
  if ((!(fr == 0u))) goto L_1200be0;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
L_1200c81: ;
  edx = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  *(uint *)(esp + 0x28u) = (uint)(edx);
  if ((0 || (fr == 0u))) goto L_1200ea6;
  esi = (uint)((esp + 0x10f0u));
  goto L_1200ca0;
L_1200ca0: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_1200ea6;
  xm[0] = *(ghidra_xmm *)(esi - 0x20u);
  xm[6] = *(ghidra_xmm *)(esp + 0x30u);
  xm[5] = *(ghidra_xmm *)(esp + 0x40u);
  xm[4] = *(ghidra_xmm *)(esp + 0x50u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[3] = xm[5];
  xm[2] = xm[6];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esi - 0x10u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[1] = r_; }
  xm[0] = xm[4];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esi - 0x10u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3] = *(ghidra_xmm *)(esi - 0x10u);
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[7] = r_; }
  xm[1] = xm[6];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[7] = r_; }
  xm[2] = xm[5];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[1] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[3].u[2]; r_.u[3] = xm[3].u[2]; xm[1] = r_; }
  xm[3] = *(ghidra_xmm *)(esi);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[1] = xm[4];
  xm[4] = *(ghidra_xmm *)(esi);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esi);
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[7] = r_; }
  edi = (uint)((*(uint *)(esp + 0x24u)));
  xm[2] = xm[6];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[7] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[3].u[1]; xm[7] = r_; }
  xm[3] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[2] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[4].u[2]; r_.u[3] = xm[4].u[2]; xm[2] = r_; }
  xm[4] = *(ghidra_xmm *)(esi + 0x10u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[2] = xm[3];
  xm[3] = *(ghidra_xmm *)(esi + 0x10u);
  xm[7] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[7] = r_; }
  xm[3] = xm[6];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[7] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[4].u[1]; xm[7] = r_; }
  xm[4] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(esi + 0x10u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[3] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[3] = r_; }
  xm[5] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(esp + 0x60u);
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[3] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x70u) = xm[0];
  *(ghidra_xmm *)(esp + 0x80u) = xm[1];
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  *(ghidra_xmm *)(esp + 0xa0u) = xm[3];
  fa = (*(uint *)(edi + 0x4u)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_1200e24;
L_1200de0: ;
  ecx = (uint)((*(uint *)(edi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_1200df8;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x78u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011edc10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  edx = (uint)((*(uint *)(esp + 0x28u)));
L_1200df8: ;
  eax = (uint)((*(uint *)(ebx + 0x14u)));
  ecx = (uint)((*(uint *)(ebx + 0x8u)));
  fa = edi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)((ecx + eax * 8u));
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_1200e0f;
  fa = (*(uint *)(edi + 0x4u)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_1200de0;
  goto L_1200e17;
L_1200e0f: ;
  *(uint *)(esp + 0x2cu) = (uint)(0x1u);
L_1200e17: ;
  xm[6] = *(ghidra_xmm *)(esp + 0x30u);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esp + 0x24u) = (uint)(edi);
L_1200e24: ;
  eax = (uint)((*(uint *)(ebx + 0x10u)));
  eax = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(eax + edx * 4u)));
  fa = eax; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_1200e65;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_1200eb2;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_1200e96;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  eax = (uint)(edi);
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x50u);
  fa = edi; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x60u);
  *(uint *)(esp + 0xcu) = (uint)(edi);
  *(ghidra_xmm *)(eax) = xm[6];
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
L_1200e65: ;
  xm[0] = *(ghidra_xmm *)(esp + 0x70u);
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x80u);
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x90u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0xa0u);
L_1200e91: ;
  *(ghidra_xmm *)(esp + 0x60u) = xm[0];
L_1200e96: ;
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  *(uint *)(esp + 0x28u) = (uint)(edx);
  if ((fa < fb)) goto L_1200ca0;
L_1200ea6: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1200eb2: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  xm[0] = *(ghidra_xmm *)(eax - 0x40u);
  fa = eax; fb = 0x40u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x10u);
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x20u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x30u);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  goto L_1200e91;
}

/* lifted from 0x01200f80 (17 insns) */
uint FUN_01200f80(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_1200f90;
  esi = (uint)((*(uint *)(eax + 0x8u)));
L_1200f90: ;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  eax = (uint)((*(uint *)(eax + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_012010e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_01200f80(uint a0, uint a1) { return FUN_01200f80(a0, a1); }

/* lifted from 0x01200fb0 (13 insns) */
uint FUN_01200fb0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x20u)) & 0xffffffffu;
  if ((fa == fb)) goto L_1200fcc;
  edx = (uint)((*(uint *)(ecx)));
  fa = edx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx) = (uint)(edx);
  esi = (uint)((*(uint *)(eax + 0x20u)));
  fa = esi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(ecx) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_1200fcc: ;
  ghidra_edx = edx; return eax;
}

uint LAB_01200fb0(uint a0, uint a1) { return FUN_01200fb0(a0, a1); }

/* lifted from 0x01200fd0 (8 insns) */
uint FUN_01200fd0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_1200fe2;
  edx = (uint)(eax);
  fa = edx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(eax)); fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
L_1200fe2: ;
  ghidra_edx = edx; return eax;
}

uint LAB_01200fd0(uint a0, uint a1) { return FUN_01200fd0(a0, a1); }

/* lifted from 0x01200ff0 (10 insns) */
uint FUN_01200ff0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x7cu)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_1201005;
  edx = (uint)(eax);
  fa = edx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(eax)); fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
L_1201005: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

uint LAB_01200ff0(uint a0, uint a1) { return FUN_01200ff0(a0, a1); }

/* lifted from 0x01201050 (10 insns) */
uint FUN_01201050(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx)));
  fa = edx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = esi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(ecx) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_01201050(uint a0, uint a1) { return FUN_01201050(a0, a1); }

/* lifted from 0x01201070 (6 insns) */
uint FUN_01201070(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)(eax);
  fa = ecx; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(uint *)(eax)); fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

uint LAB_01201070(uint a0, uint a1) { return FUN_01201070(a0, a1); }

/* lifted from 0x01201080 (12 insns) */
uint FUN_01201080(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(edx + 0x7cu)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax) = (uint)(edx);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_01201080(uint a0, uint a1) { return FUN_01201080(a0, a1); }

/* lifted from 0x012010e0 (314 insns) [alloca] */
uint FUNCI_012010e0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16458];
  ghidra_xmm xm[8];
  esp = (uint)&stk[16453]; stk[16453] = 0u;
  stk[16454] = a0;
  stk[16455] = a1;
  stk[16456] = a2;
  stk[16457] = a3;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  eax = (uint)(0x11d4u);
  esp -= eax;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  edx = (uint)((*(uint *)(ebp + 0x10u)));
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  *(uint *)(esp + 0x4u) = xm[1].u[0];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[2] = *(ghidra_xmm *)(esp + 0x4u);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[3] = *(ghidra_xmm *)(esp + 0x8u);
  eax = (uint)((esp + 0x218u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx)));
  *(uint *)(esp + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x10u);
  xm[4].q[0] = xm[4].q[1] = 0;
  edi = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  *(ghidra_xmm *)(esp + 0x120u) = xm[4];
  *(ghidra_xmm *)(esp + 0x30u) = xm[2];
  *(ghidra_xmm *)(esp + 0x40u) = xm[3];
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  *(ghidra_xmm *)(esp + 0x60u) = xm[4];
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  if ((0 || (fr == 0u))) goto L_12015b6;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f88d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x130u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = xm[1].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp + 0x90u) = xm[0];
  *(ghidra_xmm *)(esp + 0x10u) = xm[1];
  ebx = (uint)(0u);
  fr = 0u;
L_12011d0: ;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_011fda50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  xm[1] = *(ghidra_xmm *)(eax);
  xm[0] = *(ghidra_xmm *)(esp + 0x130u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esp + 0x120u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x90u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[3] = xm[0];
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[3]; r_.u[1] = xm[4].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[4] = r_; }
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[0] = xm[4];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4] = xm[1];
  xm[0] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[3].u[2]; r_.u[3] = xm[3].u[0]; xm[0] = r_; }
  xm[1] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[4].u[2]; r_.u[3] = xm[4].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[3].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[2] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[5] = xm[4];
  xm[4] = *(ghidra_xmm *)(esp + 0x30u);
  xm[3] = *(ghidra_xmm *)(eax + 0x10u);
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[5] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[5] = r_; }
  xm[1] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[5] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[5] = r_; }
  xm[2] = xm[5];
  xm[5] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[6] = xm[5];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)(eax)));
  xm[2] = xm[6];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[7] = *(ghidra_xmm *)(esp + 0x40u);
  xm[6] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[1]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[3].u[1]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[4] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[3].u[2]; r_.u[3] = xm[3].u[2]; xm[4] = r_; }
  xm[3] = *(ghidra_xmm *)(esp + 0x60u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x10u); for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x190u) = xm[3];
  xm[3] = *(ghidra_xmm *)(eax);
  xm[4] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[4] = r_; }
  xm[5] = xm[0];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[3].u[1]; xm[4] = r_; }
  xm[6] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(eax + 0x10u);
  xm[4] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[3].u[2]; r_.u[3] = xm[3].u[2]; xm[4] = r_; }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(eax + 0x10u);
  xm[7] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(eax + 0x10u);
  xm[4] = xm[0];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[5].u[1]; xm[7] = r_; }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[4] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[6].u[2]; r_.u[3] = xm[6].u[2]; xm[4] = r_; }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = xm[6];
  xm[6] = *(ghidra_xmm *)(eax + 0x20u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(eax + 0x20u);
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[7] = r_; }
  xm[5] = xm[0];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[6].u[1]; r_.u[3] = xm[6].u[1]; xm[7] = r_; }
  xm[6] = xm[1];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(eax + 0x20u);
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[7] = r_; }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(eax + 0x30u);
  *(ghidra_xmm *)(esp + 0x1c0u) = xm[5];
  xm[5] = *(ghidra_xmm *)(eax + 0x30u);
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[7] = r_; }
  xm[5] = xm[0];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[6].u[1]; r_.u[3] = xm[6].u[1]; xm[7] = r_; }
  xm[6] = xm[1];
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  *(ghidra_xmm *)(esp + 0x110u) = xm[3];
  *(ghidra_xmm *)(esp + 0xb0u) = xm[3];
  *(ghidra_xmm *)(esp + 0x140u) = xm[3];
  xm[3].u[0] = *(uint *)(esp + 0x148u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(eax + 0x30u);
  *(uint *)(esi + 0x20u) = xm[3].u[0];
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0xd0u) = xm[4];
  xm[3].u[0] = *(uint *)(esp + 0xd0u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esi + 0x4u) = xm[3].u[0];
  *(ghidra_xmm *)(esp + 0x70u) = xm[4];
  xm[3].u[0] = *(uint *)(esp + 0x74u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esi + 0x14u) = xm[3].u[0];
  *(ghidra_xmm *)(esp + 0xf0u) = xm[4];
  xm[3].u[0] = *(uint *)(esp + 0xf8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esi + 0x24u) = xm[3].u[0];
  xm[3] = *(ghidra_xmm *)(esp + 0x1c0u);
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[6] = xm[5];
  xm[5] = *(ghidra_xmm *)(esp + 0x190u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x10u); for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[6].u[0] = *(uint *)(esp + 0x110u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x150u) = xm[3];
  xm[4].u[0] = *(uint *)(esp + 0x150u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x80u) = xm[3];
  *(ghidra_xmm *)(esp + 0xa0u) = xm[3];
  xm[3].u[0] = *(uint *)(esp + 0xa8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esi + 0x28u) = xm[3].u[0];
  *(ghidra_xmm *)(esp + 0xc0u) = xm[5];
  xm[3].u[0] = *(uint *)(esp + 0xc0u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esi + 0xcu) = xm[3].u[0];
  *(ghidra_xmm *)(esp + 0xe0u) = xm[5];
  xm[3].u[0] = *(uint *)(esp + 0xe4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esi) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0xb4u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(uint *)(esi + 0x8u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(esp + 0x84u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esi + 0x1cu) = xm[3].u[0];
  *(ghidra_xmm *)(esp + 0x100u) = xm[5];
  xm[3].u[0] = *(uint *)(esp + 0x108u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esi + 0x10u) = xm[6].u[0];
  *(uint *)(esi + 0x18u) = xm[4].u[0];
  *(uint *)(esi + 0x2cu) = xm[3].u[0];
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + edi * 4u)));
  fa = eax; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_1201587;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_12015c2;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_12015a3;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  xm[3] = *(ghidra_xmm *)(esp + 0x30u);
  eax = (uint)(ecx);
  *(ghidra_xmm *)(eax) = xm[3];
  xm[3] = *(ghidra_xmm *)(esp + 0x40u);
  *(ghidra_xmm *)(eax + 0x10u) = xm[3];
  xm[3] = *(ghidra_xmm *)(esp + 0x50u);
  fa = ecx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(ghidra_xmm *)(eax + 0x20u) = xm[3];
  xm[3] = *(ghidra_xmm *)(esp + 0x60u);
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  *(ghidra_xmm *)(eax + 0x30u) = xm[3];
L_1201587: ;
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x190u);
  *(ghidra_xmm *)(esp + 0x40u) = xm[1];
  *(ghidra_xmm *)(esp + 0x50u) = xm[2];
L_120159e: ;
  *(ghidra_xmm *)(esp + 0x60u) = xm[0];
L_12015a3: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = esi; fb = 0x30u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_12011d0;
L_12015b6: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_12015c2: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  xm[0] = *(ghidra_xmm *)(eax - 0x40u);
  fa = eax; fb = 0x40u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x10u);
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x20u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x30u);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  goto L_120159e;
}

/* lifted from 0x012015f0 (28 insns) */
uint FUN_012015f0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ulonglong tq;
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(eax + 0xd4u) = (uint)(edx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((eax + 0x110u));
  fb = (0x7u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0xe0u) = (uint)(esi);
  fa = edx; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x7u) & 31u; fa = esi;
  fr = (fa << fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(eax + 0xd8u) = (uint)(edx);
  fa = edx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)((ecx + ecx * 2u));
  *(uint *)(eax + 0x1cu) = (uint)(ecx);
  *(uint *)(eax + 0xecu) = (uint)(ecx);
  tq = (ulonglong)((longlong)(int)ecx * (longlong)(int)0xd0u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  ecx = (uint)((uint)tq);
  fb = (0x5u) & 31u; fa = esi;
  fr = (fa << fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(eax + 0xe4u) = (uint)(edx);
  fa = edx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0x40u) = (uint)(edi);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + 0x10u) = (uint)(edx);
  *(uint *)(eax + 0xf4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_VolumeLineQuery_VolumeLineQuery(uint p_ecx, uint a0, uint a1, uint a2) { return FUN_012015f0(p_ecx, a0, a1, a2); }

/* lifted from 0x01201660 (25 insns) */
uint FUN_01201660(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)0x1b0u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  fb = (0x7u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((eax + ecx * 1u + 0x110u));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0x1u);
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0xcu) = (uint)(esi);
  *(uint *)(eax) = (uint)(0x0u);
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  ecx = (uint)((eax + 0x8u));
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(esi);
  *(uint *)(ecx) = (uint)(0x0u);
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(esi);
  *(uint *)(ecx) = (uint)(0x0u);
  fa = edx; fb = 0x2880u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(0x10u);
  *(uint *)(eax) = (uint)(edx);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint GetResourceDescriptor_630c00(uint a0, uint a1, uint a2) { return FUN_01201660(a0, a1, a2); }

/* 0x012016f0: not lifted: sse cmpeqps @12017ac */
uint FUN_012016f0() { ghidra_unimplemented("FUN_012016f0"); return 0u; }

uint rw_collision_FeatureEdge_FeatureEdge() { ghidra_unimplemented("rw_collision_FeatureEdge_FeatureEdge"); return 0u; }

/* lifted from 0x01201810 (64 insns) */
uint FUN_01201810(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x10u;
  xm[0] = *(ghidra_xmm *)(ecx + 0x10u);
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  xm[1] = *(ghidra_xmm *)(eax);
  xm[3] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(ecx + 0x20u) = xm[1];
  xm[0] = *(ghidra_xmm *)(ecx + 0x20u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp) = xm[1];
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x14f8984u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12018e4;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = xm[0].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[3] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(ecx + 0x20u);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(ecx + 0x20u) = xm[0];
L_12018e4: ;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_FeatureEdge_build_plane(uint p_ecx, uint a0) { return FUN_01201810(p_ecx, a0); }

/* lifted from 0x012018f0 (56 insns) */
uint FUNCI_012018f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x24u;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  edi = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  eax = (uint)((*(uint *)(esi + 0x130u)));
  if ((fr == 0u)) goto L_1201936;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1201972;
  ebx = (uint)((esi + 0x10u));
L_1201914: ;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = FUN_01201810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x130u)));
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_1201914;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1201936: ;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1201972;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(ghidra_xmm *)(esp + 0x10u) = xm[0];
  ebx = (uint)((esi + 0x10u));
L_1201945: ;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  xm[0] = *(ghidra_xmm *)(ecx);
  xm[1] = *(ghidra_xmm *)(esp + 0x10u);
  edx = (uint)((esp + 0x20u));
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(ghidra_xmm *)(esp + 0x24u) = xm[1];
  eax = FUN_01201810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x130u)));
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_1201945;
L_1201972: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01201c70 (255 insns) */
uint FUN_01201c70(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[89]; stk[89] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[90] = a0;
  stk[91] = a1;
  stk[92] = a2;
  stk[93] = a3;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x60u;
  xm[1] = *(ghidra_xmm *)(eax);
  xm[0] = *(ghidra_xmm *)(ecx);
  eax = (uint)((*(uint *)(ebp + 0x14u)));
  xm[2] = *(ghidra_xmm *)(edx);
  xm[3] = *(ghidra_xmm *)(eax);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[3] = xm[0];
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[4];
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[4];
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x40u) = xm[4];
  xm[6].u[0] = *(uint *)(esp + 0x40u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x10u) = xm[4];
  xm[5].u[0] = *(uint *)(esp + 0x10u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[0].u[0] = *(uint *)(esp + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x30u) = xm[3];
  xm[7].u[0] = *(uint *)(esp + 0x30u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[3] = xm[6];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(esp + 0x20u));
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[4].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[6].f[0]);
  xm[4] = xm[7];
  xm[7].f[0] = (float)(xm[7].f[0] * *(float *)(esp + 0x20u));
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] - xm[5].f[0]);
  xm[5].u[0] = *(uint *)(esp + 0x10u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] - xm[7].f[0]);
  xm[6].u[0] = *(uint *)((uint)GIMG(0x171e520u)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fda = xm[6].f[0]; fdb = xm[3].f[0];
  xm[6].q[0] = xm[6].q[1] = 0;
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201dfc;
  xm[6].u[0] = *(uint *)(esp + 0x20u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[6].f[0] = (float)(xm[6].f[0] - xm[7].f[0]);
  xm[7].u[0] = *(uint *)(esp + 0x40u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + xm[7].f[0]);
  *(uint *)(esp + 0xcu) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0x20u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fda = xm[6].f[0]; fdb = xm[7].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201de8;
  fda = xm[6].f[0]; fdb = *(float *)(esp + 0xcu);
  goto L_1201e50;
L_1201de8: ;
  fda = xm[7].f[0]; fdb = *(float *)(esp + 0xcu);
  xm[6].q[0] = xm[6].q[1] = 0;
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e59;
  eax = (uint)(0x1u);
  goto L_1201e9c;
L_1201dfc: ;
  xm[7] = xm[5];
  xm[7].f[0] = (float)(xm[7].f[0] + xm[4].f[0]);
  fda = xm[7].f[0]; fdb = xm[3].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e60;
  fda = xm[6].f[0]; fdb = xm[4].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e32;
  xm[6].u[0] = *(uint *)(esp + 0x30u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x40u));
  xm[7].u[0] = *(uint *)(esp + 0x10u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] + xm[0].f[0]);
  fda = xm[7].f[0]; fdb = xm[6].f[0];
  xm[6].q[0] = xm[6].q[1] = 0;
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e59;
  eax = (uint)(0x1u);
  goto L_1201e9c;
L_1201e32: ;
  fda = xm[6].f[0]; fdb = xm[5].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e59;
  xm[6].u[0] = *(uint *)(esp + 0x10u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[7].u[0] = *(uint *)(esp + 0x30u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x20u));
  xm[7].f[0] = (float)(xm[7].f[0] + xm[0].f[0]);
  fda = xm[7].f[0]; fdb = xm[6].f[0];
L_1201e50: ;
  xm[6].q[0] = xm[6].q[1] = 0;
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e59;
  eax = (uint)(0u);
  fr = 0u;
  goto L_1201e9c;
L_1201e59: ;
  eax = (uint)(0x2u);
  goto L_1201e9c;
L_1201e60: ;
  fda = xm[6].f[0]; fdb = xm[4].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e7d;
  xm[7] = xm[6];
  xm[7].f[0] = (float)(xm[7].f[0] - *(float *)(esp + 0x30u));
  xm[6].q[0] = xm[6].q[1] = 0;
  fda = xm[7].f[0]; fdb = xm[6].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e93;
L_1201e76: ;
  eax = (uint)(0x1u);
  goto L_1201e9c;
L_1201e7d: ;
  fda = xm[6].f[0]; fdb = xm[5].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e97;
  xm[7] = xm[6];
  xm[7].f[0] = (float)(xm[7].f[0] - *(float *)(esp + 0x10u));
  xm[6].q[0] = xm[6].q[1] = 0;
  fda = xm[7].f[0]; fdb = xm[6].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201e76;
L_1201e93: ;
  eax = (uint)(0u);
  fr = 0u;
  goto L_1201e9c;
L_1201e97: ;
  eax = (uint)(0x3u);
L_1201e9c: ;
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_1201fb2;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_1201f83;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_1201f08;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = xm[3].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(1.0 / (s_.f[k_])); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[6];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[7] = xm[0];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] - s_.f[k_]); }
  xm[6] = xm[7];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x50u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[7] = xm[6];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[3].u[0] = *(uint *)(esp + 0x50u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[5].f[0]);
  eax = (uint)(0x6u);
  goto L_1201fe9;
L_1201f08: ;
  xm[3].u[0] = *(uint *)(esp + 0x30u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x40u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + xm[5].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(esp + 0x10u));
  fda = xm[6].f[0]; fdb = xm[3].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201f3c;
  xm[0] = xm[6];
L_1201f2a: ;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)(0x2u);
  goto L_1201fe9;
L_1201f3c: ;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[4].u[0] = *(uint *)(esp + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[0] = xm[4];
  fda = xm[3].f[0]; fdb = xm[0].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201f69;
L_1201f5a: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)(0x1u);
  goto L_1201fe6;
L_1201f69: ;
  xm[3].f[0] = (float)(xm[3].f[0] / xm[0].f[0]);
  xm[0] = xm[3];
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - xm[0].f[0]);
  eax = (uint)(0x5u);
  goto L_1201fe9;
L_1201f83: ;
  xm[3].u[0] = *(uint *)(esp + 0x30u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[6].f[0];
  xm[0] = xm[6];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1201fc0;
  xm[4].u[0] = *(uint *)(esp + 0x40u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5] = xm[6];
  xm[5].f[0] = (float)(xm[5].f[0] - xm[3].f[0]);
  fda = xm[5].f[0]; fdb = xm[4].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1201f2a;
  xm[3].f[0] = (float)(xm[3].f[0] / xm[4].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] - xm[3].f[0]);
  eax = (uint)(0x4u);
  goto L_1201fe6;
L_1201fb2: ;
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[6].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201fc4;
  xm[0] = xm[6];
L_1201fc0: ;
  eax = (uint)(0u);
  fr = 0u;
  goto L_1201fe6;
L_1201fc4: ;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4] = xm[6];
  xm[4].f[0] = (float)(xm[4].f[0] - xm[3].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1201f5a;
  xm[3].f[0] = (float)(xm[3].f[0] / xm[0].f[0]);
  xm[0] = xm[6];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[3].f[0]);
  eax = (uint)(0x3u);
L_1201fe6: ;
  xm[3] = xm[6];
L_1201fe9: ;
  edx = (uint)((*(uint *)(ebp + 0xcu)));
  *(uint *)(edx) = xm[0].u[0];
  edx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0].u[0] = xm[0].u[0];
  *(uint *)(edx) = xm[3].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  xm[3].u[0] = xm[3].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(ecx) = xm[0];
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01202020 (90 insns) */
uint FUN_01202020(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x10u;
  fr = (*(uchar *)(ecx + 0x5cu)) & 0x2u;
  if ((fr == 0u)) goto L_1202109;
  xm[2] = *(ghidra_xmm *)(ecx);
  xm[0] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[1] = *(ghidra_xmm *)(ecx + 0x10u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(ecx + 0x30u) = xm[0];
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp) = xm[1];
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x14f895cu));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1202105;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = xm[0].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[3] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(ecx + 0x30u) = xm[0];
L_1202105: ;
  fa = (*(uint *)(ecx + 0x5cu)); fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(ecx + 0x5cu) = (uint)(fr);
L_1202109: ;
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  fr = ecx & ecx;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  *(ghidra_xmm *)(eax) = xm[0];
  if ((fr == 0u)) goto L_1202151;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[2] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[3] = *(ghidra_xmm *)(ecx);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(eax) = xm[3];
L_1202151: ;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_TriangleVolume_GetNormal(uint p_ecx, uint a0, uint a1) { return FUN_01202020(p_ecx, a0, a1); }

/* lifted from 0x01203ee0 (87 insns) */
uint FUNCI_01203ee0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[96];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[91]; stk[91] = 0u;
  stk[92] = a0;
  stk[93] = a1;
  stk[94] = a2;
  stk[95] = a3;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x44u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(ebp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x3cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  TriangleVolume_GetWorldVertices(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x10u;
  esi = (uint)((*(uint *)(ebp + 0x14u)));
  *(uint *)(esi) = (uint)(edi);
  xm[0].u[0] = *(uint *)(edi + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_1203f72;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  xm[1] = *(ghidra_xmm *)(ecx);
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  xm[0] = *(ghidra_xmm *)(eax);
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x58u) = xm[1];
  eax = (uint)(FUN_01201a20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = eax & eax;
  *(uint *)(esp + 0xcu) = (uint)(eax);
  if ((fr == 0u)) goto L_1203fb2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUN_01202020(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203f72: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUN_01202020(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  xm[1] = *(ghidra_xmm *)(eax);
  edx = (uint)((*(uint *)(edi + 0x50u)));
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  xm[0] = *(ghidra_xmm *)(ecx);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x50u));
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x54u) = xm[1];
  eax = (uint)(FUN_01203110(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), ghidra_u2f(*(uint *)(esp + 0x10u))));
  esp += 0x14u;
L_1203fb2: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01203fc0 (61 insns) */
uint FUN_01203fc0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  eax = (uint)((*(uint *)(ecx + 0xccu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0xd0u)) & 0xffffffffu;
  if ((fa < fb)) goto L_1203fd3;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_1203fd3: ;
  edx = (uint)((*(uint *)(ecx + 0xc8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x7u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(eax + edx * 1u) = (uint)(esi);
  eax = (uint)((*(uint *)(ecx + 0xccu)));
  edx = (uint)((*(uint *)(esp + 0x10u)));
  fb = (0x7u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = edx & edx;
  if ((fr == 0u)) goto L_1204037;
  esi = (uint)((*(uint *)(ecx + 0xc8u)));
  xm[0] = *(ghidra_xmm *)(edx);
  eax = (uint)((eax + esi * 1u + 0x10u));
  *(ghidra_xmm *)(eax) = xm[0];
  xm[0] = *(ghidra_xmm *)(edx + 0x10u);
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(edx + 0x20u);
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(edx + 0x30u);
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
  edx = (uint)((*(uint *)(ecx + 0xccu)));
  eax = (uint)((*(uint *)(ecx + 0xc8u)));
  fb = (0x7u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((eax + 0x10u));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  goto L_1204045;
L_1204037: ;
  edx = (uint)((*(uint *)(ecx + 0xc8u)));
  *(uint *)(eax + edx * 1u + 0x4u) = (uint)(0x0u);
L_1204045: ;
  eax = (uint)((*(uint *)(ecx + 0xccu)));
  edx = (uint)((*(uint *)(ecx + 0xc8u)));
  esi = (uint)((*(uint *)(esp + 0x18u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x1cu))) & 0xffu);
  fb = (0x7u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((eax + edx * 1u + 0x50u));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  xm[0] = *(ghidra_xmm *)(edx);
  *(ghidra_xmm *)(eax) = xm[0];
  xm[0] = *(ghidra_xmm *)(edx + 0x10u);
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  eax = (uint)((*(uint *)(ecx + 0xccu)));
  edx = (uint)((*(uint *)(ecx + 0xc8u)));
  fb = (0x7u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax + edx * 1u + 0x70u) = (uint)(esi);
  eax = (uint)((*(uint *)(ecx + 0xccu)));
  edx = (uint)((*(uint *)(ecx + 0xc8u)));
  fb = (0x7u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(eax + edx * 1u + 0x74u) = (uchar)((ebx & 0xffu));
  eax = (uint)((*(uint *)(ecx + 0xccu)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(ecx + 0xccu) = (uint)(eax);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012040b0 (24 insns) */
uint FUN_012040b0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0xc4u) = (uint)(edx);
  *(uint *)(eax + 0xdcu) = (uint)(esi);
  edi = (uint)((eax + 0x100u));
  fb = (0x7u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)((esi + esi * 2u));
  fb = (0x5u) & 31u; fa = esi;
  fr = (fa << fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(eax + 0xd0u) = (uint)(ecx);
  *(uint *)(eax + 0xd4u) = (uint)(edx);
  fa = edx; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x7u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax + 0x30u) = (uint)(edi);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + 0xc8u) = (uint)(edx);
  *(uint *)(eax + 0xe4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_VolumeBBoxQuery_VolumeBBoxQuery(uint p_ecx, uint a0, uint a1, uint a2) { return FUN_012040b0(p_ecx, a0, a1, a2); }

/* lifted from 0x01204110 (27 insns) */
uint FUN_01204110(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((ecx + eax * 1u + 0x2u));
  eax = (uint)((eax + eax * 2u));
  fb = (0x7u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0x1u);
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0xcu) = (uint)(esi);
  *(uint *)(eax) = (uint)(0x0u);
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  ecx = (uint)((eax + 0x8u));
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(esi);
  *(uint *)(ecx) = (uint)(0x0u);
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(esi);
  *(uint *)(ecx) = (uint)(0x0u);
  fa = edx; fb = 0x27e0u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(0x10u);
  *(uint *)(eax) = (uint)(edx);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint GetResourceDescriptor_633510(uint a0, uint a1, uint a2) { return FUN_01204110(a0, a1, a2); }

/* lifted from 0x012041a0 (127 insns) */
uint FUN_012041a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x34u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x250u)));
  fa = esi;
  fr = (fa - 1u) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(ecx + 0x250u) = (uint)(esi);
  xm[0] = *(ghidra_xmm *)(ecx + 0x10u);
  eax = (uint)(esi);
  fa = eax; fb = 0x5u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)((eax + ecx * 1u));
  edx = (uint)(esi);
  eax = (uint)((*(uint *)(edx)));
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(edx + 0x8u)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(esp + 0x38u) = (uint)(edi);
  edi = (uint)((*(uint *)(edx)));
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(eax + edi * 1u + 0x4u)));
  xm[3].u[0] = *(uint *)(eax + edi * 1u + 0x18u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  xm[1].u[0] = *(uint *)(esp + edx * 4u + 0x20u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = *(ghidra_xmm *)(ecx + 0x40u);
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  xm[2].u[0] = *(uint *)(esp + edx * 4u + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[1].f[0]);
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  xm[0].u[0] = *(uint *)(esp + edx * 4u + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x20u) = xm[3].u[0];
  xm[3].u[0] = *(uint *)(eax + 0x1cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x24u) = xm[3].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1204256;
  edi = (uint)(0x1u);
  goto L_1204258;
L_1204256: ;
  edi = (uint)(0u);
  fr = 0u;
L_1204258: ;
  xm[0].u[0] = *(uint *)(esp + 0x3cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + edi * 4u + 0x20u);
  xm[1].u[0] = *(uint *)(esp + 0x38u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12042e0;
  edx = (uint)((*(uint *)(eax + edi * 8u + 0x8u)));
  *(uint *)(esi) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + edi * 8u + 0xcu)));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  xm[2] = xm[1];
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + edi * 4u + 0x20u));
  *(uint *)(esp + 0x18u) = xm[2].u[0];
  edx = (uint)((*(uint *)(esp + 0x18u)));
  xm[2].u[0] = *(uint *)(esp + edi * 4u + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fb = (0x1fu) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)(edx);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(esp + 0x1cu) = xm[2].u[0];
  esi = (uint)(~esi & 0xffffffffu);
  fa = esi; fb = ebx;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ebx; fb = edx;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  edx = (uint)((*(uint *)(ecx + 0x250u)));
  fa = esi; fb = ebx;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x4u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(edx + ecx * 1u + 0x58u) = xm[2].u[0];
  edx = (uint)((*(uint *)(ecx + 0x250u)));
  fb = (0x4u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(edx + ecx * 1u + 0x5cu) = xm[0].u[0];
  fa = (*(uint *)(ecx + 0x250u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(ecx + 0x250u) = (uint)(fr);
L_12042e0: ;
  edx = (uint)(0u);
  fr = 0u;
  fr = edi & edi;
  edx = (edx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  xm[2].u[0] = *(uint *)(esp + edx * 4u + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  esi = (uint)((esp + edx * 4u + 0x20u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1204374;
  ebx = (uint)((*(uint *)(eax + edx * 8u + 0x8u)));
  edi = (uint)((*(uint *)(ecx + 0x250u)));
  fa = edi; fb = 0x5u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x4u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(edi + ecx * 1u) = (uint)(ebx);
  eax = (uint)((*(uint *)(eax + edx * 8u + 0xcu)));
  *(uint *)(edi + ecx * 1u + 0x4u) = (uint)(eax);
  edx = (uint)((*(uint *)(ecx + 0x250u)));
  fb = (0x4u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(edx + ecx * 1u + 0x58u) = xm[1].u[0];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x1cu) = xm[1].u[0];
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  edx = (uint)(eax);
  xm[0] = xm[2];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)(~edx & 0xffffffffu);
  fa = edx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x18u)));
  fa = esi; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)((*(uint *)(ecx + 0x250u)));
  fa = edx; fb = esi;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x4u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + ecx * 1u + 0x5cu) = xm[0].u[0];
  fa = (*(uint *)(ecx + 0x250u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(ecx + 0x250u) = (uint)(fr);
L_1204374: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_KDTree_LineQuery_ProcessBranchNode(uint p_ecx) { return FUN_012041a0(p_ecx); }

/* lifted from 0x01204420 (61 insns) */
uint FUN_01204420(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  esp -= 0xcu;
  eax = (uint)((*(uint *)(ecx + 0x250u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x4u) = (uint)(edi);
  if ((fa <= fb)) goto L_12044ca;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((ecx + 0x5cu));
  esi = (uint)((ecx + 0x50u));
L_1204447: ;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x8u);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_12044a8;
  eax = (uint)((edx - 0xcu));
  ebx = (uint)(esi);
  ebp = (uint)((*(uint *)(ebx)));
  *(uint *)(eax) = (uint)(ebp);
  ebp = (uint)((*(uint *)(ebx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(ebp);
  ebp = (uint)((*(uint *)(ebx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ebp);
  ebx = (uint)((*(uint *)(ebx + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(ebx);
  xm[1].u[0] = *(uint *)(edx); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  eax = (uint)((*(uint *)(esp + 0x20u)));
  xm[1].u[0] = *(uint *)(edx); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  ebp = (uint)((*(uint *)(esp + 0x14u)));
  ebx = (uint)(eax);
  ebx = (uint)(~ebx & 0xffffffffu);
  fa = ebx; fb = ebp;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  fa = ebp; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx; fb = ebp;
  fr = (fa | fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(edx) = (uint)(ebx);
  fa = (*(uint *)(esp + 0x10u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(fr);
  fa = edx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
L_12044a8: ;
  eax = (uint)((*(uint *)(ecx + 0x250u)));
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_1204447;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  *(uint *)(ecx + 0x250u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_12044ca: ;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x250u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint rw_collision_KDTree_LineQuery_ClipEnd(uint p_ecx, uint a0) { return FUN_01204420(p_ecx, a0); }

/* lifted from 0x012044e0 (58 insns) */
uint FUN_012044e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ecx + 0xb0u)));
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(ecx + 0xb0u) = (uint)(edi);
  edx = (uint)(edi);
  eax = (uint)((*(uint *)(ecx + edx * 4u + 0x30u)));
  edi = (uint)((*(uint *)(esi)));
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ecx + 0xb4u) = (uint)(0x0u);
  xm[0] = *(ghidra_xmm *)(ecx + 0x20u);
  esi = (uint)((*(uint *)(eax + 0x4u)));
  *(ghidra_xmm *)(esp + 0x10u) = xm[0];
  xm[0].u[0] = *(uint *)(esp + esi * 4u + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(eax + 0x1cu);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_120454f;
  esi = (uint)((*(uint *)(eax + 0x10u)));
  fa = esi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_1204540;
  esi = (uint)((*(uint *)(eax + 0x14u)));
  *(uint *)(ecx + edx * 4u + 0x30u) = (uint)(esi);
  fa = (*(uint *)(ecx + 0xb0u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(ecx + 0xb0u) = (uint)(fr);
  goto L_120454f;
L_1204540: ;
  *(uint *)(ecx + 0xb4u) = (uint)(esi);
  edx = (uint)((*(uint *)(eax + 0x14u)));
  *(uint *)(ecx + 0xb8u) = (uint)(edx);
L_120454f: ;
  xm[0] = *(ghidra_xmm *)(ecx + 0x10u);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(ghidra_xmm *)(esp + 0x10u) = xm[0];
  xm[0].u[0] = *(uint *)(eax + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + edx * 4u + 0x10u);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1204597;
  edx = (uint)((*(uint *)(eax + 0x8u)));
  fa = edx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_1204588;
  eax = (uint)((*(uint *)(eax + 0xcu)));
  edx = (uint)((*(uint *)(ecx + 0xb0u)));
  *(uint *)(ecx + edx * 4u + 0x30u) = (uint)(eax);
  fa = (*(uint *)(ecx + 0xb0u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(ecx + 0xb0u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1204588: ;
  fa = (*(uint *)(ecx + 0xb4u)); fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx + 0xb4u) = (uint)(fr);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(ecx + 0xb8u) = (uint)(edx);
L_1204597: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_KDTree_BBoxQuery_ProcessBranchNode(uint p_ecx) { return FUN_012044e0(p_ecx); }

/* lifted from 0x01204600 (7 insns) */
uint FUN_01204600(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x3cu)));
  xm[0] = *(ghidra_xmm *)(eax + 0x10u);
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ghidra_xmm *)(ecx) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x10u);
  *(ghidra_xmm *)(ecx + 0x10u) = xm[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01204620 (21 insns) */
uint FUN_01204620(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(eax) = (uint)(ecx);
  xm[0] = *(ghidra_xmm *)(edx);
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(edx + 0x10u);
  edx = (uint)(0u);
  fr = 0u;
  *(ghidra_xmm *)(eax + 0x20u) = xm[0];
  *(uint *)(eax + 0xb4u) = (uint)(edx);
  *(uint *)(eax + 0xb8u) = (uint)(edx);
  fa = (*(uint *)(ecx + 0x4u)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa <= fb)) goto L_120465e;
  *(uint *)(eax + 0x30u) = (uint)(edx);
  *(uint *)(eax + 0xb0u) = (uint)(0x1u);
  ghidra_edx = edx; return eax;
L_120465e: ;
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0xb4u) = (uint)(ecx);
  *(uint *)(eax + 0xb8u) = (uint)(edx);
  *(uint *)(eax + 0xb0u) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

uint rw_collision_KDTree_BBoxQuery_BBoxQuery(uint p_ecx, uint a0, uint a1) { return FUN_01204620(p_ecx, a0, a1); }

/* lifted from 0x012046f0 (47 insns) */
uint m012046f0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  stk[75] = a4;
  stk[76] = a5;
  stk[77] = a6;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  esi = (uint)((edi + 0x7u));
  fb = (0x3u) & 31u; fa = esi;
  fr = fa >> fb;
  esi = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_120471d;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_01204680(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x10u;
  goto L_120471f;
L_120471d: ;
  eax = (uint)(0u);
  fr = 0u;
L_120471f: ;
  ecx = (uint)((*(uint *)(eax + 0x3cu)));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  fr = edx & edx;
  *(uint *)(ecx + 0x8u) = (uint)(edi);
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  xm[0] = *(ghidra_xmm *)(edi);
  *(ghidra_xmm *)(ecx + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(edi + 0x10u);
  *(ghidra_xmm *)(ecx + 0x20u) = xm[0];
  if ((0 || (fr == 0u))) goto L_120474d;
  edx = (uint)((ecx + 0x3fu));
  fa = edx; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(ecx) = (uint)(edx);
  goto L_1204753;
L_120474d: ;
  *(uint *)(ecx) = (uint)(0x0u);
L_1204753: ;
  ecx = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  if ((0 || (fr == 0u))) goto L_120476f;
L_1204760: ;
  edx = (uint)((*(uint *)(eax + 0x40u)));
  *(uint *)(edx + ecx * 4u) = (uint)(0xffffffffu);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa < fb)) goto L_1204760;
L_120476f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01204780 (77 insns) */
uint FUN_01204780(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x10u;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_12047a7;
  xm[0] = *(ghidra_xmm *)(ecx);
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  *(ghidra_xmm *)(eax) = xm[0];
  xm[0] = *(ghidra_xmm *)(ecx + 0x10u);
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_12047a7: ;
  xm[2] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[1] = *(ghidra_xmm *)(ecx);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[5] = *(ghidra_xmm *)(eax + 0x20u);
  xm[6] = *(ghidra_xmm *)(eax + 0x10u);
  xm[4] = *(ghidra_xmm *)(eax + 0x30u);
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp) = xm[3];
  xm[1].u[0] = *(uint *)(esp + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3] = *(ghidra_xmm *)(eax);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[1].u[0] = *(uint *)(esp + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[1].u[0] = *(uint *)(esp); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  xm[7] = xm[3];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[1] = xm[7];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(eax + 0x10u);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(ecx);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(eax + 0x20u);
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(esp) = xm[2];
  xm[2].u[0] = *(uint *)(esp + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)((xm[6].f[k_] > s_.f[k_] ? xm[6].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[2].u[0] = *(uint *)(esp + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)((xm[4].f[k_] > s_.f[k_] ? xm[4].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[2].u[0] = *(uint *)(esp); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)((xm[0].f[k_] > s_.f[k_] ? xm[0].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[1];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(eax) = xm[2];
  *(ghidra_xmm *)(eax + 0x10u) = xm[1];
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_AABBoxMemoryDumpPolicy_Transform(uint p_ecx, uint a0, uint a1) { return FUN_01204780(p_ecx, a0, a1); }

/* lifted from 0x012055f0 (35 insns) */
uint FUN_012055f0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0x7u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x3u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ecx = (uint)((eax + ecx * 4u + 0x14u));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x2u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)(0x10u);
  edx = (uint)((esi + ecx * 1u - 0x1u));
  fa = eax; fb = 0x30u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi;
  fr = (fa - 1u) & 0xffffffffu;
  esi = (uint)(fr);
  esi = (uint)(~esi & 0xffffffffu);
  fa = edx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)(0x1u);
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0xcu) = (uint)(esi);
  *(uint *)(eax) = (uint)(0x0u);
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  ecx = (uint)((eax + 0x8u));
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(esi);
  *(uint *)(ecx) = (uint)(0x0u);
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(esi);
  *(uint *)(ecx) = (uint)(0x0u);
  ecx = (uint)(0x10u);
  *(uint *)(eax) = (uint)(edx);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint rw_collision_TriangleKDTreeProcedural_GetResourceDescriptor(uint a0, uint a1, uint a2, uint a3) { return FUN_012055f0(a0, a1, a2, a3); }

/* lifted from 0x01205670 (18 insns) */
uint FUN_01205670(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  esp = (uint)&stk[79]; stk[79] = 0u;
  edx = (uint)((*(uint *)(ecx + 0x20u)));
  eax = (uint)((*(uint *)(ecx + 0x3cu)));
  eax = (uint)((*(uint *)(eax + 0x4u)));
  esp -= 0x20u;
  tmp = (uint)(0x50u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0x28u)));
  ecx = (uint)((*(uint *)(ecx + 0x30u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_012055f0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(eax)));
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01205a30 (140 insns) */
uint FUN_01205a30(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  stk[81] = a3;
  stk[82] = a4;
  stk[83] = a5;
  stk[84] = a6;
  stk[85] = a7;
  stk[86] = a8;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x30u;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  xm[1] = *(ghidra_xmm *)(eax);
  xm[0] = *(ghidra_xmm *)(ecx);
  edx = (uint)((*(uint *)(ebp + 0x18u)));
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(edx);
  xm[2] = xm[1];
  xm[4] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[0].u[0] = *(uint *)(ebp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x10u) = xm[3];
  xm[3].u[0] = *(uint *)(ebp + 0x1cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x10u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  fda = xm[3].f[0]; fdb = xm[5].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1205ae0;
  eax = (uint)((*(uint *)(ebp + 0x28u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_1205ae0;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1205ae0: ;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0] = *(ghidra_xmm *)(eax);
  eax = (uint)((*(uint *)(ebp + 0x24u)));
  fr = eax & eax;
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  xm[0] = xm[6];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  xm[4] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4].q[0] = xm[4].q[1] = 0;
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x10u) = xm[2];
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  if ((!(fr == 0u))) goto L_1205b3f;
  fda = xm[4].f[0]; fdb = xm[1].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1205b3f;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1205b3f: ;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[2];
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[6] = xm[2];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[5].f[0]);
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[5] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[5].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1205be9;
  fr = eax & eax;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  if ((!(fr == 0u))) goto L_1205bd8;
  fda = xm[1].f[0]; fdb = xm[4].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1205ba9;
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  fda = xm[3].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1205be9;
L_1205ba9: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_1205bb1: ;
  fp[0] = (double)(*(float *)(esp + 0xcu));
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  fp[0] = ghidra_sqrt(fp[0]);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[2].u[0];
  fp[0] = fp[0] * (double)*(float *)(esp + 0x8u);
  fp[0] = (double)*(float *)(esp + 0x10u) - fp[0];
  *(float *)(eax) = (float)fp[0];
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1205bd8: ;
  fda = xm[1].f[0]; fdb = xm[4].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1205be9;
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1205bef;
L_1205be9: ;
  eax = (uint)(0u);
  fr = 0u;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1205bef: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_1205bb1;
}

/* 0x01206330: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01206330() { ghidra_unimplemented("FUN_01206330"); return 0u; }

/* 0x0120642d: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0120642d() { ghidra_unimplemented("FUN_0120642d"); return 0u; }

uint LAB_0120642d() { ghidra_unimplemented("LAB_0120642d"); return 0u; }

/* lifted from 0x01206b20 (7 insns) */
uint FUN_01206b20(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  xm[0] = *(ghidra_xmm *)(eax);
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(ghidra_xmm *)(eax + 0x120u) = xm[0];
  *(uint *)(eax + 0x130u) = (uint)(0x0u);
  *(uint *)(eax) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

uint LAB_01206b20(uint a0, uint a1, uint a2, uint a3) { return FUN_01206b20(a0, a1, a2, a3); }

/* lifted from 0x01207170 (2 insns) */
uint FUN_01207170(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012075f0 (2 insns) */
uint FUN_012075f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01207600 (6 insns) */
uint FUN_01207600(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(eax + 0x130u) = (uint)(0x0u);
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  *(ghidra_xmm *)(eax + 0x120u) = xm[0];
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* 0x01207b5b: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01207b5b() { ghidra_unimplemented("FUN_01207b5b"); return 0u; }

uint LAB_01207b5b() { ghidra_unimplemented("LAB_01207b5b"); return 0u; }

/* lifted from 0x01208560 (49 insns) */
uint FUN_01208560(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[102];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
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
  stk[82] = a12;
  stk[83] = a13;
  stk[84] = a14;
  stk[85] = a15;
  stk[86] = a16;
  stk[87] = a17;
  stk[88] = a18;
  stk[89] = a19;
  stk[90] = a20;
  stk[91] = a21;
  stk[92] = a22;
  stk[93] = a23;
  stk[94] = a24;
  stk[95] = a25;
  stk[96] = a26;
  stk[97] = a27;
  stk[98] = a28;
  stk[99] = a29;
  stk[100] = a30;
  stk[101] = a31;
  fr = (ecx & 0xffu) & 0x2u;
  if ((!(fr == 0u))) {
  ghidra_in_ebx = ebx; ghidra_in_esi = esi;
  eax = FUN_01208a4d(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fr = ecx & ecx;
  xm[1].u[0] = *(uint *)(esp + 0x3cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x68u));
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x64u));
  *(uint *)(esp + 0xc4u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(esp + 0x40u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x6cu));
  *(uint *)(esp + 0xc0u) = xm[0].u[0];
  *(uint *)(esp + 0xc8u) = xm[1].u[0];
  *(uint *)(esp + 0xccu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0xc0u);
  *(ghidra_xmm *)(esp + 0xb0u) = xm[0];
  if ((!(fr == 0u))) {
  ghidra_in_ebx = ebx; ghidra_in_esi = esi;
  eax = FUN_0120873c(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = (uint)((*(uint *)(ebx + 0x50u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xb4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xe8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x7cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01206cd0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), ghidra_u2f(*(uint *)(esp + 0x10u))));
  ecx = (uint)(eax);
  esp += 0x14u;
  fr = ecx & ecx;
  if ((((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  xm[4].q[0] = xm[4].q[1] = 0;
  fda = xm[4].f[0]; fdb = *(float *)(ebx + 0x50u);
  xm[5].u[0] = *(uint *)(esp + 0x18u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_120860c;
  ecx = (uint)(0u);
  fr = 0u;
  goto L_120861d;
L_120860c: ;
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_120861d;
  fda = xm[5].f[0]; fdb = xm[4].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) {
  eax = FUN_01208c77(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
L_120861d: ;
  xm[1] = *(ghidra_xmm *)(esp + 0x70u);
  xm[3] = *(ghidra_xmm *)(esp + 0xe0u);
  xm[7].u[0] = *(uint *)((uint)GIMG(0x171e6f4u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  esi = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_in_eax = eax; ghidra_in_ebx = ebx; ghidra_in_edi = edi;
  eax = FUN_01208640(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01208640 (54 insns) */
uint FUN_01208640(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
L_1208640: ;
  xm[0].u[0] = *(uint *)(esp + eax * 4u + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + eax * 4u + 0x38u));
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208714;
  xm[0].u[0] = *(uint *)(esp + eax * 4u + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x190u) = xm[1];
  xm[2].u[0] = *(uint *)(esp + eax * 4u + 0x190u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + eax * 4u + 0x64u));
  fda = xm[4].f[0]; fdb = xm[2].f[0];
  *(ghidra_xmm *)(esp + 0x1e0u) = xm[3];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_12086a2;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2] = xm[4];
  *(uint *)(esp + 0x9cu) = xm[2].u[0];
  *(uint *)(esp + 0xa0u) = xm[0].u[0];
  goto L_12086de;
L_12086a2: ;
  xm[6].u[0] = *(uint *)(esp + eax * 4u + 0x1e0u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  fda = xm[7].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x9cu) = xm[2].u[0];
  *(uint *)(esp + 0xa0u) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208714;
  xm[6] = xm[2];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  fda = xm[6].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208714;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208714;
L_12086de: ;
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_12086f1;
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x1cu));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208714;
L_12086f1: ;
  ecx = (uint)((*(uint *)(esp + 0xa0u)));
  edx = (uint)((*(uint *)(esp + 0x9cu)));
  *(uint *)(esp + 0x18u) = (uint)(edx);
  xm[5].u[0] = *(uint *)(esp + 0x18u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  esi = (uint)(eax);
  ecx = (uint)(0x1u);
L_1208714: ;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa < fb)) goto L_1208640;
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fr = esi & esi;
  if ((((fr & 0x80000000u) != 0u) != 0)) {
  ghidra_in_ebx = ebx; ghidra_in_edi = edi;
  eax = FUN_01208d03(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  *(uint *)(esp + esi * 4u + 0x38u) = xm[4].u[0];
  xm[4].q[0] = xm[4].q[1] = 0;
  eax = FUN_01208c19(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x01208714: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208714() { ghidra_unimplemented("FUN_01208714"); return 0u; }

uint LAB_01208714() { ghidra_unimplemented("LAB_01208714"); return 0u; }

/* lifted from 0x0120873c (88 insns) */
uint FUN_0120873c(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[106];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  stk[78] = a4;
  stk[79] = a5;
  stk[80] = a6;
  stk[81] = a7;
  stk[82] = a8;
  stk[83] = a9;
  stk[84] = a10;
  stk[85] = a11;
  stk[86] = a12;
  stk[87] = a13;
  stk[88] = a14;
  stk[89] = a15;
  stk[90] = a16;
  stk[91] = a17;
  stk[92] = a18;
  stk[93] = a19;
  stk[94] = a20;
  stk[95] = a21;
  stk[96] = a22;
  stk[97] = a23;
  stk[98] = a24;
  stk[99] = a25;
  stk[100] = a26;
  stk[101] = a27;
  stk[102] = a28;
  stk[103] = a29;
  stk[104] = a30;
  stk[105] = a31;
  edx = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  edx = (edx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  eax = (uint)(0u);
  fr = 0u;
  fa = esi & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(int)edx;
  edx = (uint)((*(uint *)(ebx + 0x50u)));
  fa = esi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(int)eax;
  tmp = (uint)(0x3f800000u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  eax = (uint)((esp + 0x160u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(int)ecx;
  ecx = (uint)((esp + 0xc4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xf8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x8cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x38u));
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x48u) = xm[1].u[0];
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(esi);
  *(ghidra_xmm *)(esp + 0x174u) = xm[0];
  eax = FUN_01205a30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  esp += 0x24u;
  fr = eax & eax;
  *(uint *)(esp + 0x4cu) = (uint)(eax);
  if ((((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  xm[4].q[0] = xm[4].q[1] = 0;
  fda = xm[4].f[0]; fdb = *(float *)(ebx + 0x50u);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_12087e5;
  *(uint *)(esp + 0x4cu) = (uint)(0x0u);
  goto L_12087fa;
L_12087e5: ;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_12087fa;
  fda = xm[2].f[0]; fdb = xm[4].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) {
  eax = FUN_01208d77(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
L_12087fa: ;
  xm[3] = *(ghidra_xmm *)(esp + 0xe0u);
  *(ghidra_xmm *)(esp + 0x1b0u) = xm[3];
  xm[0].u[0] = *(uint *)(esp + esi * 4u + 0x1b0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[4].f[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208828;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_1208828: ;
  xm[1] = *(ghidra_xmm *)(esp + 0x70u);
  xm[6].u[0] = *(uint *)(esp + esi * 4u + 0x64u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x170u) = xm[1];
  xm[5].u[0] = *(uint *)(esp + esi * 4u + 0x170u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] - xm[5].f[0]);
  *(ghidra_xmm *)(esp + 0x1f0u) = xm[3];
  xm[5].u[0] = *(uint *)(esp + esi * 4u + 0x1f0u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f8c80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[5].f[0];
  *(uint *)(esp + 0x44u) = xm[6].u[0];
  *(uint *)(esp + 0x48u) = xm[5].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208888;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x48u) = xm[5].u[0];
L_1208888: ;
  fda = xm[5].f[0]; fdb = xm[6].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1208894;
  edx = (uint)(0x1u);
  goto L_1208896;
L_1208894: ;
  edx = (uint)(0u);
  fr = 0u;
L_1208896: ;
  xm[7].u[0] = *(uint *)((uint)GIMG(0x171e6f4u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  eax = (uint)(0x1u);
  ecx = (uint)(esi);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) {
  ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_012089da(ecx, edx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ghidra_in_eax = eax; ghidra_in_esi = esi;
  eax = FUN_012088c0(ecx, edx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012088c0 (90 insns) */
uint FUN_012088c0(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
L_12088c0: ;
  xm[0].u[0] = *(uint *)(esp + eax * 4u + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + eax * 4u + 0x38u));
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12089b7;
  xm[0].u[0] = *(uint *)(esp + eax * 4u + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x130u) = xm[1];
  xm[2].u[0] = *(uint *)(esp + eax * 4u + 0x130u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + eax * 4u + 0x64u));
  fda = xm[4].f[0]; fdb = xm[2].f[0];
  *(ghidra_xmm *)(esp + 0x1d0u) = xm[3];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1208922;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2] = xm[4];
  *(uint *)(esp + 0x94u) = xm[2].u[0];
  *(uint *)(esp + 0x98u) = xm[0].u[0];
  goto L_1208972;
L_1208922: ;
  xm[7].u[0] = *(uint *)(esp + eax * 4u + 0x1d0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] * xm[0].f[0]);
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[7].f[0]);
  xm[7].u[0] = *(uint *)((uint)GIMG(0x171e6f4u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  fda = xm[7].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x94u) = xm[2].u[0];
  *(uint *)(esp + 0x98u) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_12089b7;
  xm[5] = xm[2];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[7].f[0]);
  fda = xm[5].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_12089ab;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12089ab;
  xm[5].u[0] = *(uint *)(esp + 0x48u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x44u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
L_1208972: ;
  fr = edx & edx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_120898e;
  xm[7] = xm[5];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  fda = xm[7].f[0]; fdb = xm[0].f[0];
  xm[7].u[0] = *(uint *)((uint)GIMG(0x171e6f4u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_12089b7;
L_120898e: ;
  edx = (uint)((*(uint *)(esp + 0x94u)));
  ecx = (uint)((*(uint *)(esp + 0x98u)));
  *(uint *)(esp + 0x44u) = (uint)(edx);
  edi = (uint)(eax);
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  edx = (uint)(0x1u);
L_12089ab: ;
  xm[5].u[0] = *(uint *)(esp + 0x48u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x44u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
L_12089b7: ;
  ecx = (uint)(eax);
  ebx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = ebx;
  fr = (fa << fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = (uint)(ebx);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_12088c0;
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  ebx = (uint)((*(uint *)(esp + 0x8cu)));
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208a01;
  fr = edx & edx;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208e16(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  fda = xm[5].f[0]; fdb = xm[6].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) {
  eax = FUN_01208e16(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
L_1208a01: ;
  fr = edx & edx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_1208a19;
  edx = (uint)((*(uint *)(esp + edi * 4u + 0x50u)));
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + edi * 4u + 0x38u) = (uint)(edx);
  goto L_1208a2f;
L_1208a19: ;
  eax = (uint)(0x3u);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(0x2u);
  *(uint *)(esp + edi * 4u + 0x38u) = xm[4].u[0];
  esi = (uint)(eax);
L_1208a2f: ;
  edx = (uint)((*(uint *)(esp + 0x44u)));
  eax = (uint)((*(uint *)(esp + 0x48u)));
  xm[4].q[0] = xm[4].q[1] = 0;
  *(uint *)(esp + 0x18u) = (uint)(edx);
  xm[5].u[0] = *(uint *)(esp + 0x18u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = FUN_01208c1e(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x012089b7: not lifted: code label inside a function (uses caller ebp) */
uint FUN_012089b7() { ghidra_unimplemented("FUN_012089b7"); return 0u; }

uint LAB_012089b7() { ghidra_unimplemented("LAB_012089b7"); return 0u; }

/* lifted from 0x012089da (31 insns) */
uint FUN_012089da(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208a01;
  fr = edx & edx;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208e16(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  fda = xm[5].f[0]; fdb = xm[6].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) {
  eax = FUN_01208e16(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
L_1208a01: ;
  fr = edx & edx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_1208a19;
  edx = (uint)((*(uint *)(esp + edi * 4u + 0x50u)));
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + edi * 4u + 0x38u) = (uint)(edx);
  goto L_1208a2f;
L_1208a19: ;
  eax = (uint)(0x3u);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(0x2u);
  *(uint *)(esp + edi * 4u + 0x38u) = xm[4].u[0];
  esi = (uint)(eax);
L_1208a2f: ;
  edx = (uint)((*(uint *)(esp + 0x44u)));
  eax = (uint)((*(uint *)(esp + 0x48u)));
  xm[4].q[0] = xm[4].q[1] = 0;
  *(uint *)(esp + 0x18u) = (uint)(edx);
  xm[5].u[0] = *(uint *)(esp + 0x18u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = FUN_01208c1e(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01208a4d (37 insns) */
uint FUN_01208a4d(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) {
  eax = FUN_01208f0c(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  xm[2].u[0] = *(uint *)(esp + esi * 4u + 0x38u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + esi * 4u + 0x64u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] + *(float *)(ebx + 0x50u));
  *(ghidra_xmm *)(esp + 0x140u) = xm[1];
  xm[0].u[0] = *(uint *)(esp + esi * 4u + 0x140u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[5].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  edi = (uint)(esi);
  *(ghidra_xmm *)(esp + 0x160u) = xm[3];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) {
  eax = FUN_01208e9d(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  xm[6].u[0] = *(uint *)(esp + esi * 4u + 0x160u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[2].f[0]);
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[6].f[0]);
  fda = xm[7].f[0]; fdb = xm[2].f[0];
  xm[5] = xm[0];
  *(uint *)(esp + 0x18u) = xm[5].u[0];
  *(uint *)(esp + 0x1cu) = xm[2].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  xm[6] = xm[0];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  fda = xm[6].f[0]; fdb = xm[2].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208adb;
  ebx = (uint)(0x1u);
  goto L_1208add;
L_1208adb: ;
  ebx = (uint)(0u);
  fr = 0u;
L_1208add: ;
  edx = (uint)(0x1u);
  ecx = (uint)(esi);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) {
  ghidra_in_ebx = ebx; ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_01208bef(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = FUN_01208af1(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x01208af1: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208af1() { ghidra_unimplemented("FUN_01208af1"); return 0u; }

/* 0x01208bd3: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208bd3() { ghidra_unimplemented("FUN_01208bd3"); return 0u; }

uint LAB_01208bd3() { ghidra_unimplemented("LAB_01208bd3"); return 0u; }

/* lifted from 0x01208bef (11 insns) */
uint FUN_01208bef(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
  fr = ebx & ebx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_01208f01(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  ebx = (uint)((*(uint *)(esp + 0x8cu)));
  if ((fa == fb)) {
  eax = FUN_01208eb7(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  edx = (uint)((*(uint *)(esp + edi * 4u + 0x50u)));
  eax = (uint)(0x3u);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + edi * 4u + 0x38u) = (uint)(edx);
  esi = (uint)(eax);
  eax = FUN_01208c19(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01208c19 (1 insns) */
uint FUN_01208c19(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(0x1u);
  eax = FUN_01208c1e(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x01208c1e: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208c1e() { ghidra_unimplemented("FUN_01208c1e"); return 0u; }

/* lifted from 0x01208c77 (38 insns) */
uint FUN_01208c77(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
  xm[0] = *(ghidra_xmm *)(esp + 0xb0u);
  xm[1] = *(ghidra_xmm *)(esp + 0x70u);
  xm[4].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  xm[7] = xm[0];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x50u) = xm[1];
  eax = FUN_01208f39(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01208d03 (29 insns) */
uint FUN_01208d03(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
  xm[5].f[0] = (float)(xm[5].f[0] / *(float *)(esp + 0x1cu));
  xm[0] = xm[5];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(edi + 0x40u));
  *(uint *)(edi + 0x40u) = xm[0].u[0];
  xm[2].u[0] = *(uint *)(ebx + 0x50u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = xm[5].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(1.0 / (s_.f[k_])); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[3] = xm[4];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  xm[3] = xm[5];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[4] = xm[3];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esp + 0xb0u);
  *(ghidra_xmm *)(esp + 0x70u) = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x50u) = xm[1];
  eax = FUN_01208f39(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x01208d77: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208d77() { ghidra_unimplemented("FUN_01208d77"); return 0u; }

/* 0x01208e16: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208e16() { ghidra_unimplemented("FUN_01208e16"); return 0u; }

/* 0x01208e9d: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208e9d() { ghidra_unimplemented("FUN_01208e9d"); return 0u; }

/* 0x01208eb7: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208eb7() { ghidra_unimplemented("FUN_01208eb7"); return 0u; }

/* 0x01208f01: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208f01() { ghidra_unimplemented("FUN_01208f01"); return 0u; }

/* lifted from 0x01208f0c (7 insns) */
uint FUN_01208f0c(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
  xm[0] = *(ghidra_xmm *)(esp + 0xd0u);
  eax = (uint)((*(uint *)(esp + 0x88u)));
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x90u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + eax * 4u + 0x20u) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  eax = FUN_01208f39(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01208f2f (2 insns) */
uint FUN_01208f2f(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  eax = FUN_01208f39(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x01208f39: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01208f39() { ghidra_unimplemented("FUN_01208f39"); return 0u; }

/* 0x01209220: not lifted: bad insn */
uint FUN_01209220() { ghidra_unimplemented("FUN_01209220"); return 0u; }

/* lifted from 0x01209540 (92 insns) */
uint FUN_01209540(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if (((int)fa <= (int)fb)) goto L_120955a;
  eax = (uint)(esi);
  esi = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ebp = (uint)(eax);
L_120955a: ;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx)));
  edi = (uint)((*(uint *)(eax + esi * 4u)));
  fr = edi & edi;
  ebx = (uint)(esi);
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1209594;
  ebp = (uint)(edi);
L_1209570: ;
  ebx = (uint)(ebp);
  ebp = (uint)((*(uint *)(eax + ebx * 4u)));
  fr = ebp & ebp;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_1209570;
  fr = edi & edi;
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1209594;
L_1209581: ;
  eax = (uint)((*(uint *)(edx)));
  edx = (uint)((eax + esi * 4u));
  esi = (uint)((*(uint *)(edx)));
  *(uint *)(edx) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx)));
  fa = (*(uint *)(eax + esi * 4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_1209581;
L_1209594: ;
  edx = (uint)((*(uint *)(ecx)));
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)(ebp);
  edi = (uint)(ebp);
  ebp = (uint)((*(uint *)(edx)));
  ebx = (uint)((*(uint *)(ebp + ebx * 4u + 0x0u)));
  fr = ebx & ebx;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_12095d5;
L_12095b0: ;
  edi = (uint)(ebx);
  ebx = (uint)((*(uint *)(ebp + edi * 4u + 0x0u)));
  fr = ebx & ebx;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_12095b0;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ebx & ebx;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_12095d5;
L_12095c2: ;
  edx = (uint)((*(uint *)(edx)));
  edx = (uint)((edx + eax * 4u));
  eax = (uint)((*(uint *)(edx)));
  *(uint *)(edx) = (uint)(edi);
  edx = (uint)((*(uint *)(ecx)));
  ebx = (uint)((*(uint *)(edx)));
  fa = (*(uint *)(ebx + eax * 4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_12095c2;
L_12095d5: ;
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_1209610;
  edx = (uint)((*(uint *)(ecx)));
  edi = (uint)((*(uint *)(edx)));
  ebx = (uint)((*(uint *)(edi + esi * 4u)));
  edx = (uint)(edi);
  if (((int)fa >= (int)fb)) goto L_12095ff;
  edi = (uint)((*(uint *)(edi + eax * 4u)));
  ebx = (uint)((*(uint *)(edx + esi * 4u)));
  edx = (uint)((edx + esi * 4u));
  fa = ebx; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(edx) = (uint)(ebx);
  ecx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(edx + eax * 4u) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_12095ff: ;
  edi = (uint)((*(uint *)(edx + eax * 4u)));
  edx = (uint)((edx + eax * 4u));
  fa = edi; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(edx) = (uint)(edi);
  ecx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(edx + esi * 4u) = (uint)(eax);
L_1209610: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint addEdge(uint p_ecx, uint a0, uint a1) { return FUN_01209540(p_ecx, a0, a1); }

/* lifted from 0x01209620 (29 insns) */
uint FUN_01209620(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x4u)));
  esi = (uint)(edx);
  eax = (uint)(edx);
  edi = (uint)((esi + edi * 4u));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_120965a;
L_1209634: ;
  esi = (uint)((*(uint *)(eax)));
  fr = esi & esi;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1209653;
  fa = (*(uint *)(edx + esi * 4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_1209653;
L_1209640: ;
  esi = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + esi * 4u)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx)));
  esi = (uint)((*(uint *)(eax)));
  fa = (*(uint *)(edx + esi * 4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_1209640;
L_1209653: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_1209634;
L_120965a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkUnionFind_collapseTree(uint p_ecx) { return FUN_01209620(p_ecx); }

/* lifted from 0x01209660 (36 insns) */
uint FUN_01209660(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  *(uint *)(edi) = (uint)(ebx);
  eax = (uint)((*(uint *)(ebx + 0x8u)));
  fa = eax; fb = 0x3fffffffu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_120968f;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_1209683;
  eax = (uint)(esi);
L_1209683: ;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  FUN_0107f4a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
L_120968f: ;
  eax = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  *(uint *)(ebx + 0x4u) = (uint)(esi);
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_12096b0;
  goto L_12096a0;
L_12096a0: ;
  ecx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(edx + eax * 4u) = (uint)(0xffffffffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_12096a0;
L_12096b0: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkUnionFind_hkUnionFind(uint p_ecx, uint a0, uint a1) { return FUN_01209660(p_ecx, a0, a1); }

/* lifted from 0x012096c0 (56 insns) */
uint FUN_012096c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  eax = FUN_01209620(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  edi = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x8u) = (uint)(edi);
  if (((int)fa <= (int)fb)) goto L_120973f;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x18u)));
L_12096e0: ;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + edi * 4u)));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_120972a;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = 0x3fffffffu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_1209708;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  reserveMore(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_1209708: ;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)((*(uint *)(esi)));
  *(uint *)(eax + edx * 4u) = (uint)(ebx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esi + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(edx + edi * 4u) = (uint)(eax);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  goto L_1209732;
L_120972a: ;
  ecx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(ecx + eax * 4u)));
  *(uint *)(ecx + edi * 4u) = (uint)(eax);
L_1209732: ;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_12096e0;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_120973f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkUnionFind_assignGroups(uint p_ecx, uint a0) { return FUN_012096c0(p_ecx, a0); }

/* lifted from 0x01209750 (15 insns) */
uint FUN_01209750(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e4178u))));
  eax = (uint)((*(uint *)(ecx)));
  tmp = (uint)(0x15u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax + 0x10u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)(0u);
  fr = 0u;
  *(ushort *)(eax + 0x4u) = (ushort)(0x1cu);
  *(ushort *)(eax + 0x6u) = (ushort)(0x1u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x14f8f54u)));
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  *(uint *)(eax + 0x14u) = (uint)(ecx);
  *(uint *)(eax + 0x18u) = (uint)(0x80000000u);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax + 0xcu) = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01209840 (7 insns) */
uint FUNCI_01209840(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(ReleaseSemaphore(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01209860 (13 insns) */
uint FUN_01209860(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  eax = (uint)(0u);
  fr = 0u;
  fr = edx & edx;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_120987d;
  ecx = (uint)((*(uint *)(ecx)));
  goto L_1209870;
L_1209870: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_120987d;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_1209870;
L_120987d: ;
  ghidra_edx = edx; return eax;
}

uint getIterator_4a4270(uint p_ecx) { return FUN_01209860(p_ecx); }

/* lifted from 0x01209880 (6 insns) */
uint FUN_01209880(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(ecx)));
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(ecx + eax * 4u + 0x4u)));
  ghidra_edx = edx; return eax;
}

uint getKey_4a4290(uint p_ecx, uint a0) { return FUN_01209880(p_ecx, a0); }

/* lifted from 0x012098a0 (6 insns) */
uint FUN_012098a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(ecx)));
  eax = (uint)((edx + eax * 2u + 0x2u));
  eax = (uint)((*(uint *)(ecx + eax * 4u)));
  ghidra_edx = edx; return eax;
}

uint getValue_4a42b0(uint p_ecx, uint a0) { return FUN_012098a0(p_ecx, a0); }

/* lifted from 0x012098c0 (14 insns) */
uint FUN_012098c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_12098de;
  ecx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((ecx + eax * 4u));
L_12098d1: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_12098de;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_12098d1;
L_12098de: ;
  ghidra_edx = edx; return eax;
}

uint getNext_4a42f0(uint p_ecx, uint a0) { return FUN_012098c0(p_ecx, a0); }

/* lifted from 0x012098f0 (7 insns) */
uint FUN_012098f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (ecx & 0xffffff00u) | ((uint)((((int)fa <= (int)fb)) ? 1u : 0u) & 0xffu);
  *(uchar *)(eax) = (uchar)((ecx & 0xffu));
  ghidra_edx = edx; return eax;
}

uint isValid_4a4320(uint p_ecx, uint a0, uint a1) { return FUN_012098f0(p_ecx, a0, a1); }

/* 0x0120998f: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0120998f() { ghidra_unimplemented("FUN_0120998f"); return 0u; }

uint LAB_0120998f() { ghidra_unimplemented("LAB_0120998f"); return 0u; }

/* lifted from 0x01209b70 (6 insns) */
uint FUN_01209b70(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fp[0] = (double)(*(float *)(esp + 0x4u));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(float *)(eax + 0x4cu) = (float)fp[0];
  *(uint *)(eax + 0x5cu) = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

uint hkSweptTransformUtil_setTimeInformation(uint a0, uint a1, uint a2) { return FUN_01209b70(a0, a1, a2); }

/* lifted from 0x01209c50 (243 insns) */
uint FUN_01209c50(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  double fp[8];
  double ftmp;
  uint fsw = 0u;
  esp = (uint)&stk[86]; stk[86] = 0u;
  stk[87] = a0;
  stk[88] = a1;
  stk[89] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x48u;
  fp[0] = (double)(*(float *)(ebp + 0xcu));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebp + 0x8u)));
  fp[0] = fp[0] - (double)*(float *)(edi + 0xcu);
  eax = (uint)((edi + 0x20u));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x30u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x34u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  fp[0] = fp[0] * (double)*(float *)(edi + 0x1cu);
  *(uint *)(esp + 0x38u) = (uint)(ecx);
  eax = (uint)((edi + 0x30u));
  *(float *)(esp + 0x14u) = (float)fp[0];
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x40u) = (uint)(ecx);
  fp[0] = (double)(*(float *)(esp + 0x40u));
  fp[0] = fp[0] + (double)*(float *)(esp + 0x30u);
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  fp[1] = (double)(*(float *)(esp + 0x34u));
  *(uint *)(esp + 0x44u) = (uint)(edx);
  fp[1] = fp[1] + (double)*(float *)(esp + 0x44u);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  fp[2] = (double)(*(float *)(esp + 0x48u));
  fp[2] = fp[2] + (double)*(float *)(esp + 0x38u);
  *(uint *)(esp + 0x4cu) = (uint)(edx);
  *(float *)(esp + 0x28u) = (float)fp[2];
  fp[2] = (double)(*(float *)(esp + 0x4cu));
  fp[2] = fp[2] + (double)*(float *)(esp + 0x3cu);
  *(float *)(esp + 0x2cu) = (float)fp[2];
  fp[2] = fp[2] * (double)*(float *)(esp + 0x2cu);
  fp[3] = (double)(*(float *)(esp + 0x28u));
  fp[3] = fp[3] * (double)*(float *)(esp + 0x28u);
  fp[2] = fp[2] + fp[3];
  fp[3] = (double)(fp[0]);
  fp[3] = fp[3] * fp[0];
  fp[2] = fp[2] + fp[3];
  fp[3] = (double)(fp[1]);
  fp[3] = fp[3] * fp[1];
  fp[2] = fp[2] + fp[3];
  fp[3] = (double)(*(float *)((uint)GIMG(0x1486d8cu)));
  fp[3] = fp[3] * fp[2];
  fp[3] = (double)*(float *)((uint)GIMG(0x148553cu)) - fp[3];
  fp[4] = (double)(fp[3]);
  fp[4] = fp[4] * fp[3];
  fp[4] = fp[4] * fp[2];
  fp[4] = fp[4] * (double)*(float *)((uint)GIMG(0x147105cu));
  fp[4] = (double)*(float *)((uint)GIMG(0x1485540u)) - fp[4];
  fp[4] = fp[4] * fp[3];
  *(float *)(esp + 0x18u) = (float)fp[4];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] * (double)*(float *)(esp + 0x18u);
  *(float *)(esp + 0x20u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x18u));
  fp[1] = fp[1] * fp[0];
  *(float *)(esp + 0x24u) = (float)fp[1];
  fp[0] = (double)(*(float *)(esp + 0x28u));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x18u);
  *(float *)(esp + 0x28u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x18u);
  *(float *)(esp + 0x2cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x14u));
  fsw = (fsw & ~0x4500u) | GFCOM(fp[0], (double)*(float *)((uint)GIMG(0x147105cu)));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  fp[0] = fp[0] + fp[0];
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x5u;
  if (GPF(fr)) goto L_1209db6;
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x1485718u)));
  fp[0] = fp[0] - (double)*(float *)(esp + 0x18u);
  *(float *)(esp + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x18u));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x20u);
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x30u);
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x34u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x1cu);
  fp[2] = (double)(*(float *)(esp + 0x18u));
  fp[2] = fp[2] * (double)*(float *)(esp + 0x24u);
  fp[1] = fp[1] + fp[2];
  *(float *)(esp + 0x24u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x38u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x1cu);
  fp[2] = (double)(*(float *)(esp + 0x28u));
  fp[2] = fp[2] * (double)*(float *)(esp + 0x18u);
  fp[1] = fp[1] + fp[2];
  *(float *)(esp + 0x28u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x3cu));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x1cu);
  fp[2] = (double)(*(float *)(esp + 0x2cu));
  goto L_1209e14;
L_1209db6: ;
  fp[0] = fp[0] - (double)*(float *)((uint)GIMG(0x1485718u));
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x1485718u)));
  fp[0] = fp[0] - (double)*(float *)(esp + 0x18u);
  *(float *)(esp + 0x1cu) = (float)fp[0];
  fp[0] = fp[0] * (double)*(float *)(esp + 0x20u);
  fp[1] = (double)(*(float *)(esp + 0x18u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x40u);
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x44u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x18u);
  fp[2] = (double)(*(float *)(esp + 0x1cu));
  fp[2] = fp[2] * (double)*(float *)(esp + 0x24u);
  fp[1] = fp[1] + fp[2];
  *(float *)(esp + 0x24u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x28u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x1cu);
  fp[2] = (double)(*(float *)(esp + 0x48u));
  fp[2] = fp[2] * (double)*(float *)(esp + 0x18u);
  fp[1] = fp[1] + fp[2];
  *(float *)(esp + 0x28u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x2cu));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x1cu);
  fp[2] = (double)(*(float *)(esp + 0x4cu));
L_1209e14: ;
  fp[2] = fp[2] * (double)*(float *)(esp + 0x18u);
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[1]);
  fp[2] = fp[2] * fp[1];
  fp[3] = (double)(*(float *)(esp + 0x28u));
  fp[3] = fp[3] * (double)*(float *)(esp + 0x28u);
  fp[2] = fp[2] + fp[3];
  fp[3] = (double)(fp[0]);
  fp[3] = fp[3] * fp[0];
  fp[2] = fp[2] + fp[3];
  fp[3] = (double)(*(float *)(esp + 0x24u));
  fp[3] = fp[3] * (double)*(float *)(esp + 0x24u);
  fp[2] = fp[2] + fp[3];
  fp[3] = (double)(*(float *)((uint)GIMG(0x1485370u)));
  fp[4] = (double)(fp[2]);
  fsw = (fsw & ~0x4500u) | GFCOM(fp[4], fp[3]);
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_1209e53;
  fp[2] = ghidra_sqrt(fp[2]);
  fp[2] = (double)*(float *)((uint)GIMG(0x1485718u)) / fp[2];
  goto L_1209e5b;
L_1209e53: ;
  fp[2] = (double)(*(float *)((uint)GIMG(0x1485370u)));
L_1209e5b: ;
  fp[3] = (double)(fp[2]);
  esi = (uint)((*(uint *)(ebp + 0x10u)));
  fp[3] = fp[3] * fp[0];
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp + 0x24u) = (float)fp[3];
  fp[3] = (double)(*(float *)(esp + 0x28u));
  fp[3] = fp[3] * fp[2];
  *(float *)(esp + 0x28u) = (float)fp[3];
  fp[3] = (double)(*(float *)(esp + 0x2cu));
  fp[3] = fp[3] * fp[2];
  *(float *)(esp + 0x2cu) = (float)fp[3];
  fp[2] = fp[2] * fp[1];
  *(float *)(esp + 0x30u) = (float)fp[2];
  hkRotation_set(ecx, *(uint *)esp);
  esp += 0x4u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1485718u)));
  fp[0] = fp[0] - (double)*(float *)(esp + 0x14u);
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[1] = fp[1] * (double)*(float *)(edi + 0x10u);
  fp[2] = (double)(fp[0]);
  fp[2] = fp[2] * (double)*(float *)(edi);
  fp[1] = fp[1] + fp[2];
  *(float *)(esi + 0x30u) = (float)fp[1];
  fp[1] = (double)(fp[0]);
  fp[1] = fp[1] * (double)*(float *)(edi + 0x4u);
  fp[2] = (double)(*(float *)(esp + 0x14u));
  fp[2] = fp[2] * (double)*(float *)(edi + 0x14u);
  fp[1] = fp[1] + fp[2];
  *(float *)(esi + 0x34u) = (float)fp[1];
  fp[1] = (double)(fp[0]);
  fp[1] = fp[1] * (double)*(float *)(edi + 0x8u);
  fp[2] = (double)(*(float *)(esp + 0x14u));
  fp[2] = fp[2] * (double)*(float *)(edi + 0x18u);
  fp[1] = fp[1] + fp[2];
  *(float *)(esi + 0x38u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[1] = fp[1] * (double)*(float *)(edi + 0x1cu);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] * (double)*(float *)(edi + 0xcu);
  fp[0] = fp[0] + fp[1];
  *(float *)(esi + 0x3cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(edi + 0x40u));
  fp[1] = (double)(*(float *)(edi + 0x44u));
  fp[2] = (double)(*(float *)(edi + 0x48u));
  fp[3] = (double)(fp[2]);
  fp[3] = fp[3] * (double)*(float *)(esi + 0x20u);
  fp[4] = (double)(fp[1]);
  fp[4] = fp[4] * (double)*(float *)(esi + 0x10u);
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(fp[0]);
  fp[4] = fp[4] * (double)*(float *)(esi);
  fp[3] = fp[3] + fp[4];
  *(float *)(esp + 0x40u) = (float)fp[3];
  fp[3] = (double)(fp[2]);
  fp[3] = fp[3] * (double)*(float *)(esi + 0x24u);
  fp[4] = (double)(fp[1]);
  fp[4] = fp[4] * (double)*(float *)(esi + 0x14u);
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(fp[0]);
  fp[4] = fp[4] * (double)*(float *)(esi + 0x4u);
  fp[3] = fp[3] + fp[4];
  *(float *)(esp + 0x44u) = (float)fp[3];
  fp[2] = fp[2] * (double)*(float *)(esi + 0x28u);
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  fp[2] = fp[2] * (double)*(float *)(esi + 0x18u);
  fp[1] = fp[1] + fp[2];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] * (double)*(float *)(esi + 0x8u);
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esi + 0x30u));
  fp[1] = fp[1] - (double)*(float *)(esp + 0x40u);
  *(float *)(esi + 0x30u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esi + 0x34u));
  fp[1] = fp[1] - (double)*(float *)(esp + 0x44u);
  *(float *)(esi + 0x34u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esi + 0x38u));
  fp[1] = fp[1] - fp[0];
  *(float *)(esi + 0x38u) = (float)fp[1];
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x3cu) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkSweptTransformUtil_lerp2(uint a0, uint a1, uint a2) { return FUN_01209c50(a0, a1, a2); }

/* lifted from 0x0120a570 (273 insns) */
uint FUN_0120a570(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  double fp[8];
  double ftmp;
  uint fsw = 0u;
  esp = (uint)&stk[82]; stk[82] = 0u;
  stk[83] = a0;
  stk[84] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x38u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0xcu)));
  fp[0] = (double)(*(float *)(esi + 0x4cu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = (double)(*(float *)(ebp + 0x8u));
  fsw = (fsw & ~0x4500u) | GFCOM(fp[1], fp[0]);
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x41u;
  if ((fr == 0u)) goto L_120a592;
  *(float *)(ebp + 0x8u) = (float)fp[0];
  goto L_120a594;
L_120a592: ;
L_120a594: ;
  fp[0] = (double)(*(float *)(ebp + 0x8u));
  edx = (uint)((esi + 0x60u));
  fp[0] = fp[0] - (double)*(float *)(esi + 0x4cu);
  eax = (uint)(edx);
  edi = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x20u) = (uint)(edi);
  edi = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x24u) = (uint)(edi);
  edi = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  ecx = (uint)((esi + 0x70u));
  *(uint *)(esp + 0x28u) = (uint)(edi);
  eax = (uint)(ecx);
  edi = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x30u) = (uint)(edi);
  edi = (uint)((*(uint *)(eax + 0x4u)));
  fp[0] = fp[0] * (double)*(float *)(esi + 0x5cu);
  fp[1] = (double)(*(float *)(esp + 0x30u));
  *(uint *)(esp + 0x34u) = (uint)(edi);
  fp[1] = fp[1] + (double)*(float *)(esp + 0x20u);
  edi = (uint)((*(uint *)(eax + 0x8u)));
  fp[2] = (double)(*(float *)(esp + 0x34u));
  eax = (uint)((*(uint *)(eax + 0xcu)));
  fp[2] = fp[2] + (double)*(float *)(esp + 0x24u);
  *(uint *)(esp + 0x38u) = (uint)(edi);
  fp[3] = (double)(*(float *)(esp + 0x38u));
  *(uint *)(esp + 0x3cu) = (uint)(eax);
  fp[3] = fp[3] + (double)*(float *)(esp + 0x28u);
  *(float *)(esp + 0x18u) = (float)fp[3];
  fp[3] = (double)(*(float *)(esp + 0x3cu));
  fp[3] = fp[3] + (double)*(float *)(esp + 0x2cu);
  *(float *)(esp + 0x1cu) = (float)fp[3];
  fp[3] = fp[3] * (double)*(float *)(esp + 0x1cu);
  fp[4] = (double)(*(float *)(esp + 0x18u));
  fp[4] = fp[4] * (double)*(float *)(esp + 0x18u);
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(fp[2]);
  fp[4] = fp[4] * fp[2];
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(fp[1]);
  fp[4] = fp[4] * fp[1];
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(*(float *)((uint)GIMG(0x1486d8cu)));
  fp[4] = fp[4] * fp[3];
  fp[4] = (double)*(float *)((uint)GIMG(0x148553cu)) - fp[4];
  fp[5] = (double)(fp[4]);
  fp[5] = fp[5] * fp[4];
  fp[5] = fp[5] * fp[3];
  fp[5] = fp[5] * (double)*(float *)((uint)GIMG(0x147105cu));
  fp[5] = (double)*(float *)((uint)GIMG(0x1485540u)) - fp[5];
  fp[5] = fp[5] * fp[4];
  *(float *)(esp + 0x14u) = (float)fp[5];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  fp[2] = fp[2] * (double)*(float *)(esp + 0x14u);
  *(float *)(ecx) = (float)fp[2];
  fp[1] = fp[1] * (double)*(float *)(esp + 0x14u);
  *(float *)(ecx + 0x4u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x18u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x14u);
  *(float *)(ecx + 0x8u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x14u);
  *(float *)(ecx + 0xcu) = (float)fp[1];
  fsw = (fsw & ~0x4500u) | GFCOM(fp[0], (double)*(float *)((uint)GIMG(0x147105cu)));
  fp[1] = (double)(fp[0]);
  fp[1] = fp[1] + fp[0];
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x5u;
  if (GPF(fr)) goto L_120a6c0;
  fp[2] = (double)(*(float *)((uint)GIMG(0x1485718u)));
  fp[2] = fp[2] - fp[1];
  fp[3] = (double)(fp[1]);
  fp[3] = fp[3] * (double)*(float *)(ecx);
  fp[4] = (double)(fp[2]);
  fp[4] = fp[4] * (double)*(float *)(esp + 0x20u);
  fp[3] = fp[3] + fp[4];
  *(float *)(ecx) = (float)fp[3];
  fp[3] = (double)(*(float *)(esp + 0x24u));
  fp[3] = fp[3] * fp[2];
  fp[4] = (double)(fp[1]);
  fp[4] = fp[4] * (double)*(float *)(ecx + 0x4u);
  fp[3] = fp[3] + fp[4];
  *(float *)(ecx + 0x4u) = (float)fp[3];
  fp[3] = (double)(fp[1]);
  fp[3] = fp[3] * (double)*(float *)(ecx + 0x8u);
  fp[4] = (double)(*(float *)(esp + 0x28u));
  fp[4] = fp[4] * fp[2];
  fp[3] = fp[3] + fp[4];
  *(float *)(ecx + 0x8u) = (float)fp[3];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  fp[2] = fp[2] * (double)*(float *)(ecx + 0xcu);
  fp[3] = (double)(*(float *)(esp + 0x2cu));
  goto L_120a703;
L_120a6c0: ;
  fp[1] = fp[1] - (double)*(float *)((uint)GIMG(0x1485718u));
  fp[2] = (double)(*(float *)((uint)GIMG(0x1485718u)));
  fp[2] = fp[2] - fp[1];
  fp[3] = (double)(fp[2]);
  fp[3] = fp[3] * (double)*(float *)(ecx);
  fp[4] = (double)(fp[1]);
  fp[4] = fp[4] * (double)*(float *)(esp + 0x30u);
  fp[3] = fp[3] + fp[4];
  *(float *)(ecx) = (float)fp[3];
  fp[3] = (double)(*(float *)(esp + 0x34u));
  fp[3] = fp[3] * fp[1];
  fp[4] = (double)(fp[2]);
  fp[4] = fp[4] * (double)*(float *)(ecx + 0x4u);
  fp[3] = fp[3] + fp[4];
  *(float *)(ecx + 0x4u) = (float)fp[3];
  fp[3] = (double)(fp[2]);
  fp[3] = fp[3] * (double)*(float *)(ecx + 0x8u);
  fp[4] = (double)(*(float *)(esp + 0x38u));
  fp[4] = fp[4] * fp[1];
  fp[3] = fp[3] + fp[4];
  *(float *)(ecx + 0x8u) = (float)fp[3];
  fp[2] = fp[2] * (double)*(float *)(ecx + 0xcu);
  fp[3] = (double)(*(float *)(esp + 0x3cu));
L_120a703: ;
  fp[3] = fp[3] * fp[1];
  fp[2] = fp[2] + fp[3];
  *(float *)(ecx + 0xcu) = (float)fp[2];
  fp[1] = (double)(*(float *)(ecx + 0xcu));
  fp[2] = (double)(*(float *)(ecx + 0x8u));
  fp[3] = (double)(*(float *)(ecx + 0x4u));
  fp[4] = (double)(*(float *)(ecx));
  fp[5] = (double)(fp[4]);
  fp[5] = fp[5] * fp[4];
  fp[6] = (double)(fp[3]);
  fp[6] = fp[6] * fp[3];
  fp[5] = fp[5] + fp[6];
  fp[6] = (double)(fp[2]);
  fp[6] = fp[6] * fp[2];
  fp[5] = fp[5] + fp[6];
  fp[6] = (double)(fp[1]);
  fp[6] = fp[6] * fp[1];
  fp[5] = fp[5] + fp[6];
  fp[1] = fp[5];
  fp[2] = (double)(*(float *)((uint)GIMG(0x1485370u)));
  fp[3] = (double)(fp[1]);
  fsw = (fsw & ~0x4500u) | GFCOM(fp[3], fp[2]);
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_120a750;
  fp[1] = ghidra_sqrt(fp[1]);
  fp[1] = (double)*(float *)((uint)GIMG(0x1485718u)) / fp[1];
  goto L_120a758;
L_120a750: ;
  fp[1] = (double)(*(float *)((uint)GIMG(0x1485370u)));
L_120a758: ;
  fp[2] = (double)(fp[1]);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[2] = fp[2] * (double)*(float *)(ecx);
  *(float *)(ecx) = (float)fp[2];
  fp[2] = (double)(fp[1]);
  fp[2] = fp[2] * (double)*(float *)(ecx + 0x4u);
  *(float *)(ecx + 0x4u) = (float)fp[2];
  fp[2] = (double)(fp[1]);
  fp[2] = fp[2] * (double)*(float *)(ecx + 0x8u);
  *(float *)(ecx + 0x8u) = (float)fp[2];
  fp[1] = fp[1] * (double)*(float *)(ecx + 0xcu);
  *(float *)(ecx + 0xcu) = (float)fp[1];
  eax = (uint)((*(uint *)(ecx)));
  fp[1] = (double)(*(float *)((uint)GIMG(0x1485718u)));
  *(uint *)(edx) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  fp[1] = fp[1] - fp[0];
  *(uint *)(edx + 0x4u) = (uint)(eax);
  fp[2] = (double)(fp[0]);
  eax = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(edx + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx + 0xcu)));
  *(uint *)(edx + 0xcu) = (uint)(eax);
  fp[2] = fp[2] * (double)*(float *)(esi + 0x50u);
  fp[3] = (double)(fp[1]);
  ecx = (uint)(esi);
  fp[3] = fp[3] * (double)*(float *)(esi + 0x40u);
  fp[2] = fp[2] + fp[3];
  *(float *)(esi + 0x50u) = (float)fp[2];
  fp[2] = (double)(fp[0]);
  fp[2] = fp[2] * (double)*(float *)(esi + 0x54u);
  fp[3] = (double)(fp[1]);
  fp[3] = fp[3] * (double)*(float *)(esi + 0x44u);
  fp[2] = fp[2] + fp[3];
  *(float *)(esi + 0x54u) = (float)fp[2];
  fp[2] = (double)(fp[0]);
  fp[2] = fp[2] * (double)*(float *)(esi + 0x58u);
  fp[3] = (double)(fp[1]);
  fp[3] = fp[3] * (double)*(float *)(esi + 0x48u);
  fp[2] = fp[2] + fp[3];
  *(float *)(esi + 0x58u) = (float)fp[2];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] * (double)*(float *)(esi + 0x5cu);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] * (double)*(float *)(esi + 0x4cu);
  fp[0] = fp[0] + fp[1];
  *(float *)(esi + 0x5cu) = (float)fp[0];
  edx = (uint)((*(uint *)(esi + 0x50u)));
  *(uint *)(esi + 0x40u) = (uint)(edx);
  eax = (uint)((*(uint *)(esi + 0x54u)));
  *(uint *)(esi + 0x44u) = (uint)(eax);
  edx = (uint)((*(uint *)(esi + 0x58u)));
  *(uint *)(esi + 0x48u) = (uint)(edx);
  eax = (uint)((*(uint *)(esi + 0x5cu)));
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  *(uint *)(esi + 0x4cu) = (uint)(eax);
  *(uint *)(esi + 0x4cu) = (uint)(edx);
  *(uint *)(esi + 0x5cu) = (uint)(0x0u);
  hkRotation_set(ecx, *(uint *)esp);
  esp += 0x4u;
  fp[0] = (double)(*(float *)(esi + 0x80u));
  fp[1] = (double)(*(float *)(esi + 0x84u));
  fp[2] = (double)(*(float *)(esi + 0x88u));
  fp[3] = (double)(fp[2]);
  fp[3] = fp[3] * (double)*(float *)(esi + 0x20u);
  fp[4] = (double)(fp[1]);
  fp[4] = fp[4] * (double)*(float *)(esi + 0x10u);
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(fp[0]);
  fp[4] = fp[4] * (double)*(float *)(esi);
  fp[3] = fp[3] + fp[4];
  *(float *)(esp + 0x30u) = (float)fp[3];
  fp[3] = (double)(fp[2]);
  fp[3] = fp[3] * (double)*(float *)(esi + 0x24u);
  fp[4] = (double)(fp[1]);
  fp[4] = fp[4] * (double)*(float *)(esi + 0x14u);
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(fp[0]);
  fp[4] = fp[4] * (double)*(float *)(esi + 0x4u);
  fp[3] = fp[3] + fp[4];
  *(float *)(esp + 0x34u) = (float)fp[3];
  fp[2] = fp[2] * (double)*(float *)(esi + 0x28u);
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fp[2] = fp[2] * (double)*(float *)(esi + 0x18u);
  fp[1] = fp[1] + fp[2];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] * (double)*(float *)(esi + 0x8u);
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esi + 0x50u));
  fp[1] = fp[1] - (double)*(float *)(esp + 0x2cu);
  *(float *)(esi + 0x30u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esi + 0x54u));
  fp[1] = fp[1] - (double)*(float *)(esp + 0x30u);
  *(float *)(esi + 0x34u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esi + 0x58u));
  fp[1] = fp[1] - fp[0];
  *(float *)(esi + 0x38u) = (float)fp[1];
  eax = (uint)((*(uint *)(esi + 0x5cu)));
  *(uint *)(esi + 0x3cu) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint freezeMotionState(uint a0, uint a1) { return FUN_0120a570(a0, a1); }

/* lifted from 0x0120abc0 (40 insns) */
uint FUN_0120abc0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(ecx + 0xcu) = (uint)(edx);
  esi = (uint)((*(uint *)(eax)));
  *(uint *)(ecx + 0x10u) = (uint)(esi);
  esi = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x14u) = (uint)(esi);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ecx + 0x18u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x1cu) = (uint)(edx);
  esi = (uint)((*(uint *)(eax)));
  *(uint *)(ecx + 0x20u) = (uint)(esi);
  esi = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x24u) = (uint)(esi);
  esi = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ecx + 0x28u) = (uint)(esi);
  esi = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(ecx + 0x2cu) = (uint)(esi);
  esi = (uint)((*(uint *)(eax)));
  *(uint *)(ecx + 0x30u) = (uint)(esi);
  esi = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x34u) = (uint)(esi);
  esi = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ecx + 0x38u) = (uint)(esi);
  eax = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(ecx + 0x3cu) = (uint)(eax);
  *(uint *)(ecx + 0x4cu) = (uint)(edx);
  *(uint *)(ecx + 0x48u) = (uint)(edx);
  *(uint *)(ecx + 0x44u) = (uint)(edx);
  *(uint *)(ecx + 0x40u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkSweptTransform_initSweptTransform(uint p_ecx, uint a0, uint a1) { return FUN_0120abc0(p_ecx, a0, a1); }

/* lifted from 0x0120ad30 (52 insns) */
uint FUN_0120ad30(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)(eax);
  fb = (0x17u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fa = edx; fb = 0xffu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0x7fu;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  ebx = (uint)((edx - 0x17u));
  ecx = (uint)((ebx - 0x1u));
  fb = (0x1fu) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ebp = (uint)(ecx);
  fa = edi; fb = 0x7fffffffu;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  ebp = (uint)(~ebp & 0xffffffffu);
  fa = ebx; fb = ebp;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  esi = (uint)(0x17u);
  fa = esi; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x1fu) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  edi = (uint)(~edi & 0xffffffffu);
  fa = eax; fb = edi;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x17u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)(0xff800000u);
  fb = ((ecx & 0xffu)) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(eax);
  fa = eax; fb = 0x7fffffu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x800000u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = ebp;
  fr = (fa | fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax; fb = edi;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(eax);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((edi + edi * 1u - 0x1u));
  fa = eax; fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1fu) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  edx = (uint)(~edx & 0xffffffffu);
  ecx = (uint)(esi);
  fa = eax; fb = edx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkFloatToInt(uint a0) { return FUN_0120ad30(a0); }

/* lifted from 0x0120adb0 (48 insns) */
uint FUN_0120adb0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  double fp[8];
  double ftmp;
  uint fsw = 0u;
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  fp[0] = (double)(*(float *)(esp + 0x4u));
  fp[0] = ghidra_fabs(fp[0]);
  fp[1] = (double)(*(float *)(esp + 0x8u));
  fp[1] = ghidra_fabs(fp[1]);
  fp[2] = (double)(fp[0]);
  fsw = (fsw & ~0x4500u) | GFCOM(fp[2], fp[1]);
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x41u;
  if (GPF(fr)) goto L_120adeb;
  fp[1] = fp[1] + (double)*(float *)((uint)GIMG(0x14f8ff8u));
  fp[0] = fp[0] / fp[1];
  fp[1] = (double)(fp[0]);
  fp[1] = fp[1] * fp[0];
  fp[2] = (double)(*(float *)((uint)GIMG(0x14f9000u)));
  fp[2] = fp[2] * fp[1];
  fp[2] = fp[0] - fp[2];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  fp[2] = fp[2] * fp[0];
  fp[2] = fp[2] * (double)*(float *)((uint)GIMG(0x14f8ffcu));
  fp[1] = fp[1] - fp[2];
  goto L_120ae15;
L_120adeb: ;
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] + (double)*(float *)((uint)GIMG(0x14f8ff8u));
  fp[0] = fp[0] / fp[1];
  fp[1] = (double)(fp[0]);
  fp[1] = fp[1] * fp[0];
  fp[2] = (double)(*(float *)((uint)GIMG(0x14f9000u)));
  fp[2] = fp[2] * fp[1];
  fp[2] = fp[0] - fp[2];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  fp[2] = fp[2] * fp[0];
  fp[2] = fp[2] * (double)*(float *)((uint)GIMG(0x14f8ffcu));
  fp[1] = fp[1] - fp[2];
  fp[1] = (double)*(float *)((uint)GIMG(0x14479f8u)) - fp[1];
L_120ae15: ;
  fp[0] = fp[1];
  fp[1] = (double)(*(float *)(esp + 0x8u));
  fsw = (fsw & ~0x4500u) | GFCOM(fp[1], (double)*(float *)((uint)GIMG(0x1485370u)));
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x5u;
  if (GPF(fr)) goto L_120ae2e;
  fp[0] = (double)*(float *)((uint)GIMG(0x14f8ff4u)) - fp[0];
L_120ae2e: ;
  fp[1] = (double)(*(float *)(esp + 0x4u));
  fsw = (fsw & ~0x4500u) | GFCOM(fp[1], (double)*(float *)((uint)GIMG(0x1485370u)));
  eax = (eax & 0xffff0000u) | ((uint)(fsw) & 0xffffu);
  fr = ((eax >> 8) & 0xffu) & 0x5u;
  if (GPF(fr)) goto L_120ae41;
  fp[0] = -fp[0];
L_120ae41: ;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

uint hkMath_atan2fApproximation(uint a0, uint a1) { return FUN_0120adb0(a0, a1); }

/* lifted from 0x0120ae50 (147 insns) */
uint FUN_0120ae50(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fp[0] = (double)(*(float *)(eax));
  fp[0] = fp[0] - (double)*(float *)(ecx);
  *(float *)(eax) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x4u);
  *(float *)(eax + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x8u);
  *(float *)(eax + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xcu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xcu);
  *(float *)(eax + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x10u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x10u);
  *(float *)(eax + 0x10u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x14u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x14u);
  *(float *)(eax + 0x14u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x18u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x18u);
  *(float *)(eax + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x1cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x1cu);
  *(float *)(eax + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x20u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x20u);
  *(float *)(eax + 0x20u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x24u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x24u);
  *(float *)(eax + 0x24u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x28u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x28u);
  *(float *)(eax + 0x28u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x2cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x2cu);
  *(float *)(eax + 0x2cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x30u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x30u);
  *(float *)(eax + 0x30u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x34u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x34u);
  *(float *)(eax + 0x34u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x38u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x38u);
  *(float *)(eax + 0x38u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x3cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x3cu);
  *(float *)(eax + 0x3cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x40u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x40u);
  *(float *)(eax + 0x40u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x44u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x44u);
  *(float *)(eax + 0x44u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x48u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x48u);
  *(float *)(eax + 0x48u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x4cu);
  *(float *)(eax + 0x4cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x50u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x50u);
  *(float *)(eax + 0x50u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x54u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x54u);
  *(float *)(eax + 0x54u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x58u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x58u);
  *(float *)(eax + 0x58u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x5cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x5cu);
  *(float *)(eax + 0x5cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x60u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x60u);
  *(float *)(eax + 0x60u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x64u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x64u);
  *(float *)(eax + 0x64u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x68u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x68u);
  *(float *)(eax + 0x68u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x6cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x6cu);
  *(float *)(eax + 0x6cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x70u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x70u);
  *(float *)(eax + 0x70u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x74u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x74u);
  *(float *)(eax + 0x74u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x78u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x78u);
  *(float *)(eax + 0x78u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x7cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x7cu);
  *(float *)(eax + 0x7cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x80u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x80u);
  *(float *)(eax + 0x80u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x84u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x84u);
  *(float *)(eax + 0x84u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x88u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x88u);
  *(float *)(eax + 0x88u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x8cu);
  *(float *)(eax + 0x8cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x90u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x90u);
  *(float *)(eax + 0x90u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x94u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x94u);
  *(float *)(eax + 0x94u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x98u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x98u);
  *(float *)(eax + 0x98u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x9cu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0x9cu);
  *(float *)(eax + 0x9cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xa0u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xa0u);
  *(float *)(eax + 0xa0u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xa4u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xa4u);
  *(float *)(eax + 0xa4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xa8u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xa8u);
  *(float *)(eax + 0xa8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xacu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xacu);
  *(float *)(eax + 0xacu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xb0u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xb0u);
  *(float *)(eax + 0xb0u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xb4u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xb4u);
  *(float *)(eax + 0xb4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xb8u));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xb8u);
  *(float *)(eax + 0xb8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xbcu));
  fp[0] = fp[0] - (double)*(float *)(ecx + 0xbcu);
  *(float *)(eax + 0xbcu) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

uint hkMatrix6SetMul(uint a0, uint a1) { return FUN_0120ae50(a0, a1); }

/* lifted from 0x0120b1b0 (90 insns) */
uint FUN_0120b1b0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x14u)));
  *(uint *)(eax + 0x14u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x28u)));
  *(uint *)(eax + 0x28u) = (uint)(edx);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(eax + 0xcu) = (uint)(edx);
  *(uint *)(eax + 0x1cu) = (uint)(edx);
  *(uint *)(eax + 0x2cu) = (uint)(edx);
  esi = (uint)((*(uint *)(ecx + 0x10u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x10u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x20u)));
  *(uint *)(eax + 0x8u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x20u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x24u)));
  *(uint *)(eax + 0x18u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x18u)));
  *(uint *)(eax + 0x24u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x60u)));
  *(uint *)(eax + 0x30u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x74u)));
  *(uint *)(eax + 0x44u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x88u)));
  *(uint *)(eax + 0x58u) = (uint)(esi);
  *(uint *)(eax + 0x3cu) = (uint)(edx);
  *(uint *)(eax + 0x4cu) = (uint)(edx);
  *(uint *)(eax + 0x5cu) = (uint)(edx);
  esi = (uint)((*(uint *)(ecx + 0x70u)));
  *(uint *)(eax + 0x34u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x64u)));
  *(uint *)(eax + 0x40u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x80u)));
  *(uint *)(eax + 0x38u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x68u)));
  *(uint *)(eax + 0x50u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x84u)));
  *(uint *)(eax + 0x48u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x78u)));
  *(uint *)(eax + 0x54u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x30u)));
  *(uint *)(eax + 0x60u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x44u)));
  *(uint *)(eax + 0x74u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x58u)));
  *(uint *)(eax + 0x88u) = (uint)(esi);
  *(uint *)(eax + 0x6cu) = (uint)(edx);
  *(uint *)(eax + 0x7cu) = (uint)(edx);
  *(uint *)(eax + 0x8cu) = (uint)(edx);
  esi = (uint)((*(uint *)(ecx + 0x40u)));
  *(uint *)(eax + 0x64u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x34u)));
  *(uint *)(eax + 0x70u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x50u)));
  *(uint *)(eax + 0x68u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x38u)));
  *(uint *)(eax + 0x80u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x54u)));
  *(uint *)(eax + 0x78u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x48u)));
  *(uint *)(eax + 0x84u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0x90u)));
  *(uint *)(eax + 0x90u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0xa4u)));
  *(uint *)(eax + 0xa4u) = (uint)(esi);
  esi = (uint)((*(uint *)(ecx + 0xb8u)));
  *(uint *)(eax + 0xb8u) = (uint)(esi);
  *(uint *)(eax + 0x9cu) = (uint)(edx);
  *(uint *)(eax + 0xacu) = (uint)(edx);
  *(uint *)(eax + 0xbcu) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0xa0u)));
  *(uint *)(eax + 0x94u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x94u)));
  *(uint *)(eax + 0xa0u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0xb0u)));
  *(uint *)(eax + 0x98u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x98u)));
  *(uint *)(eax + 0xb0u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0xb4u)));
  *(uint *)(eax + 0xa8u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0xa8u)));
  *(uint *)(eax + 0xb4u) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkPoweredChain_CalculateVelocities(uint a0, uint a1) { return FUN_0120b1b0(a0, a1); }

/* lifted from 0x0120b890 (18 insns) */
uint FUN_0120b890(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  *(ushort *)(esi + 0x6u) = (ushort)(0x1u);
  *(uint *)(esi + 0x8u) = (uint)(eax);
  *(uint *)(esi + 0xcu) = (uint)(eax);
  *(uint *)(esi + 0x14u) = (uint)(eax);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x14a6ee8u)));
  *(uint *)(esi + 0x18u) = (uint)(ecx);
  if ((fa == fb)) goto L_120b8c1;
  FUN_01082590(ecx);
L_120b8c1: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint hkUnaryAction_hkUnaryAction_4aecc0(uint p_ecx, uint a0, uint a1) { return FUN_0120b890(p_ecx, a0, a1); }

/* lifted from 0x0120b8d0 (7 insns) */
uint FUNCI_0120b8d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_120b8e2;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = FUNCI_01086030(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_120b8e2: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120b9ac (7 insns) [esp_unbalanced] */
uint FUN_0120b9ac(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  ecx = (uint)((*(uint *)(esi + 0x1cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_120b9b8;
  FUN_01082590(ecx);
L_120b9b8: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0120b9ac(uint a0, uint a1, uint a2) { return FUN_0120b9ac(a0, a1, a2); }

/* lifted from 0x0120bb70 (36 insns) */
uint FUNCI_0120bb70(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[89];
  esp = (uint)&stk[69]; stk[69] = 0u;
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
  stk[82] = a12;
  stk[83] = a13;
  stk[84] = a14;
  stk[85] = a15;
  stk[86] = a16;
  stk[87] = a17;
  stk[88] = a18;
  eax = (uint)((*(uint *)((uint)GIMG(0x171e744u))));
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_120bb8b;
  fa = eax; fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x171e744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x171e740u)) = (uint)(((uint)FUN_0120bbf0));
L_120bb8b: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x171e73cu))));
  fr = edx & edx;
  ecx = (uint)(edx);
  if ((!(fr == 0u))) goto L_120bb9c;
  ecx = (uint)(((uint)GIMG(0x171e740u)));
L_120bb9c: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_120bbe1;
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_120bbb7;
  fa = eax; fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x171e744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x171e740u)) = (uint)(((uint)FUN_0120bbf0));
L_120bbb7: ;
  fr = edx & edx;
  eax = (uint)(edx);
  if ((!(fr == 0u))) goto L_120bbc2;
  eax = (uint)(((uint)GIMG(0x171e740u)));
L_120bbc2: ;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  ecx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(eax));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
L_120bbe1: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120bbf0 (23 insns) */
uint FUNCI_0120bbf0(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[138];
  esp = (uint)&stk[132]; stk[132] = 0u;
  stk[133] = a0;
  stk[134] = a1;
  stk[135] = a2;
  stk[136] = a3;
  stk[137] = a4;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  esp -= 0x100u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(0x100u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_0120bc40(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x10u))) & 0xffu);
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_120bc30;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)((uint)GIMG(0x13cc164u))));
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(OutputDebugStringA(*(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(((uint)GIMG(0x1401b70u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(OutputDebugStringA(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_120bc30: ;
  esp += 0x100u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120bca4 (2 insns) */
uint FUN_0120bca4(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9150u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bca4(void) { return FUN_0120bca4(); }

/* lifted from 0x0120bcd2 (2 insns) */
uint FUN_0120bcd2(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9194u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bcd2(void) { return FUN_0120bcd2(); }

/* lifted from 0x0120bcfa (2 insns) */
uint FUN_0120bcfa(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f91e4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bcfa(void) { return FUN_0120bcfa(); }

/* lifted from 0x0120bd23 (2 insns) */
uint FUN_0120bd23(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9218u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bd23(void) { return FUN_0120bd23(); }

/* lifted from 0x0120bdb2 (2 insns) */
uint FUN_0120bdb2(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f923cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bdb2(void) { return FUN_0120bdb2(); }

/* lifted from 0x0120bdf4 (2 insns) */
uint FUN_0120bdf4(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9298u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bdf4(void) { return FUN_0120bdf4(); }

/* lifted from 0x0120be08 (2 insns) */
uint FUN_0120be08(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f92c4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120be08(void) { return FUN_0120be08(); }

/* lifted from 0x0120be3a (2 insns) */
uint FUN_0120be3a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f92f0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120be3a(void) { return FUN_0120be3a(); }

/* lifted from 0x0120be63 (2 insns) */
uint FUN_0120be63(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9324u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120be63(void) { return FUN_0120be63(); }

/* lifted from 0x0120be78 (2 insns) */
uint FUN_0120be78(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9350u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120be78(void) { return FUN_0120be78(); }

/* lifted from 0x0120beb2 (2 insns) */
uint FUN_0120beb2(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9384u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120beb2(void) { return FUN_0120beb2(); }

/* lifted from 0x0120bec8 (2 insns) */
uint FUN_0120bec8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f93b0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bec8(void) { return FUN_0120bec8(); }

/* lifted from 0x0120bef0 (2 insns) */
uint FUN_0120bef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f93e4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bef0(void) { return FUN_0120bef0(); }

/* lifted from 0x0120bf1a (2 insns) */
uint FUN_0120bf1a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9410u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bf1a(void) { return FUN_0120bf1a(); }

/* lifted from 0x0120bf38 (2 insns) */
uint FUN_0120bf38(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f943cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bf38(void) { return FUN_0120bf38(); }

/* lifted from 0x0120bf58 (2 insns) */
uint FUN_0120bf58(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9468u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bf58(void) { return FUN_0120bf58(); }

/* lifted from 0x0120bf8e (2 insns) */
uint FUN_0120bf8e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f94a4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bf8e(void) { return FUN_0120bf8e(); }

/* lifted from 0x0120bfa8 (2 insns) */
uint FUN_0120bfa8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f94d0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120bfa8(void) { return FUN_0120bfa8(); }

/* lifted from 0x0120c016 (2 insns) */
uint FUN_0120c016(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9514u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c016(void) { return FUN_0120c016(); }

/* lifted from 0x0120c028 (2 insns) */
uint FUN_0120c028(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9540u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c028(void) { return FUN_0120c028(); }

/* lifted from 0x0120c053 (2 insns) */
uint FUN_0120c053(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9574u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c053(void) { return FUN_0120c053(); }

/* lifted from 0x0120c068 (2 insns) */
uint FUN_0120c068(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f95a0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c068(void) { return FUN_0120c068(); }

/* lifted from 0x0120c0b4 (2 insns) */
uint FUN_0120c0b4(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f95d4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c0b4(void) { return FUN_0120c0b4(); }

/* lifted from 0x0120c0c0 (2 insns) */
uint FUN_0120c0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f962cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c0c0(void) { return FUN_0120c0c0(); }

/* lifted from 0x0120c0d8 (2 insns) */
uint FUN_0120c0d8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9658u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c0d8(void) { return FUN_0120c0d8(); }

/* lifted from 0x0120c0f8 (2 insns) */
uint FUN_0120c0f8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9684u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c0f8(void) { return FUN_0120c0f8(); }

/* lifted from 0x0120c144 (2 insns) */
uint FUN_0120c144(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f96a8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c144(void) { return FUN_0120c144(); }

/* lifted from 0x0120c160 (2 insns) */
uint FUN_0120c160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9704u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c160(void) { return FUN_0120c160(); }

/* lifted from 0x0120c178 (2 insns) */
uint FUN_0120c178(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9730u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c178(void) { return FUN_0120c178(); }

/* lifted from 0x0120c1a0 (2 insns) */
uint FUN_0120c1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9764u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c1a0(void) { return FUN_0120c1a0(); }

/* lifted from 0x0120c1c3 (2 insns) */
uint FUN_0120c1c3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9798u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c1c3(void) { return FUN_0120c1c3(); }

/* lifted from 0x0120c202 (2 insns) */
uint FUN_0120c202(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f97dcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c202(void) { return FUN_0120c202(); }

/* lifted from 0x0120c231 (2 insns) */
uint FUN_0120c231(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9818u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c231(void) { return FUN_0120c231(); }

/* lifted from 0x0120c248 (2 insns) */
uint FUN_0120c248(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9844u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c248(void) { return FUN_0120c248(); }

/* lifted from 0x0120c26b (2 insns) */
uint FUN_0120c26b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9870u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c26b(void) { return FUN_0120c26b(); }

/* lifted from 0x0120c288 (2 insns) */
uint FUN_0120c288(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f989cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c288(void) { return FUN_0120c288(); }

/* lifted from 0x0120c2b3 (2 insns) */
uint FUN_0120c2b3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f98d0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c2b3(void) { return FUN_0120c2b3(); }

/* lifted from 0x0120c2d3 (2 insns) */
uint FUN_0120c2d3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9904u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c2d3(void) { return FUN_0120c2d3(); }

/* lifted from 0x0120c2f0 (2 insns) */
uint FUN_0120c2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9938u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c2f0(void) { return FUN_0120c2f0(); }

/* lifted from 0x0120c318 (2 insns) */
uint FUN_0120c318(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9974u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c318(void) { return FUN_0120c318(); }

/* lifted from 0x0120c352 (2 insns) */
uint FUN_0120c352(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f99a8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c352(void) { return FUN_0120c352(); }
