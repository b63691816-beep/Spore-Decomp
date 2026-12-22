/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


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
uint FUN_012046f0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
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

/* lifted from 0x01205c00 (75 insns) */
uint FUN_01205c00(uint p_ecx, uint a0, uint a1, uint a2)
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
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  fr = eax & eax;
  xm[3] = *(ghidra_xmm *)(ecx + 0x20u);
  if ((fr == 0u)) goto L_1205ca6;
  xm[0] = *(ghidra_xmm *)(eax);
  xm[4] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  xm[5] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[2] = *(ghidra_xmm *)(eax + 0x20u);
  xm[6] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[6] = r_; }
  xm[3] = xm[0];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[6] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[1]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[4].u[1]; xm[6] = r_; }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(ecx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[3] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[3] = r_; }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3] = xm[5];
  xm[5] = *(ghidra_xmm *)(ecx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[7] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[5].u[1]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[6].u[2]; r_.u[3] = xm[6].u[2]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(eax + 0x30u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  goto L_1205caa;
L_1205ca6: ;
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
L_1205caa: ;
  xm[1].u[0] = *(uint *)(ecx + 0x50u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ecx + 0x44u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  *(uint *)(esp) = xm[1].u[0];
  *(uint *)(esp + 0x4u) = xm[1].u[0];
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  xm[1] = *(ghidra_xmm *)(esp);
  xm[4] = xm[1];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)((xm[1].f[k_] > s_.f[k_] ? xm[1].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(eax) = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x01206330: not lifted: code label inside a function (uses caller ebp) */
uint FUN_01206330() { ghidra_unimplemented("FUN_01206330"); return 0u; }

/* 0x0120642d: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0120642d() { ghidra_unimplemented("FUN_0120642d"); return 0u; }

uint LAB_0120642d() { ghidra_unimplemented("LAB_0120642d"); return 0u; }

/* lifted from 0x01206a60 (53 insns) */
uint FUN_01206a60(uint p_ecx, uint a0, uint a1, uint a2)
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
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  fr = eax & eax;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  if ((fr == 0u)) goto L_1206ac8;
  xm[2] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[3] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[0] = *(ghidra_xmm *)(eax);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[4] = r_; }
  xm[2] = *(ghidra_xmm *)(eax + 0x10u);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[0] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[3].u[2]; r_.u[3] = xm[3].u[2]; xm[0] = r_; }
  xm[3] = *(ghidra_xmm *)(eax + 0x20u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(eax + 0x30u);
  xm[0].u[0] = xm[1].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
L_1206ac8: ;
  xm[2].u[0] = *(uint *)(ecx + 0x50u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  *(uint *)(esp) = xm[1].u[0];
  *(uint *)(esp + 0x4u) = xm[1].u[0];
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  xm[1] = *(ghidra_xmm *)(esp);
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  xm[3] = xm[1];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(eax) = xm[2];
  xm[2].u[0] = *(uint *)(ecx + 0x50u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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

/* lifted from 0x01209060 (125 insns) */
uint FUN_01209060(uint p_ecx, uint a0, uint a1, uint a2)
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
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  fr = eax & eax;
  xm[0] = *(ghidra_xmm *)(ecx);
  if ((fr == 0u)) goto L_1209172;
  xm[1] = *(ghidra_xmm *)(eax);
  xm[2] = *(ghidra_xmm *)(eax + 0x10u);
  xm[3] = *(ghidra_xmm *)(eax + 0x20u);
  xm[5] = xm[1];
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[4] = r_; }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[4] = r_; }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[7] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[7] = r_; }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[5].u[1]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[4] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[6].u[2]; r_.u[3] = xm[6].u[2]; xm[4] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = xm[6];
  xm[6] = *(ghidra_xmm *)(ecx + 0x20u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[7] = r_; }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[6].u[1]; r_.u[3] = xm[6].u[1]; xm[7] = r_; }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[7] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[7] = r_; }
  xm[5] = xm[3];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[6] = xm[1];
  xm[1] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[7] = r_; }
  xm[1] = *(ghidra_xmm *)(ecx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[6] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[6] = r_; }
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(eax + 0x30u);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  goto L_120917e;
L_1209172: ;
  xm[4] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[5] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[1] = *(ghidra_xmm *)(ecx + 0x30u);
L_120917e: ;
  xm[3].u[0] = *(uint *)(ecx + 0x50u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  *(uint *)(esp) = xm[3].u[0];
  *(uint *)(esp + 0x4u) = xm[3].u[0];
  *(uint *)(esp + 0x8u) = xm[3].u[0];
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  xm[3] = *(ghidra_xmm *)(esp);
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  xm[6] = xm[3];
  xm[3].u[0] = *(uint *)(ecx + 0x4cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[7] = xm[2];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)((xm[7].f[k_] > s_.f[k_] ? xm[7].f[k_] : s_.f[k_])); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[3].u[0] = *(uint *)(ecx + 0x48u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)((xm[2].f[k_] > s_.f[k_] ? xm[2].f[k_] : s_.f[k_])); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)((xm[5].f[k_] > s_.f[k_] ? xm[5].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3].u[0] = *(uint *)(ecx + 0x44u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[1];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(eax) = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(eax + 0x10u) = xm[1];
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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

/* lifted from 0x0120c379 (2 insns) */
uint FUN_0120c379(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f99dcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c379(void) { return FUN_0120c379(); }

/* lifted from 0x0120c3a0 (2 insns) */
uint FUN_0120c3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9a10u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c3a0(void) { return FUN_0120c3a0(); }

/* lifted from 0x0120c3ce (2 insns) */
uint FUN_0120c3ce(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9a4cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c3ce(void) { return FUN_0120c3ce(); }

/* lifted from 0x0120c3f0 (2 insns) */
uint FUN_0120c3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9a80u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c3f0(void) { return FUN_0120c3f0(); }

/* lifted from 0x0120c413 (2 insns) */
uint FUN_0120c413(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9ab4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c413(void) { return FUN_0120c413(); }

/* lifted from 0x0120c430 (2 insns) */
uint FUN_0120c430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9ae8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c430(void) { return FUN_0120c430(); }

/* lifted from 0x0120c4ad (2 insns) */
uint FUN_0120c4ad(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9b0cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c4ad(void) { return FUN_0120c4ad(); }

/* lifted from 0x0120c4cb (2 insns) */
uint FUN_0120c4cb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9b60u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c4cb(void) { return FUN_0120c4cb(); }

/* lifted from 0x0120c4f8 (2 insns) */
uint FUN_0120c4f8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9b9cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c4f8(void) { return FUN_0120c4f8(); }

/* lifted from 0x0120c523 (2 insns) */
uint FUN_0120c523(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9bd0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c523(void) { return FUN_0120c523(); }

/* lifted from 0x0120c540 (2 insns) */
uint FUN_0120c540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9c04u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c540(void) { return FUN_0120c540(); }

/* lifted from 0x0120c5c5 (2 insns) */
uint FUN_0120c5c5(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9c28u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c5c5(void) { return FUN_0120c5c5(); }

/* lifted from 0x0120c60a (2 insns) */
uint FUN_0120c60a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9c94u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c60a(void) { return FUN_0120c60a(); }

/* lifted from 0x0120c628 (2 insns) */
uint FUN_0120c628(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9ce8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c628(void) { return FUN_0120c628(); }

/* lifted from 0x0120c67e (2 insns) */
uint FUN_0120c67e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9d2cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c67e(void) { return FUN_0120c67e(); }

/* lifted from 0x0120c6ef (2 insns) */
uint FUN_0120c6ef(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9d50u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c6ef(void) { return FUN_0120c6ef(); }

/* lifted from 0x0120c788 (2 insns) */
uint FUN_0120c788(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9dacu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c788(void) { return FUN_0120c788(); }

/* lifted from 0x0120c7ab (2 insns) */
uint FUN_0120c7ab(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9e48u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c7ab(void) { return FUN_0120c7ab(); }

/* lifted from 0x0120c7d9 (2 insns) */
uint FUN_0120c7d9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9e74u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c7d9(void) { return FUN_0120c7d9(); }

/* lifted from 0x0120c84c (2 insns) */
uint FUN_0120c84c(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9e98u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c84c(void) { return FUN_0120c84c(); }

/* lifted from 0x0120c8a0 (2 insns) */
uint FUN_0120c8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9ef4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c8a0(void) { return FUN_0120c8a0(); }

/* lifted from 0x0120c8b8 (2 insns) */
uint FUN_0120c8b8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9f68u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c8b8(void) { return FUN_0120c8b8(); }

/* lifted from 0x0120c8e3 (2 insns) */
uint FUN_0120c8e3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9f9cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c8e3(void) { return FUN_0120c8e3(); }

/* lifted from 0x0120c924 (2 insns) */
uint FUN_0120c924(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14f9fc0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c924(void) { return FUN_0120c924(); }

/* lifted from 0x0120c96c (2 insns) */
uint FUN_0120c96c(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa00cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120c988 (2 insns) */
uint FUN_0120c988(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa068u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c988(void) { return FUN_0120c988(); }

/* lifted from 0x0120c9ab (2 insns) */
uint FUN_0120c9ab(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa094u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c9ab(void) { return FUN_0120c9ab(); }

/* lifted from 0x0120c9d0 (2 insns) */
uint FUN_0120c9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa0c8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c9d0(void) { return FUN_0120c9d0(); }

/* lifted from 0x0120c9f4 (2 insns) */
uint FUN_0120c9f4(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa0f4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120c9f4(void) { return FUN_0120c9f4(); }

/* lifted from 0x0120ca1e (2 insns) */
uint FUN_0120ca1e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa130u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ca1e(void) { return FUN_0120ca1e(); }

/* lifted from 0x0120ca38 (2 insns) */
uint FUN_0120ca38(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa15cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120ca6e (2 insns) */
uint FUN_0120ca6e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa198u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ca6e(void) { return FUN_0120ca6e(); }

/* lifted from 0x0120ca98 (2 insns) */
uint FUN_0120ca98(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa1d4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120cad0 (2 insns) */
uint FUN_0120cad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa218u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cad0(void) { return FUN_0120cad0(); }

/* lifted from 0x0120cafa (2 insns) */
uint FUN_0120cafa(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa244u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cafa(void) { return FUN_0120cafa(); }

/* lifted from 0x0120cb44 (2 insns) */
uint FUN_0120cb44(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa278u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cb44(void) { return FUN_0120cb44(); }

/* lifted from 0x0120cb84 (2 insns) */
uint FUN_0120cb84(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa29cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cb84(void) { return FUN_0120cb84(); }

/* lifted from 0x0120cba0 (2 insns) */
uint FUN_0120cba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa300u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120cbd9 (2 insns) */
uint FUN_0120cbd9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa344u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120cc00 (2 insns) */
uint FUN_0120cc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa378u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cc00(void) { return FUN_0120cc00(); }

/* lifted from 0x0120cc18 (2 insns) */
uint FUN_0120cc18(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa3a4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cc18(void) { return FUN_0120cc18(); }

/* lifted from 0x0120cc46 (2 insns) */
uint FUN_0120cc46(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa3d8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cc46(void) { return FUN_0120cc46(); }

/* lifted from 0x0120cc5b (2 insns) */
uint FUN_0120cc5b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa404u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cc5b(void) { return FUN_0120cc5b(); }

/* lifted from 0x0120cc7b (2 insns) */
uint FUN_0120cc7b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa430u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cc7b(void) { return FUN_0120cc7b(); }

/* lifted from 0x0120cca3 (2 insns) */
uint FUN_0120cca3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa464u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cca3(void) { return FUN_0120cca3(); }

/* lifted from 0x0120ccd9 (2 insns) */
uint FUN_0120ccd9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa4a8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ccd9(void) { return FUN_0120ccd9(); }

/* lifted from 0x0120cd0e (2 insns) */
uint FUN_0120cd0e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa4e4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cd0e(void) { return FUN_0120cd0e(); }

/* lifted from 0x0120cd3a (2 insns) */
uint FUN_0120cd3a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa510u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cd3a(void) { return FUN_0120cd3a(); }

/* lifted from 0x0120cd5b (2 insns) */
uint FUN_0120cd5b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa53cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cd5b(void) { return FUN_0120cd5b(); }

/* lifted from 0x0120cd8a (2 insns) */
uint FUN_0120cd8a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa568u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cd8a(void) { return FUN_0120cd8a(); }

/* lifted from 0x0120cdc1 (2 insns) */
uint FUN_0120cdc1(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa5a4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cdc1(void) { return FUN_0120cdc1(); }

/* lifted from 0x0120cdf2 (2 insns) */
uint FUN_0120cdf2(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa5d8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cdf2(void) { return FUN_0120cdf2(); }

/* lifted from 0x0120ce3f (2 insns) */
uint FUN_0120ce3f(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa5fcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ce3f(void) { return FUN_0120ce3f(); }

/* lifted from 0x0120ce58 (2 insns) */
uint FUN_0120ce58(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa650u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ce58(void) { return FUN_0120ce58(); }

/* lifted from 0x0120ce8a (2 insns) */
uint FUN_0120ce8a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa67cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ce8a(void) { return FUN_0120ce8a(); }

/* lifted from 0x0120ceca (2 insns) */
uint FUN_0120ceca(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa6b8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ceca(void) { return FUN_0120ceca(); }

/* lifted from 0x0120cee8 (2 insns) */
uint FUN_0120cee8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa6e4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cee8(void) { return FUN_0120cee8(); }

/* lifted from 0x0120cf37 (2 insns) */
uint FUN_0120cf37(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa708u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cf37(void) { return FUN_0120cf37(); }

/* lifted from 0x0120cf58 (2 insns) */
uint FUN_0120cf58(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa75cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cf58(void) { return FUN_0120cf58(); }

/* lifted from 0x0120cf78 (2 insns) */
uint FUN_0120cf78(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa788u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cf78(void) { return FUN_0120cf78(); }

/* lifted from 0x0120cfa6 (2 insns) */
uint FUN_0120cfa6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa7bcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cfa6(void) { return FUN_0120cfa6(); }

/* lifted from 0x0120cfbb (2 insns) */
uint FUN_0120cfbb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa7e8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cfbb(void) { return FUN_0120cfbb(); }

/* lifted from 0x0120cfe8 (2 insns) */
uint FUN_0120cfe8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa824u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120cfe8(void) { return FUN_0120cfe8(); }

/* lifted from 0x0120d018 (2 insns) */
uint FUN_0120d018(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa860u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d018(void) { return FUN_0120d018(); }

/* lifted from 0x0120d038 (2 insns) */
uint FUN_0120d038(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa88cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d038(void) { return FUN_0120d038(); }

/* lifted from 0x0120d06e (2 insns) */
uint FUN_0120d06e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa8c8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d06e(void) { return FUN_0120d06e(); }

/* lifted from 0x0120d090 (2 insns) */
uint FUN_0120d090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa8fcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d090(void) { return FUN_0120d090(); }

/* lifted from 0x0120d0a8 (2 insns) */
uint FUN_0120d0a8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa928u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d0a8(void) { return FUN_0120d0a8(); }

/* lifted from 0x0120d0d3 (2 insns) */
uint FUN_0120d0d3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa95cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d0d3(void) { return FUN_0120d0d3(); }

/* lifted from 0x0120d134 (2 insns) */
uint FUN_0120d134(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa980u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d134(void) { return FUN_0120d134(); }

/* lifted from 0x0120d148 (2 insns) */
uint FUN_0120d148(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fa9dcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d148(void) { return FUN_0120d148(); }

/* lifted from 0x0120d181 (2 insns) */
uint FUN_0120d181(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faa18u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d181(void) { return FUN_0120d181(); }

/* lifted from 0x0120d27e (2 insns) */
uint FUN_0120d27e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faa3cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d27e(void) { return FUN_0120d27e(); }

/* lifted from 0x0120d2aa (2 insns) */
uint FUN_0120d2aa(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faaf0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d2aa(void) { return FUN_0120d2aa(); }

/* lifted from 0x0120d2d8 (2 insns) */
uint FUN_0120d2d8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fab2cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d2d8(void) { return FUN_0120d2d8(); }

/* lifted from 0x0120d334 (2 insns) */
uint FUN_0120d334(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fab70u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120d36c (2 insns) */
uint FUN_0120d36c(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fabb4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d36c(void) { return FUN_0120d36c(); }

/* lifted from 0x0120d39a (2 insns) */
uint FUN_0120d39a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fabe0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d39a(void) { return FUN_0120d39a(); }

/* lifted from 0x0120d3ce (2 insns) */
uint FUN_0120d3ce(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fac1cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d3ce(void) { return FUN_0120d3ce(); }

/* lifted from 0x0120d3fe (2 insns) */
uint FUN_0120d3fe(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fac58u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d3fe(void) { return FUN_0120d3fe(); }

/* lifted from 0x0120d444 (2 insns) */
uint FUN_0120d444(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fac7cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d444(void) { return FUN_0120d444(); }

/* lifted from 0x0120d458 (2 insns) */
uint FUN_0120d458(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14facd0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d458(void) { return FUN_0120d458(); }

/* lifted from 0x0120d478 (2 insns) */
uint FUN_0120d478(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14facfcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d478(void) { return FUN_0120d478(); }

/* lifted from 0x0120d4a0 (2 insns) */
uint FUN_0120d4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fad30u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d4a0(void) { return FUN_0120d4a0(); }

/* lifted from 0x0120d4d9 (2 insns) */
uint FUN_0120d4d9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fad74u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d4d9(void) { return FUN_0120d4d9(); }

/* lifted from 0x0120d521 (2 insns) */
uint FUN_0120d521(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fad98u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d521(void) { return FUN_0120d521(); }

/* lifted from 0x0120d56f (2 insns) */
uint FUN_0120d56f(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fade4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d56f(void) { return FUN_0120d56f(); }

/* lifted from 0x0120d590 (2 insns) */
uint FUN_0120d590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fae48u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d590(void) { return FUN_0120d590(); }

/* lifted from 0x0120d5ee (2 insns) */
uint FUN_0120d5ee(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fae6cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d5ee(void) { return FUN_0120d5ee(); }

/* lifted from 0x0120d608 (2 insns) */
uint FUN_0120d608(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faec8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d608(void) { return FUN_0120d608(); }

/* lifted from 0x0120d640 (2 insns) */
uint FUN_0120d640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faf0cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d640(void) { return FUN_0120d640(); }

/* lifted from 0x0120d658 (2 insns) */
uint FUN_0120d658(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faf38u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d658(void) { return FUN_0120d658(); }

/* lifted from 0x0120d678 (2 insns) */
uint FUN_0120d678(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faf64u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d678(void) { return FUN_0120d678(); }

/* lifted from 0x0120d6a3 (2 insns) */
uint FUN_0120d6a3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faf98u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d6a3(void) { return FUN_0120d6a3(); }

/* lifted from 0x0120d6b8 (2 insns) */
uint FUN_0120d6b8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fafc4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d6b8(void) { return FUN_0120d6b8(); }

/* lifted from 0x0120d6e0 (2 insns) */
uint FUN_0120d6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14faff8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d6e0(void) { return FUN_0120d6e0(); }

/* lifted from 0x0120d70a (2 insns) */
uint FUN_0120d70a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb024u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d70a(void) { return FUN_0120d70a(); }

/* lifted from 0x0120d73a (2 insns) */
uint FUN_0120d73a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb050u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d73a(void) { return FUN_0120d73a(); }

/* lifted from 0x0120d813 (2 insns) */
uint FUN_0120d813(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb074u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d813(void) { return FUN_0120d813(); }

/* lifted from 0x0120d828 (2 insns) */
uint FUN_0120d828(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb130u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d828(void) { return FUN_0120d828(); }

/* lifted from 0x0120d850 (2 insns) */
uint FUN_0120d850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb164u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120d850(void) { return FUN_0120d850(); }

/* lifted from 0x0120da0d (2 insns) */
uint FUN_0120da0d(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb188u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120da0d(void) { return FUN_0120da0d(); }

/* lifted from 0x0120da95 (2 insns) */
uint FUN_0120da95(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb2e4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120da95(void) { return FUN_0120da95(); }

/* lifted from 0x0120daa8 (2 insns) */
uint FUN_0120daa8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb358u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120daa8(void) { return FUN_0120daa8(); }

/* lifted from 0x0120db0d (2 insns) */
uint FUN_0120db0d(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb37cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120db0d(void) { return FUN_0120db0d(); }

/* lifted from 0x0120db48 (2 insns) */
uint FUN_0120db48(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb3d8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120db48(void) { return FUN_0120db48(); }

/* lifted from 0x0120db9e (2 insns) */
uint FUN_0120db9e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb424u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120db9e(void) { return FUN_0120db9e(); }

/* lifted from 0x0120dc64 (2 insns) */
uint FUN_0120dc64(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb480u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120dc90 (2 insns) */
uint FUN_0120dc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb50cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120dc90(void) { return FUN_0120dc90(); }

/* lifted from 0x0120dcb0 (2 insns) */
uint FUN_0120dcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb540u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120dcb0(void) { return FUN_0120dcb0(); }

/* lifted from 0x0120dcd0 (2 insns) */
uint FUN_0120dcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb574u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120dcd0(void) { return FUN_0120dcd0(); }

/* lifted from 0x0120ddb1 (2 insns) */
uint FUN_0120ddb1(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb598u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ddb1(void) { return FUN_0120ddb1(); }

/* lifted from 0x0120dde0 (2 insns) */
uint FUN_0120dde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb660u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120dde0(void) { return FUN_0120dde0(); }

/* lifted from 0x0120de0a (2 insns) */
uint FUN_0120de0a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb6bcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120de0a(void) { return FUN_0120de0a(); }

/* lifted from 0x0120de30 (2 insns) */
uint FUN_0120de30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb6f0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120de30(void) { return FUN_0120de30(); }

/* lifted from 0x0120de4b (2 insns) */
uint FUN_0120de4b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb71cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120de4b(void) { return FUN_0120de4b(); }

/* lifted from 0x0120de68 (2 insns) */
uint FUN_0120de68(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb748u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120de68(void) { return FUN_0120de68(); }

/* lifted from 0x0120de94 (2 insns) */
uint FUN_0120de94(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb774u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120de94(void) { return FUN_0120de94(); }

/* lifted from 0x0120deab (2 insns) */
uint FUN_0120deab(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb7a0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120deab(void) { return FUN_0120deab(); }

/* lifted from 0x0120dec8 (2 insns) */
uint FUN_0120dec8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb7ccu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120dec8(void) { return FUN_0120dec8(); }

/* lifted from 0x0120def0 (2 insns) */
uint FUN_0120def0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb800u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120def0(void) { return FUN_0120def0(); }

/* lifted from 0x0120df20 (2 insns) */
uint FUN_0120df20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb824u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120df20(void) { return FUN_0120df20(); }

/* lifted from 0x0120df40 (2 insns) */
uint FUN_0120df40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb880u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120df40(void) { return FUN_0120df40(); }

/* lifted from 0x0120df66 (2 insns) */
uint FUN_0120df66(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb8b4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120df66(void) { return FUN_0120df66(); }

/* lifted from 0x0120df7b (2 insns) */
uint FUN_0120df7b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb8e0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120df7b(void) { return FUN_0120df7b(); }

/* lifted from 0x0120df98 (2 insns) */
uint FUN_0120df98(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb90cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120df98(void) { return FUN_0120df98(); }

/* lifted from 0x0120dfcb (2 insns) */
uint FUN_0120dfcb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb950u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120dfcb(void) { return FUN_0120dfcb(); }

/* lifted from 0x0120dfe8 (2 insns) */
uint FUN_0120dfe8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb97cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120dfe8(void) { return FUN_0120dfe8(); }

/* lifted from 0x0120e010 (2 insns) */
uint FUN_0120e010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb9b0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e010(void) { return FUN_0120e010(); }

/* lifted from 0x0120e03e (2 insns) */
uint FUN_0120e03e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fb9ecu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e03e(void) { return FUN_0120e03e(); }

/* lifted from 0x0120e063 (2 insns) */
uint FUN_0120e063(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fba20u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e063(void) { return FUN_0120e063(); }

/* lifted from 0x0120e08e (2 insns) */
uint FUN_0120e08e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fba5cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e08e(void) { return FUN_0120e08e(); }

/* lifted from 0x0120e0dc (2 insns) */
uint FUN_0120e0dc(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fba98u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e0dc(void) { return FUN_0120e0dc(); }

/* lifted from 0x0120e100 (2 insns) */
uint FUN_0120e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbaccu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e100(void) { return FUN_0120e100(); }

/* lifted from 0x0120e13a (2 insns) */
uint FUN_0120e13a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbb08u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e13a(void) { return FUN_0120e13a(); }

/* lifted from 0x0120e192 (2 insns) */
uint FUN_0120e192(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbb2cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120e1b3 (2 insns) */
uint FUN_0120e1b3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbb90u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e1b3(void) { return FUN_0120e1b3(); }

/* lifted from 0x0120e1d3 (2 insns) */
uint FUN_0120e1d3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbbc4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e1d3(void) { return FUN_0120e1d3(); }

/* lifted from 0x0120e1e8 (2 insns) */
uint FUN_0120e1e8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbbf0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e1e8(void) { return FUN_0120e1e8(); }

/* lifted from 0x0120e21a (2 insns) */
uint FUN_0120e21a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbc1cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e21a(void) { return FUN_0120e21a(); }

/* lifted from 0x0120e252 (2 insns) */
uint FUN_0120e252(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbc50u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120e268 (2 insns) */
uint FUN_0120e268(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbc7cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e268(void) { return FUN_0120e268(); }

/* lifted from 0x0120e2ca (2 insns) */
uint FUN_0120e2ca(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbca0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e2ca(void) { return FUN_0120e2ca(); }

/* lifted from 0x0120e2fa (2 insns) */
uint FUN_0120e2fa(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbd04u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e2fa(void) { return FUN_0120e2fa(); }

/* lifted from 0x0120e31b (2 insns) */
uint FUN_0120e31b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbd30u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e31b(void) { return FUN_0120e31b(); }

/* lifted from 0x0120e340 (2 insns) */
uint FUN_0120e340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbd64u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e340(void) { return FUN_0120e340(); }

/* lifted from 0x0120e36a (2 insns) */
uint FUN_0120e36a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbd90u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e36a(void) { return FUN_0120e36a(); }

/* lifted from 0x0120e3d5 (2 insns) */
uint FUN_0120e3d5(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbdb4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e3d5(void) { return FUN_0120e3d5(); }

/* lifted from 0x0120e3e8 (2 insns) */
uint FUN_0120e3e8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbe20u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e3e8(void) { return FUN_0120e3e8(); }

/* lifted from 0x0120e408 (2 insns) */
uint FUN_0120e408(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbe4cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e408(void) { return FUN_0120e408(); }

/* lifted from 0x0120e428 (2 insns) */
uint FUN_0120e428(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbe78u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e428(void) { return FUN_0120e428(); }

/* lifted from 0x0120e46a (2 insns) */
uint FUN_0120e46a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbeb4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e46a(void) { return FUN_0120e46a(); }

/* lifted from 0x0120e4ba (2 insns) */
uint FUN_0120e4ba(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbed8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120e4d8 (2 insns) */
uint FUN_0120e4d8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbf2cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e4d8(void) { return FUN_0120e4d8(); }

/* lifted from 0x0120e52a (2 insns) */
uint FUN_0120e52a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbf50u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120e558 (2 insns) */
uint FUN_0120e558(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbfb4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e558(void) { return FUN_0120e558(); }

/* lifted from 0x0120e578 (2 insns) */
uint FUN_0120e578(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fbfe0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e578(void) { return FUN_0120e578(); }

/* lifted from 0x0120e5a8 (2 insns) */
uint FUN_0120e5a8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc004u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e5a8(void) { return FUN_0120e5a8(); }

/* lifted from 0x0120e5d6 (2 insns) */
uint FUN_0120e5d6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc0c8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e5d6(void) { return FUN_0120e5d6(); }

/* lifted from 0x0120e5e8 (2 insns) */
uint FUN_0120e5e8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc0f4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e5e8(void) { return FUN_0120e5e8(); }

/* lifted from 0x0120e629 (2 insns) */
uint FUN_0120e629(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc138u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e629(void) { return FUN_0120e629(); }

/* lifted from 0x0120e674 (2 insns) */
uint FUN_0120e674(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc15cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e674(void) { return FUN_0120e674(); }

/* lifted from 0x0120e688 (2 insns) */
uint FUN_0120e688(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc1b0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e688(void) { return FUN_0120e688(); }

/* lifted from 0x0120e6c2 (2 insns) */
uint FUN_0120e6c2(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc1e4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e6c2(void) { return FUN_0120e6c2(); }

/* lifted from 0x0120e6e8 (2 insns) */
uint FUN_0120e6e8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc220u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e6e8(void) { return FUN_0120e6e8(); }

/* lifted from 0x0120e708 (2 insns) */
uint FUN_0120e708(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc24cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e708(void) { return FUN_0120e708(); }

/* lifted from 0x0120e730 (2 insns) */
uint FUN_0120e730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc280u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e730(void) { return FUN_0120e730(); }

/* lifted from 0x0120e750 (2 insns) */
uint FUN_0120e750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc2b4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120e789 (2 insns) */
uint FUN_0120e789(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc2f0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e789(void) { return FUN_0120e789(); }

/* lifted from 0x0120e7b6 (2 insns) */
uint FUN_0120e7b6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc324u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e7b6(void) { return FUN_0120e7b6(); }

/* lifted from 0x0120e7f0 (2 insns) */
uint FUN_0120e7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc360u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e7f0(void) { return FUN_0120e7f0(); }

/* lifted from 0x0120e80b (2 insns) */
uint FUN_0120e80b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc38cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e80b(void) { return FUN_0120e80b(); }

/* lifted from 0x0120e82b (2 insns) */
uint FUN_0120e82b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc3b8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e82b(void) { return FUN_0120e82b(); }

/* lifted from 0x0120e848 (2 insns) */
uint FUN_0120e848(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc3e4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e848(void) { return FUN_0120e848(); }

/* lifted from 0x0120e873 (2 insns) */
uint FUN_0120e873(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc418u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e873(void) { return FUN_0120e873(); }

/* lifted from 0x0120e890 (2 insns) */
uint FUN_0120e890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc44cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e890(void) { return FUN_0120e890(); }

/* lifted from 0x0120e8c1 (2 insns) */
uint FUN_0120e8c1(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc490u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e8c1(void) { return FUN_0120e8c1(); }

/* lifted from 0x0120e8db (2 insns) */
uint FUN_0120e8db(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc4bcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e8db(void) { return FUN_0120e8db(); }

/* lifted from 0x0120e8f8 (2 insns) */
uint FUN_0120e8f8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc4e8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e8f8(void) { return FUN_0120e8f8(); }

/* lifted from 0x0120e929 (2 insns) */
uint FUN_0120e929(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc51cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e929(void) { return FUN_0120e929(); }

/* lifted from 0x0120e959 (2 insns) */
uint FUN_0120e959(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc548u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e959(void) { return FUN_0120e959(); }

/* lifted from 0x0120e989 (2 insns) */
uint FUN_0120e989(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc574u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e989(void) { return FUN_0120e989(); }

/* lifted from 0x0120e9b9 (2 insns) */
uint FUN_0120e9b9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc5a0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e9b9(void) { return FUN_0120e9b9(); }

/* lifted from 0x0120e9e0 (2 insns) */
uint FUN_0120e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc5d4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e9e0(void) { return FUN_0120e9e0(); }

/* lifted from 0x0120e9f8 (2 insns) */
uint FUN_0120e9f8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc600u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120e9f8(void) { return FUN_0120e9f8(); }

/* lifted from 0x0120ea18 (2 insns) */
uint FUN_0120ea18(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc62cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120ea94 (2 insns) */
uint FUN_0120ea94(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc650u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ea94(void) { return FUN_0120ea94(); }

/* lifted from 0x0120eabb (2 insns) */
uint FUN_0120eabb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc6ccu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120eabb(void) { return FUN_0120eabb(); }

/* lifted from 0x0120ead8 (2 insns) */
uint FUN_0120ead8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc6f8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ead8(void) { return FUN_0120ead8(); }

/* lifted from 0x0120eaf8 (2 insns) */
uint FUN_0120eaf8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc724u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120eaf8(void) { return FUN_0120eaf8(); }

/* lifted from 0x0120eb20 (2 insns) */
uint FUN_0120eb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc758u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120eb20(void) { return FUN_0120eb20(); }

/* lifted from 0x0120eb43 (2 insns) */
uint FUN_0120eb43(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc78cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120eb43(void) { return FUN_0120eb43(); }

/* lifted from 0x0120eb6e (2 insns) */
uint FUN_0120eb6e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc7c8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120eb6e(void) { return FUN_0120eb6e(); }

/* lifted from 0x0120eba9 (2 insns) */
uint FUN_0120eba9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc80cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120eba9(void) { return FUN_0120eba9(); }

/* lifted from 0x0120ec02 (2 insns) */
uint FUN_0120ec02(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc830u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ec02(void) { return FUN_0120ec02(); }

/* lifted from 0x0120ec20 (2 insns) */
uint FUN_0120ec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc894u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ec20(void) { return FUN_0120ec20(); }

/* lifted from 0x0120ec58 (2 insns) */
uint FUN_0120ec58(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc8b8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ec58(void) { return FUN_0120ec58(); }

/* lifted from 0x0120eca0 (2 insns) */
uint FUN_0120eca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc91cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120ecc0 (2 insns) */
uint FUN_0120ecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc950u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120ece3 (2 insns) */
uint FUN_0120ece3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc984u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120ed00 (2 insns) */
uint FUN_0120ed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc9b8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120ed23 (2 insns) */
uint FUN_0120ed23(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fc9ecu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120edf3 (2 insns) */
uint FUN_0120edf3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fca10u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120edf3(void) { return FUN_0120edf3(); }

/* lifted from 0x0120ee08 (2 insns) */
uint FUN_0120ee08(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcaccu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ee08(void) { return FUN_0120ee08(); }

/* lifted from 0x0120ee28 (2 insns) */
uint FUN_0120ee28(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcaf8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ee28(void) { return FUN_0120ee28(); }

/* lifted from 0x0120ee74 (2 insns) */
uint FUN_0120ee74(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcb2cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ee74(void) { return FUN_0120ee74(); }

/* lifted from 0x0120ef1c (2 insns) */
uint FUN_0120ef1c(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcb50u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120ef96 (2 insns) */
uint FUN_0120ef96(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcbbcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120efb6 (2 insns) */
uint FUN_0120efb6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcc20u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120eff0 (2 insns) */
uint FUN_0120eff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcc54u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120eff0(void) { return FUN_0120eff0(); }

/* lifted from 0x0120f018 (2 insns) */
uint FUN_0120f018(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcc80u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f018(void) { return FUN_0120f018(); }

/* lifted from 0x0120f0cc (2 insns) */
uint FUN_0120f0cc(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcca4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120f0f6 (2 insns) */
uint FUN_0120f0f6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcd08u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f0f6(void) { return FUN_0120f0f6(); }

/* lifted from 0x0120f10b (2 insns) */
uint FUN_0120f10b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcd34u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f10b(void) { return FUN_0120f10b(); }

/* lifted from 0x0120f128 (2 insns) */
uint FUN_0120f128(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcd60u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f128(void) { return FUN_0120f128(); }

/* lifted from 0x0120f156 (2 insns) */
uint FUN_0120f156(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcd94u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120f168 (2 insns) */
uint FUN_0120f168(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcdc0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f168(void) { return FUN_0120f168(); }

/* lifted from 0x0120f188 (2 insns) */
uint FUN_0120f188(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcdecu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f188(void) { return FUN_0120f188(); }

/* lifted from 0x0120f1be (2 insns) */
uint FUN_0120f1be(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fce28u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f1be(void) { return FUN_0120f1be(); }

/* lifted from 0x0120f1f9 (2 insns) */
uint FUN_0120f1f9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fce6cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f1f9(void) { return FUN_0120f1f9(); }

/* lifted from 0x0120f21b (2 insns) */
uint FUN_0120f21b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fce98u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f21b(void) { return FUN_0120f21b(); }

/* lifted from 0x0120f32c (2 insns) */
uint FUN_0120f32c(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcebcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f32c(void) { return FUN_0120f32c(); }

/* lifted from 0x0120f353 (2 insns) */
uint FUN_0120f353(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcf88u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f353(void) { return FUN_0120f353(); }

/* lifted from 0x0120f373 (2 insns) */
uint FUN_0120f373(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fcfbcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f373(void) { return FUN_0120f373(); }

/* lifted from 0x0120f3a6 (2 insns) */
uint FUN_0120f3a6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd000u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f3a6(void) { return FUN_0120f3a6(); }

/* lifted from 0x0120f3bb (2 insns) */
uint FUN_0120f3bb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd02cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f3bb(void) { return FUN_0120f3bb(); }

/* lifted from 0x0120f3f2 (2 insns) */
uint FUN_0120f3f2(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd060u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f3f2(void) { return FUN_0120f3f2(); }

/* lifted from 0x0120f408 (2 insns) */
uint FUN_0120f408(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd08cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f408(void) { return FUN_0120f408(); }

/* lifted from 0x0120f44a (2 insns) */
uint FUN_0120f44a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd0c8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f44a(void) { return FUN_0120f44a(); }

/* lifted from 0x0120f470 (2 insns) */
uint FUN_0120f470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd0fcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f470(void) { return FUN_0120f470(); }

/* lifted from 0x0120f490 (2 insns) */
uint FUN_0120f490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd130u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f490(void) { return FUN_0120f490(); }

/* lifted from 0x0120f4dc (2 insns) */
uint FUN_0120f4dc(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd16cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f4dc(void) { return FUN_0120f4dc(); }

/* lifted from 0x0120f4fb (2 insns) */
uint FUN_0120f4fb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd198u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f4fb(void) { return FUN_0120f4fb(); }

/* lifted from 0x0120f547 (2 insns) */
uint FUN_0120f547(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd1bcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f547(void) { return FUN_0120f547(); }

/* lifted from 0x0120f576 (2 insns) */
uint FUN_0120f576(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd218u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f576(void) { return FUN_0120f576(); }

/* lifted from 0x0120f59a (2 insns) */
uint FUN_0120f59a(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd244u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f59a(void) { return FUN_0120f59a(); }

/* lifted from 0x0120f5bb (2 insns) */
uint FUN_0120f5bb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd270u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120f652 (2 insns) */
uint FUN_0120f652(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd294u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f652(void) { return FUN_0120f652(); }

/* lifted from 0x0120f668 (2 insns) */
uint FUN_0120f668(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd2e8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120f688 (2 insns) */
uint FUN_0120f688(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd314u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f688(void) { return FUN_0120f688(); }

/* lifted from 0x0120f6be (2 insns) */
uint FUN_0120f6be(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd350u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f6be(void) { return FUN_0120f6be(); }

/* lifted from 0x0120f704 (2 insns) */
uint FUN_0120f704(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd374u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f704(void) { return FUN_0120f704(); }

/* lifted from 0x0120f721 (2 insns) */
uint FUN_0120f721(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd3c8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f721(void) { return FUN_0120f721(); }

/* lifted from 0x0120f738 (2 insns) */
uint FUN_0120f738(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd3f4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f738(void) { return FUN_0120f738(); }

/* lifted from 0x0120f758 (2 insns) */
uint FUN_0120f758(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd420u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f758(void) { return FUN_0120f758(); }

/* lifted from 0x0120f778 (2 insns) */
uint FUN_0120f778(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd44cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f778(void) { return FUN_0120f778(); }

/* lifted from 0x0120f7a6 (2 insns) */
uint FUN_0120f7a6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd478u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f7a6(void) { return FUN_0120f7a6(); }

/* lifted from 0x0120f7b8 (2 insns) */
uint FUN_0120f7b8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd4a4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f7b8(void) { return FUN_0120f7b8(); }

/* lifted from 0x0120f7db (2 insns) */
uint FUN_0120f7db(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd4d0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f7db(void) { return FUN_0120f7db(); }

/* lifted from 0x0120f87b (2 insns) */
uint FUN_0120f87b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd4f4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f87b(void) { return FUN_0120f87b(); }

/* lifted from 0x0120f898 (2 insns) */
uint FUN_0120f898(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd578u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f898(void) { return FUN_0120f898(); }

/* lifted from 0x0120f8b8 (2 insns) */
uint FUN_0120f8b8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd5a4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f8b8(void) { return FUN_0120f8b8(); }

/* lifted from 0x0120f8d8 (2 insns) */
uint FUN_0120f8d8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd5d0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f8d8(void) { return FUN_0120f8d8(); }

/* lifted from 0x0120f900 (2 insns) */
uint FUN_0120f900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd604u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f900(void) { return FUN_0120f900(); }

/* lifted from 0x0120f918 (2 insns) */
uint FUN_0120f918(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd630u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f918(void) { return FUN_0120f918(); }

/* lifted from 0x0120f938 (2 insns) */
uint FUN_0120f938(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd65cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120f974 (2 insns) */
uint FUN_0120f974(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd698u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f974(void) { return FUN_0120f974(); }

/* lifted from 0x0120f991 (2 insns) */
uint FUN_0120f991(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd6c4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f991(void) { return FUN_0120f991(); }

/* lifted from 0x0120f9c9 (2 insns) */
uint FUN_0120f9c9(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd708u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f9c9(void) { return FUN_0120f9c9(); }

/* lifted from 0x0120f9eb (2 insns) */
uint FUN_0120f9eb(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd734u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120f9eb(void) { return FUN_0120f9eb(); }

/* lifted from 0x0120fa0b (2 insns) */
uint FUN_0120fa0b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd760u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fa0b(void) { return FUN_0120fa0b(); }

/* lifted from 0x0120fa41 (2 insns) */
uint FUN_0120fa41(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd79cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fa41(void) { return FUN_0120fa41(); }

/* lifted from 0x0120fa7e (2 insns) */
uint FUN_0120fa7e(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd7d0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fa7e(void) { return FUN_0120fa7e(); }

/* lifted from 0x0120fabe (2 insns) */
uint FUN_0120fabe(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd804u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fabe(void) { return FUN_0120fabe(); }

/* lifted from 0x0120fafa (2 insns) */
uint FUN_0120fafa(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd840u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fafa(void) { return FUN_0120fafa(); }

/* lifted from 0x0120fb49 (2 insns) */
uint FUN_0120fb49(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd87cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fb49(void) { return FUN_0120fb49(); }

/* lifted from 0x0120fb6b (2 insns) */
uint FUN_0120fb6b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd8a8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fb6b(void) { return FUN_0120fb6b(); }

/* lifted from 0x0120fbc8 (2 insns) */
uint FUN_0120fbc8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd8ccu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fbc8(void) { return FUN_0120fbc8(); }

/* lifted from 0x0120fc98 (2 insns) */
uint FUN_0120fc98(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd920u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fc98(void) { return FUN_0120fc98(); }

/* lifted from 0x0120fcc6 (2 insns) */
uint FUN_0120fcc6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd9c4u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fcc6(void) { return FUN_0120fcc6(); }

/* lifted from 0x0120fcee (2 insns) */
uint FUN_0120fcee(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fd9f0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fcee(void) { return FUN_0120fcee(); }

/* lifted from 0x0120fd16 (2 insns) */
uint FUN_0120fd16(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fda24u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120fd30 (2 insns) */
uint FUN_0120fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fda58u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fd30(void) { return FUN_0120fd30(); }

/* lifted from 0x0120fd48 (2 insns) */
uint FUN_0120fd48(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fda84u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fd48(void) { return FUN_0120fd48(); }

/* lifted from 0x0120fd68 (2 insns) */
uint FUN_0120fd68(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdab0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0120fd88 (2 insns) */
uint FUN_0120fd88(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdadcu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fd88(void) { return FUN_0120fd88(); }

/* lifted from 0x0120fda8 (2 insns) */
uint FUN_0120fda8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdb08u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fda8(void) { return FUN_0120fda8(); }

/* lifted from 0x0120fdd0 (2 insns) */
uint FUN_0120fdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdb3cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fdd0(void) { return FUN_0120fdd0(); }

/* lifted from 0x0120fdf0 (2 insns) */
uint FUN_0120fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdb70u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fdf0(void) { return FUN_0120fdf0(); }

/* lifted from 0x0120fe4d (2 insns) */
uint FUN_0120fe4d(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdb94u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fe4d(void) { return FUN_0120fe4d(); }

/* lifted from 0x0120fe68 (2 insns) */
uint FUN_0120fe68(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdbf8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fe68(void) { return FUN_0120fe68(); }

/* lifted from 0x0120fe88 (2 insns) */
uint FUN_0120fe88(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdc24u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120fe88(void) { return FUN_0120fe88(); }

/* lifted from 0x0120feb6 (2 insns) */
uint FUN_0120feb6(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdc58u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120feb6(void) { return FUN_0120feb6(); }

/* lifted from 0x0120ff09 (2 insns) */
uint FUN_0120ff09(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdc7cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ff09(void) { return FUN_0120ff09(); }

/* lifted from 0x0120ff30 (2 insns) */
uint FUN_0120ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdcd8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ff30(void) { return FUN_0120ff30(); }

/* lifted from 0x0120ff7c (2 insns) */
uint FUN_0120ff7c(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdd14u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ff7c(void) { return FUN_0120ff7c(); }

/* lifted from 0x0120ff98 (2 insns) */
uint FUN_0120ff98(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdd40u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ff98(void) { return FUN_0120ff98(); }

/* lifted from 0x0120ffb8 (2 insns) */
uint FUN_0120ffb8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdd6cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ffb8(void) { return FUN_0120ffb8(); }

/* lifted from 0x0120ffe3 (2 insns) */
uint FUN_0120ffe3(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fdda0u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_0120ffe3(void) { return FUN_0120ffe3(); }

/* lifted from 0x0120fff8 (2 insns) */
uint FUN_0120fff8(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fddccu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01210018 (2 insns) */
uint FUN_01210018(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fddf8u)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_01210018(void) { return FUN_01210018(); }

/* lifted from 0x01210040 (2 insns) */
uint FUN_01210040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14fde2cu)));
  eax = (uint)(__CxxFrameHandler3());
  ghidra_edx = edx; return eax;
}

uint LAB_01210040(void) { return FUN_01210040(); }
