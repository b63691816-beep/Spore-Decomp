/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* 0x011fbec6: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fbec6() { ghidra_unimplemented("FUN_011fbec6"); return 0u; }

uint LAB_011fbec6() { ghidra_unimplemented("LAB_011fbec6"); return 0u; }

/* lifted from 0x011fbf50 (68 insns) */
uint FUNCI_011fbf50(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x10u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f656cu))));
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11fbf76;
L_11fbf65: ;
  ecx = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f6570u)))));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11fbf65;
  fa = eax & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa >= fb)) goto L_11fbfe5;
L_11fbf76: ;
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f656cu)))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11fbfe5;
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11fbfe5;
  fa = ecx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_11fbfe5;
  xm[0] = *(ghidra_xmm *)(eax + 0x30u);
  xm[2] = *(ghidra_xmm *)((uint)GIMG(0x16f8b30u));
  xm[3] = *(ghidra_xmm *)((uint)GIMG(0x16f8b20u));
  xm[4] = *(ghidra_xmm *)((uint)GIMG(0x16f8b10u));
  xm[1] = *(ghidra_xmm *)((uint)GIMG(0x16f8b40u));
  *(ghidra_xmm *)(esp) = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp) = xm[4];
  goto L_11fc007;
L_11fbfe5: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp) = xm[0].u[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(esp) = xm[0];
L_11fc007: ;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fc02b;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11fc02b: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx));
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x011fbf76: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fbf76() { ghidra_unimplemented("FUN_011fbf76"); return 0u; }

uint LAB_011fbf76() { ghidra_unimplemented("LAB_011fbf76"); return 0u; }

/* 0x011fc066: not lifted: code label inside a function (uses caller ebp) */
uint FUN_011fc066() { ghidra_unimplemented("FUN_011fc066"); return 0u; }

uint LAB_011fc066() { ghidra_unimplemented("LAB_011fc066"); return 0u; }

/* lifted from 0x011fc200 (119 insns) */
uint FUNCI_011fc200(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  ghidra_xmm xm[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  stk[82] = a0;
  stk[83] = a1;
  stk[84] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x30u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16f656cu))));
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_11fc22a;
L_11fc215: ;
  ecx = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f6570u)))));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11fc215;
  fa = eax & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa < fb)) goto L_11fc22a;
  eax = (uint)(0u);
  fr = 0u;
  goto L_11fc231;
L_11fc22a: ;
  eax = (uint)((*(uint *)(eax * 4u + ((uint)GIMG(0x16f656cu)))));
L_11fc231: ;
  fr = eax & eax;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp) = xm[0].u[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  xm[4] = *(ghidra_xmm *)(esp);
  *(ghidra_xmm *)(esp + 0x10u) = xm[4];
  edx = (uint)(0x1u);
  if ((fr == 0u)) goto L_11fc381;
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_11fc381;
  fa = ecx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_11fc381;
  fr = (*(uchar *)((uint)GIMG(0x1718a00u))) & (edx & 0xffu);
  if ((!(fr == 0u))) goto L_11fc2bc;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f8148u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1718a00u))));
  fa = ecx; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp) = xm[0].u[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  *(uint *)((uint)GIMG(0x1718a00u)) = (uint)(ecx);
  *(ghidra_xmm *)((uint)GIMG(0x17189f0u)) = xm[0];
L_11fc2bc: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x17189f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = *(ghidra_xmm *)((uint)GIMG(0x16f8b30u));
  xm[3] = *(ghidra_xmm *)((uint)GIMG(0x16f8b20u));
  xm[5] = *(ghidra_xmm *)((uint)GIMG(0x16f8b10u));
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x17189f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x17189f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[0] = xm[5];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[6] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[7] = xm[0];
  xm[2].u[0] = xm[2].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x20u) = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x20u));
  goto L_11fc389;
L_11fc381: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f811cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_11fc389: ;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  *(ghidra_xmm *)(esp + 0x8u) = xm[4];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x8u);
  fr = eax & eax;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f89d0u))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x1cu) = xm[0];
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_11fc3c1;
  tmp = (*(uint *)(ecx + 0x178u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11fc3c1: ;
  tmp = (*(uint *)(ecx + 0x1b4u));
  eax = (uint)(((uint (*)())tmp)(ecx));
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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

/* lifted from 0x011fd7e0 (23 insns) */
uint FUNCI_011fd7e0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(((uint)GIMG(0x171e120u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x171e124u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x171e11cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_011f57a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_11fd810;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_11fd810: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp)));
  *(uint *)((uint)GIMG(0x171e118u)) = (uint)(ecx);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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

/* lifted from 0x011fed20 (216 insns) */
uint FUNCI_011fed20(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[151];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[145]; stk[145] = 0u;
  stk[146] = a0;
  stk[147] = a1;
  stk[148] = a2;
  stk[149] = a3;
  stk[150] = a4;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x134u;
  eax = (uint)((*(uchar *)(ebp + 0x14u)));
  fr = eax & eax;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebp + 0x10u)));
  if ((fr == 0u)) goto L_11ff04f;
  xm[0].u[0] = *(uint *)(ebp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x171e220u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = ghidra_fcos(fp[0]);
  *(float *)(esp + 0x1cu) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xa0u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  *(uint *)(esp + 0x1cu) = (uint)(eax);
L_11feda5: ;
  xm[0] = *(ghidra_xmm *)(esi);
  xm[1] = *(ghidra_xmm *)(edi);
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x120u) = xm[2];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[5];
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[3] = xm[1];
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[3]; r_.u[1] = xm[6].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[6] = r_; }
  xm[2] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[3]; r_.u[1] = xm[3].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(esp + 0xa0u);
  *(ghidra_xmm *)(esp + 0x100u) = xm[6];
  xm[5].u[0] = *(uint *)(esp + 0x100u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x80u);
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  *(ghidra_xmm *)(esp + 0x130u) = xm[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11fee65;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
L_11fee65: ;
  *(ghidra_xmm *)(esp + 0xe0u) = xm[2];
  xm[5].u[0] = *(uint *)(esp + 0xe0u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x50u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11fef61;
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[3]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x120u); for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x60u) = xm[7];
  xm[2].u[0] = *(uint *)(esp + 0x60u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x70u) = xm[6];
  fda = xm[2].f[0]; fdb = *(float *)(esp + 0x70u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11feedd;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_11feeeb;
L_11feedd: ;
  xm[2].q[0] = xm[2].q[1] = 0;
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
L_11feeeb: ;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[5] = xm[4];
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(esp + 0x20u);
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_11ff034;
L_11fef61: ;
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  fp[0] = (double)(*(float *)(esp + 0x90u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0xb0u));
  xm[3] = *(ghidra_xmm *)(esp + 0x30u);
  fp[0] = ghidra_fsin(fp[0]);
  xm[1] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xd0u) = xm[1];
  *(ghidra_xmm *)(esp + 0xf0u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x110u) = xm[3];
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0xd0u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0xf0u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] / s_.f[k_]); }
  xm[2] = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x110u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] / s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x130u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
L_11ff034: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  *(ghidra_xmm *)(ebx) = xm[1];
  fa = ebx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  if ((!(fr == 0u))) goto L_11feda5;
L_11ff04f: ;
  edx = (uint)((*(uchar *)(ebp + 0x15u)));
  fr = edx & edx;
  eax = (uint)(esi);
  if ((fr == 0u)) goto L_11ff080;
  fa = ebx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
L_11ff060: ;
  xm[0].u[0] = *(uint *)(edi + eax * 1u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(ebp + 0x18u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  ecx = (uint)((edi + eax * 1u));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(ecx + ebx * 1u) = xm[0].u[0];
  if ((!(fr == 0u))) goto L_11ff060;
L_11ff080: ;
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

/* lifted from 0x011ff680 (216 insns) */
uint FUNCI_011ff680(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[151];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[145]; stk[145] = 0u;
  stk[146] = a0;
  stk[147] = a1;
  stk[148] = a2;
  stk[149] = a3;
  stk[150] = a4;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x134u;
  eax = (uint)((*(uchar *)(ebp + 0x14u)));
  fr = eax & eax;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebp + 0x10u)));
  if ((fr == 0u)) goto L_11ff9af;
  xm[0].u[0] = *(uint *)(ebp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x171e248u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = ghidra_fcos(fp[0]);
  *(float *)(esp + 0x1cu) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xa0u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  *(uint *)(esp + 0x1cu) = (uint)(eax);
L_11ff705: ;
  xm[0] = *(ghidra_xmm *)(esi);
  xm[1] = *(ghidra_xmm *)(edi);
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x120u) = xm[2];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[5];
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[3] = xm[1];
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[3]; r_.u[1] = xm[6].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[6] = r_; }
  xm[2] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[3]; r_.u[1] = xm[3].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(esp + 0xa0u);
  *(ghidra_xmm *)(esp + 0x100u) = xm[6];
  xm[5].u[0] = *(uint *)(esp + 0x100u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x80u);
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  *(ghidra_xmm *)(esp + 0x130u) = xm[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ff7c5;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
L_11ff7c5: ;
  *(ghidra_xmm *)(esp + 0xe0u) = xm[2];
  xm[5].u[0] = *(uint *)(esp + 0xe0u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x50u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ff8c1;
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[3]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x120u); for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x60u) = xm[7];
  xm[2].u[0] = *(uint *)(esp + 0x60u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x70u) = xm[6];
  fda = xm[2].f[0]; fdb = *(float *)(esp + 0x70u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ff83d;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_11ff84b;
L_11ff83d: ;
  xm[2].q[0] = xm[2].q[1] = 0;
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x30u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
L_11ff84b: ;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[5] = xm[4];
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(esp + 0x20u);
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_11ff994;
L_11ff8c1: ;
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  fp[0] = (double)(*(float *)(esp + 0x90u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0xb0u));
  xm[3] = *(ghidra_xmm *)(esp + 0x30u);
  fp[0] = ghidra_fsin(fp[0]);
  xm[1] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xd0u) = xm[1];
  *(ghidra_xmm *)(esp + 0xf0u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x110u) = xm[3];
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0xd0u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0xf0u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] / s_.f[k_]); }
  xm[2] = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x110u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] / s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x130u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
L_11ff994: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  *(ghidra_xmm *)(ebx) = xm[1];
  fa = ebx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  if ((!(fr == 0u))) goto L_11ff705;
L_11ff9af: ;
  edx = (uint)((*(uchar *)(ebp + 0x15u)));
  fr = edx & edx;
  eax = (uint)(esi);
  if ((fr == 0u)) goto L_11ff9e0;
  fa = ebx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = edi; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
L_11ff9c0: ;
  xm[0].u[0] = *(uint *)(edi + eax * 1u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(ebp + 0x18u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  ecx = (uint)((edi + eax * 1u));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(ecx + ebx * 1u) = xm[0].u[0];
  if ((!(fr == 0u))) goto L_11ff9c0;
L_11ff9e0: ;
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

/* lifted from 0x011ffb60 (231 insns) */
uint FUNCI_011ffb60(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[152];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[145]; stk[145] = 0u;
  stk[146] = a0;
  stk[147] = a1;
  stk[148] = a2;
  stk[149] = a3;
  stk[150] = a4;
  stk[151] = a5;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x134u;
  eax = (uint)((*(uint *)(ebp + 0x1cu)));
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0].u[0] = *(uint *)(ebp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx)));
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi + eax * 1u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ecx + 0x4u)));
  xm[1].u[0] = *(uint *)(edi + eax * 1u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esi + eax * 1u));
  ecx = (uint)((*(uint *)(ebp + 0x18u)));
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  if ((fa != fb)) goto L_11fff00;
  ebx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((edx & 0xffu));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11ffed1;
  xm[0].u[0] = xm[0].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x171e2ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = ghidra_fcos(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xa0u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xe0u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  *(uint *)(esp + 0x14u) = (uint)(eax);
L_11ffc20: ;
  xm[0] = *(ghidra_xmm *)(esi);
  xm[1] = *(ghidra_xmm *)(edi);
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x120u) = xm[2];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[5];
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[3] = xm[1];
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[3]; r_.u[1] = xm[6].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[6] = r_; }
  xm[2] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[3]; r_.u[1] = xm[3].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(esp + 0xe0u);
  *(ghidra_xmm *)(esp + 0x100u) = xm[6];
  xm[5].u[0] = *(uint *)(esp + 0x100u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x80u);
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  *(ghidra_xmm *)(esp + 0x130u) = xm[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ffce0;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x30u);
L_11ffce0: ;
  *(ghidra_xmm *)(esp + 0x50u) = xm[2];
  xm[5].u[0] = *(uint *)(esp + 0x50u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0xa0u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ffdd9;
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[3]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xc0u); for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x120u); for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x60u) = xm[7];
  xm[2].u[0] = *(uint *)(esp + 0x60u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x70u) = xm[6];
  fda = xm[2].f[0]; fdb = *(float *)(esp + 0x70u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_11ffd55;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x40u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_11ffd63;
L_11ffd55: ;
  xm[2].q[0] = xm[2].q[1] = 0;
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x40u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
L_11ffd63: ;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[5] = xm[4];
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(esp + 0x20u);
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_11ffeac;
L_11ffdd9: ;
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  fp[0] = (double)(*(float *)(esp + 0x90u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x10u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0xb0u));
  xm[3] = *(ghidra_xmm *)(esp + 0x40u);
  fp[0] = ghidra_fsin(fp[0]);
  xm[1] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xd0u) = xm[1];
  *(ghidra_xmm *)(esp + 0xf0u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x110u) = xm[3];
  *(float *)(esp + 0x10u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0xd0u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x10u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x10u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0xf0u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] / s_.f[k_]); }
  xm[2] = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x30u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(float *)(esp + 0x10u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x110u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x10u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x10u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] / s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x130u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
L_11ffeac: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(ebx) = xm[1];
  fa = esi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  if ((!(fr == 0u))) goto L_11ffc20;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
L_11ffed1: ;
  eax = (uint)(((edx >> 8) & 0xffu));
  fr = eax & eax;
  if ((fr == 0u)) goto L_11fff00;
  goto L_11ffee0;
L_11ffee0: ;
  xm[1].u[0] = *(uint *)(edi); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esi));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esi));
  *(uint *)(ebx) = xm[1].u[0];
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_11ffee0;
L_11fff00: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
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

/* lifted from 0x01200010 (528 insns) */
uint FUNCI_01200010(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[118];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[111]; stk[111] = 0u;
  stk[112] = a0;
  stk[113] = a1;
  stk[114] = a2;
  stk[115] = a3;
  stk[116] = a4;
  stk[117] = a5;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0xa4u;
  eax = (uint)((*(uint *)(ebp + 0x1cu)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0].u[0] = *(uint *)(ebp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(ecx + 0x4u)));
  xm[1].u[0] = *(uint *)(ebx + eax * 1u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ecx)));
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(edi + eax * 1u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(edi + eax * 1u));
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  if ((fa == fb)) goto L_1200511;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_120034e;
  ecx = (uint)((esp + 0x50u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x20u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((esp + 0xa8u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x20u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[1] = *(ghidra_xmm *)(esp + 0xb0u);
  xm[0].u[0] = *(uint *)(esp + 0x4cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x60u);
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[3]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0xa0u) = xm[2];
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[3]; r_.u[1] = xm[6].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x50u) = xm[4];
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x30u) = xm[5];
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[3] = xm[1];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[4] = xm[5];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[2] = xm[4];
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485370u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x90u) = xm[4];
  xm[5].u[0] = *(uint *)(esp + 0x90u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  esp += 0x10u;
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x70u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1200152;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x50u);
L_1200152: ;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x171e318u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[5];
  fp[0] = (double)(*(float *)(esp + 0x70u));
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  fp[0] = ghidra_fcos(fp[0]);
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[5].u[0] = *(uint *)(esp + 0x18u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[5];
  xm[5].u[0] = *(uint *)(esp + 0x80u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0x70u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_120027b;
  xm[6] = xm[0];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x20u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[3]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x90u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x40u); for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x20u) = xm[7];
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x40u) = xm[4];
  fda = xm[2].f[0]; fdb = *(float *)(esp + 0x40u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12001f3;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_1200201;
L_12001f3: ;
  xm[2].q[0] = xm[2].q[1] = 0;
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
L_1200201: ;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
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
  goto L_1200337;
L_120027b: ;
  *(ghidra_xmm *)(esp + 0x20u) = xm[2];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[0] = ghidra_fsin(fp[0]);
  xm[3] = *(ghidra_xmm *)(esp + 0x60u);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[1];
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x40u) = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] / s_.f[k_]); }
  xm[2] = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] / s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0xa0u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
L_1200337: ;
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  *(ghidra_xmm *)(ecx) = xm[1];
  eax = (uint)((*(uint *)(esi + 0x8u)));
  fa = edi; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ebp + 0x8u) = (uint)(ecx);
L_120034e: ;
  fr = ((edx >> 8) & 0xffu) & ((edx >> 8) & 0xffu);
  if ((fr == 0u)) goto L_12007f4;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esi + 0x18u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  xm[2] = *(ghidra_xmm *)(esp + 0x58u);
  xm[1].u[0] = *(uint *)(esp + 0x24u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = edi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  xm[0] = xm[2];
  ecx = (uint)((esp + 0x24u));
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[3]; xm[0] = r_; }
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x60u) = xm[0];
  tmp = (*(uint *)(esi + 0x18u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  xm[2] = *(ghidra_xmm *)(esp + 0x60u);
  xm[1].u[0] = *(uint *)(esp + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = edi; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  xm[0] = xm[2];
  edx = (uint)((esp + 0x2cu));
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[3]; xm[0] = r_; }
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x68u) = xm[0];
  tmp = (*(uint *)(esi + 0x18u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[2] = *(ghidra_xmm *)(esp + 0x68u);
  xm[0].u[0] = *(uint *)(esp + 0x34u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  eax = (uint)((esp + 0x34u));
  { ghidra_xmm r_; r_.u[0] = xm[1].u[3]; r_.u[1] = xm[1].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[1]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x70u) = xm[2];
  tmp = (*(uint *)(esi + 0x18u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  xm[2] = *(ghidra_xmm *)(esp + 0x80u);
  xm[1].u[0] = *(uint *)(esp + 0x3cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = ebx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  xm[0] = xm[2];
  ecx = (uint)((esp + 0x3cu));
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[3]; xm[0] = r_; }
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x88u) = xm[0];
  tmp = (*(uint *)(esi + 0x18u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  xm[2] = *(ghidra_xmm *)(esp + 0x88u);
  xm[1].u[0] = *(uint *)(esp + 0x44u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = ebx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  xm[0] = xm[2];
  edx = (uint)((esp + 0x44u));
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[3]; xm[0] = r_; }
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x90u) = xm[0];
  tmp = (*(uint *)(esi + 0x18u));
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[2] = *(ghidra_xmm *)(esp + 0x90u);
  xm[0].u[0] = *(uint *)(esp + 0x4cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3] = *(ghidra_xmm *)(esp + 0x80u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[1] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[3]; r_.u[1] = xm[1].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[1]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  xm[1].u[0] = *(uint *)(esp + 0x6cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  esp += 0x30u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  eax = (uint)((*(uint *)(ebp + 0x1cu)));
  xm[0].u[0] = *(uint *)(eax + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  xm[2] = *(ghidra_xmm *)(ecx);
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x20u) = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x20u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  xm[1] = xm[2];
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x20u) = xm[3];
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[1]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[3]; xm[1] = r_; }
  *(ghidra_xmm *)(ecx) = xm[1];
  xm[0].u[0] = *(uint *)(eax - 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x24u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax - 0x8u));
  xm[2] = xm[1];
  *(ghidra_xmm *)(esp + 0x20u) = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[3]; xm[2] = r_; }
  *(ghidra_xmm *)(ecx) = xm[2];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x28u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  xm[1] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[3]; r_.u[1] = xm[1].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[1]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[2] = r_; }
  *(ghidra_xmm *)(ecx) = xm[2];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1200511: ;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_12007d3;
  xm[1] = *(ghidra_xmm *)(ebx);
  xm[0].u[0] = xm[0].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[0];
  xm[0] = *(ghidra_xmm *)(edi);
  xm[2] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[5];
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[2] = xm[5];
  xm[5].u[0] = *(uint *)((uint)GIMG(0x1485370u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[3] = xm[1];
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[3]; r_.u[1] = xm[6].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[6] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[3]; r_.u[1] = xm[3].u[3]; r_.u[2] = xm[1].u[3]; r_.u[3] = xm[1].u[3]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[5];
  xm[6].u[0] = *(uint *)(esp + 0x20u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x40u) = xm[2];
  fda = xm[6].f[0]; fdb = *(float *)(esp + 0x40u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  *(ghidra_xmm *)(esp + 0x80u) = xm[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12005db;
  xm[6].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x50u);
L_12005db: ;
  xm[6].u[0] = *(uint *)((uint)GIMG(0x171e318u)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[6];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(ghidra_xmm *)(esp + 0x40u) = xm[2];
  fp[0] = ghidra_fcos(fp[0]);
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[6].u[0] = *(uint *)(esp + 0x18u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[6];
  xm[6].u[0] = *(uint *)(esp + 0x40u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fda = xm[6].f[0]; fdb = *(float *)(esp + 0x20u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12006fc;
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[3]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[3]; r_.u[3] = xm[0].u[3]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x70u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x90u); for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x20u) = xm[7];
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x40u) = xm[5];
  fda = xm[2].f[0]; fdb = *(float *)(esp + 0x40u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1200674;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  goto L_1200682;
L_1200674: ;
  xm[2].q[0] = xm[2].q[1] = 0;
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x60u); for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
L_1200682: ;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[3]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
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
  goto L_12007bc;
L_12006fc: ;
  *(ghidra_xmm *)(esp + 0x20u) = xm[2];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[0] = ghidra_fsin(fp[0]);
  xm[2] = *(ghidra_xmm *)(esp + 0x60u);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[1];
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[3].u[0] = *(uint *)(esp + 0x18u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x40u) = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] / s_.f[k_]); }
  xm[3] = xm[1];
  xm[1] = *(ghidra_xmm *)(esp + 0x50u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  fp[0] = ghidra_fsin(fp[0]);
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] / s_.f[k_]); }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x80u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
L_12007bc: ;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0x3cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(eax) = xm[1];
  fa = edi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_12007d6;
L_12007d3: ;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
L_12007d6: ;
  fr = ((edx >> 8) & 0xffu) & ((edx >> 8) & 0xffu);
  if ((fr == 0u)) goto L_12007f4;
  xm[1] = *(ghidra_xmm *)(edi);
  xm[2] = *(ghidra_xmm *)(ebx);
  xm[0].u[0] = xm[0].u[0];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(eax) = xm[1];
L_12007f4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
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

/* lifted from 0x01201a20 (160 insns) */
uint FUNCI_01201a20(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  stk[81] = a3;
  stk[82] = a4;
  stk[83] = a5;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x30u;
  edx = (uint)((*(uint *)(ebp + 0x1cu)));
  xm[3] = *(ghidra_xmm *)(edx);
  eax = (uint)((*(uint *)(ebp + 0x14u)));
  xm[7] = *(ghidra_xmm *)(eax);
  edx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[5] = *(ghidra_xmm *)(edx);
  ecx = (uint)((*(uint *)(ebp + 0x18u)));
  xm[4] = *(ghidra_xmm *)(ecx);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  xm[0] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[5].u[0]; xm[0] = r_; }
  xm[1] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[1];
  xm[1] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[3].u[0]; xm[1] = r_; }
  xm[2] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[2]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  xm[0] = xm[4];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x10u) = xm[2];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x13ec4b8u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1201c67;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  xm[2] = *(ghidra_xmm *)(ecx);
  xm[6] = xm[0];
  xm[6].f[0] = (float)(xm[6].f[0] * *(float *)((uint)GIMG(0x1457c7cu)));
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[1];
  xm[7].u[0] = *(uint *)(esp + 0x20u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  fda = xm[7].f[0]; fdb = xm[6].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201c67;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[7].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201c67;
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  xm[1] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[1];
  xm[1] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[4].u[0]; xm[1] = r_; }
  xm[4] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[4] = r_; }
  xm[2] = xm[4];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[0] = xm[5];
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[2];
  xm[5].u[0] = *(uint *)(esp + 0x20u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[5].f[0]; fdb = xm[6].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201c67;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2] = xm[5];
  xm[2].f[0] = (float)(xm[2].f[0] + xm[7].f[0]);
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201c67;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[1] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[1] = r_; }
  xm[2] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[1] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[1];
  xm[4].u[0] = *(uint *)(esp + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = xm[6].f[0];
  *(uint *)(eax + 0x40u) = xm[4].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201c67;
  fda = xm[0].f[0]; fdb = xm[4].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1201c67;
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(1.0 / (s_.f[k_])); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[6] = xm[0];
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  xm[2] = xm[6];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  *(uint *)(eax + 0x40u) = xm[1].u[0];
  xm[2] = *(ghidra_xmm *)(edx);
  xm[1].u[0] = xm[1].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(ecx);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(eax + 0x10u) = xm[1];
  xm[1] = xm[0];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[7].f[0]);
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[1].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x10u);
  *(ghidra_xmm *)(eax + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1201c67: ;
  eax = (uint)(0u);
  fr = 0u;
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

/* 0x01202ca0: not lifted: sse cmpeqps @1202da4 */
uint FUNCI_01202ca0() { ghidra_unimplemented("FUNCI_01202ca0"); return 0u; }

/* lifted from 0x012030c0 (18 insns) */
uint FUNCI_012030c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x30u;
  xm[1] = *(ghidra_xmm *)(eax);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)((xm[0].f[k_] > s_.f[k_] ? xm[0].f[k_] : s_.f[k_])); }
  *(ghidra_xmm *)(esp) = xm[0];
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  *(ghidra_xmm *)(esp + 0x10u) = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x14u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x20u));
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01203110 (899 insns) */
uint FUNCI_01203110(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[148];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[142]; stk[142] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[143] = a0;
  stk[144] = a1;
  stk[145] = a2;
  stk[146] = a3;
  stk[147] = a4;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x108u;
  xm[3].q[0] = xm[3].q[1] = 0;
  edx = (uint)((*(uint *)(ebp + 0x14u)));
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(ebp + 0xcu)));
  *(uint *)(esi + 0x40u) = xm[3].u[0];
  xm[4] = *(ghidra_xmm *)(ebx);
  xm[6] = *(ghidra_xmm *)(eax);
  xm[2] = *(ghidra_xmm *)(ecx);
  xm[0] = *(ghidra_xmm *)(edx);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebp + 0x10u)));
  xm[1] = *(ghidra_xmm *)(edi);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  xm[4] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[6].u[1]; r_.u[3] = xm[6].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x10u) = xm[4];
  *(ghidra_xmm *)(esp + 0x100u) = xm[5];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[2]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[6] = r_; }
  xm[0] = xm[6];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x20u) = xm[4];
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[5].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[4];
  xm[0].u[0] = *(uint *)(esp + 0x60u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x5cu) = (uint)(0x5u);
  *(ghidra_xmm *)(esp + 0x90u) = xm[2];
  *(ghidra_xmm *)(esp + 0xa0u) = xm[1];
  *(ghidra_xmm *)(esp + 0xf0u) = xm[7];
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12031fd;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[4] = xm[3];
  xm[4].f[0] = (float)(xm[4].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0x3cu) = xm[4].u[0];
L_12031fd: ;
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  *(ghidra_xmm *)(esp + 0xd0u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[4];
  xm[0].u[0] = *(uint *)(esp + 0x60u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4] = xm[3];
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(ebp + 0x18u));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x20u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x60u) = xm[4];
  xm[4] = *(ghidra_xmm *)(esp + 0x20u);
  xm[7].u[0] = *(uint *)(esp + 0x60u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xe0u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)((xm[0].f[k_] > s_.f[k_] ? xm[0].f[k_] : s_.f[k_])); }
  *(ghidra_xmm *)(esp + 0x60u) = xm[0];
  xm[4].u[0] = *(uint *)(esp + 0x68u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0xb0u) = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esp + 0xb4u));
  *(ghidra_xmm *)(esp + 0x80u) = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esp + 0x80u));
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(ebp + 0x18u));
  xm[7].f[0] = (float)(xm[7].f[0] * xm[5].f[0]);
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[4].f[0]);
  fda = xm[0].f[0]; fdb = xm[7].f[0];
  *(uint *)(esp + 0x38u) = xm[7].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x3cu));
  fda = xm[7].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[7] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[0];
  xm[0] = xm[7];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x10u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[1];
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[1];
  xm[6].u[0] = *(uint *)(esp + 0x60u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[5].f[0]);
  eax = (uint)((esp + 0xb0u));
  *(uint *)(esp + 0x8u) = xm[6].u[0];
  ghidra_in_eax = eax;
  eax = FUNCI_012030c0(); edx = ghidra_edx;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(ebp + 0x18u));
  xm[1] = xm[3];
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  fda = xm[1].f[0]; fdb = xm[6].f[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  xm[1].u[0] = *(uint *)(esp + 0x3cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  fda = xm[6].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esp + 0x10u));
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x38u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[1].f[0]);
  fda = xm[6].f[0]; fdb = xm[4].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  fda = xm[1].f[0]; fdb = *(float *)((uint)GIMG(0x171e520u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12035cc;
  xm[4] = *(ghidra_xmm *)(esp + 0xd0u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xf0u); for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[0] = xm[5];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(ebp + 0x18u));
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[4];
  xm[4] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(esp + 0x100u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x70u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[6] = xm[0];
  xm[0] = xm[4];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[6];
  xm[6].u[0] = *(uint *)(esp + 0x70u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[5].f[0]);
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  *(ghidra_xmm *)(esp + 0x80u) = xm[4];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_12035cc;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[7] = xm[0];
  xm[1].u[0] = xm[1].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(1.0 / (s_.f[k_])); }
  *(ghidra_xmm *)(esp + 0x70u) = xm[6];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] - s_.f[k_]); }
  xm[6] = xm[7];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x70u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[7] = xm[6];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x60u) = xm[0];
  xm[1].u[0] = *(uint *)(esp + 0x60u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x10u));
  xm[0] = xm[4];
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x20u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[6];
  xm[0].u[0] = *(uint *)(esp + 0x70u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  *(uint *)(esi + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_120359e;
  xm[6].u[0] = *(uint *)(esp + 0x3cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fda = xm[6].f[0]; fdb = xm[0].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_120359e;
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xb0u); for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[6] = r_; }
  xm[7] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[6] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[6];
  xm[4].u[0] = *(uint *)(esp + 0x70u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  fda = xm[4].f[0]; fdb = xm[3].f[0];
  *(uint *)(esp + 0x8u) = xm[4].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_120359e;
  xm[7].u[0] = *(uint *)(esp + 0x3cu); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[6] = xm[4];
  xm[6].f[0] = (float)(xm[6].f[0] + xm[0].f[0]);
  fda = xm[7].f[0]; fdb = xm[6].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_120359e;
  xm[2] = *(ghidra_xmm *)(esp + 0x40u);
  xm[1].u[0] = xm[1].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(ecx);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[2].u[0] = *(uint *)(esp + 0x60u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esi + 0x10u) = xm[1];
  xm[1] = *(ghidra_xmm *)(esi + 0x20u);
  xm[5].u[0] = xm[5].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[1];
  xm[1] = xm[2];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[2].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(esp + 0x4cu) = xm[1].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_120359e: ;
  xm[3] = *(ghidra_xmm *)(esp + 0x40u);
  xm[0].u[0] = xm[1].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[4] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[3];
L_12035cc: ;
  xm[0] = *(ghidra_xmm *)(ebx);
  ecx = (uint)((esp + 0x90u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x8cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  eax = (uint)(edi);
  ecx = (uint)(ebx);
  *(ghidra_xmm *)(esp + 0xa0u) = xm[2];
  ghidra_in_eax = eax;
  eax = FUN_01201c70(ecx, edx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  xm[0] = *(ghidra_xmm *)(esp + 0x90u);
  xm[2] = *(ghidra_xmm *)(esp + 0xa0u);
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[0].u[0] = *(uint *)(ebp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x80u) = xm[3];
  xm[3].q[0] = xm[3].q[1] = 0;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[0].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x80u));
  esp += 0x10u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  edi = (uint)(eax);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203725;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(ghidra_xmm *)(esi + 0x10u) = xm[2];
  *(ghidra_xmm *)(esi + 0x20u) = xm[1];
  xm[3] = *(ghidra_xmm *)(esi + 0x20u);
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[6] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[7] = xm[0];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[1].u[0] = *(uint *)(esp + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x44u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x48u) = xm[1].u[0];
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  *(ghidra_xmm *)(esi + 0x20u) = xm[3];
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203725: ;
  fa = edi & 0xffffffffu; fb = 0x6u & 0xffffffffu;
  if ((fa != fb)) goto L_1203780;
  fda = xm[3].f[0]; fdb = *(float *)(esp + 0x3cu);
  *(ghidra_xmm *)(esi + 0x10u) = xm[2];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203745;
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xe0u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
L_1203745: ;
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x44u) = xm[1].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203780: ;
  ecx = (uint)((*(uint *)(esp + 0x5cu)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  *(uint *)(esp + 0x5cu) = (uint)(ecx);
  if (((int)fa > (int)fb)) goto L_1203996;
  ecx = (uint)((*(uint *)(ebp + 0x18u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x84u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x48u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x9cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01206cd0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), ghidra_u2f(*(uint *)(esp + 0x10u))));
  esp += 0x14u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1203ecc;
  ecx = (uint)(edi);
  fa = ecx; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((fr == 0u)) goto L_12037e0;
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  xm[3] = *(ghidra_xmm *)(ebx);
  if ((fr == 0u)) goto L_12037d8;
  ecx = (uint)((*(uint *)(ebp + 0x14u)));
  xm[0] = *(ghidra_xmm *)(ecx);
  edx = (uint)((*(uint *)(ebp + 0x10u)));
  goto L_12037ec;
L_12037d8: ;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0] = *(ghidra_xmm *)(ecx);
  goto L_12037e9;
L_12037e0: ;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0] = *(ghidra_xmm *)(ebx);
  xm[3] = *(ghidra_xmm *)(ecx);
L_12037e9: ;
  edx = (uint)((*(uint *)(ebp + 0x14u)));
L_12037ec: ;
  xm[4] = *(ghidra_xmm *)(edx);
  xm[1] = *(ghidra_xmm *)(esp + 0x40u);
  xm[6] = *(ghidra_xmm *)(esp + 0x80u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x90u);
  *(ghidra_xmm *)(esp + 0xe0u) = xm[2];
  xm[5].u[0] = *(uint *)(esp + 0xe0u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[5].f[0]; fdb = *(float *)((uint)GIMG(0x171e520u));
  *(ghidra_xmm *)(esp + 0xa0u) = xm[3];
  *(uint *)(esp + 0xcu) = xm[5].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12038c2;
  xm[2] = xm[6];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[3] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0x70u) = xm[3];
  xm[2].u[0] = *(uint *)(esp + 0x70u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12038c2;
  fr = eax & eax;
  if ((fr == 0u)) goto L_12038aa;
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x14u));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  fda = xm[2].f[0]; fdb = xm[5].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_12038c8;
L_12038aa: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)((edi + 0x6u));
  edx = (uint)((int)eax >> 31);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
L_12038c2: ;
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
L_12038c8: ;
  xm[2] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[5] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[5] = r_; }
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[5] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x100u) = xm[5];
  xm[5].u[0] = *(uint *)(esp + 0x100u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fda = xm[5].f[0]; fdb = *(float *)((uint)GIMG(0x171e520u));
  *(uint *)(esp + 0xcu) = xm[5].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_120397e;
  xm[2] = xm[6];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[4] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[4] = r_; }
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[4] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0xf0u) = xm[4];
  xm[2].u[0] = *(uint *)(esp + 0xf0u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_120397e;
  fr = eax & eax;
  if ((fr == 0u)) goto L_1203960;
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x14u));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  fda = xm[2].f[0]; fdb = xm[5].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_120397e;
L_1203960: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(esp + 0x14u) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(edx);
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)((edi + 0x9u));
  edx = (uint)((int)eax >> 31);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
L_120397e: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_1203ecc;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_1203c4e;
  edi = (uint)(eax);
  goto L_1203bde;
L_1203996: ;
  eax = (uint)(edi);
  fa = eax; fb = 0x3u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_12039b6;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_12039ae;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  edx = (uint)((*(uint *)(ebp + 0x14u)));
  xm[1] = *(ghidra_xmm *)(ecx);
  xm[0] = *(ghidra_xmm *)(edx);
  goto L_12039bf;
L_12039ae: ;
  eax = (uint)((*(uint *)(ebp + 0x14u)));
  xm[0] = *(ghidra_xmm *)(eax);
  goto L_12039bc;
L_12039b6: ;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0] = *(ghidra_xmm *)(ecx);
L_12039bc: ;
  xm[1] = *(ghidra_xmm *)(ebx);
L_12039bf: ;
  edx = (uint)((*(uint *)(ebp + 0x18u)));
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x80u) = xm[1];
  *(ghidra_xmm *)(esp + 0xa0u) = xm[0];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp + 0xdcu) = xm[1];
  eax = (uint)((*(uint *)(esp + 0xdcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xb0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x94u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x58u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xacu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x30u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_01205a30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  esp += 0x24u;
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1203ecc;
  xm[1] = *(ghidra_xmm *)(esp + 0x40u);
  xm[2] = *(ghidra_xmm *)(esp + 0xa0u);
  xm[5] = *(ghidra_xmm *)(esp + 0x80u);
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x90u);
  *(ghidra_xmm *)(esp + 0x20u) = xm[3];
  xm[4].u[0] = *(uint *)(esp + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = *(float *)((uint)GIMG(0x171e520u));
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203b38;
  xm[4] = xm[5];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[4];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[6] = r_; }
  xm[7] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[6] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[6];
  xm[4].u[0] = *(uint *)(esp + 0x60u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x8u) = xm[4].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203b32;
  fr = eax & eax;
  if ((fr == 0u)) goto L_1203afe;
  xm[6].u[0] = *(uint *)(esp + 0x20u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(esp + 0x14u));
  xm[6].f[0] = (float)(xm[6].f[0] * xm[3].f[0]);
  fda = xm[4].f[0]; fdb = xm[6].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203b32;
L_1203afe: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  xm[5] = *(ghidra_xmm *)(esp + 0xb0u);
  eax = (uint)(edi);
  edx = (uint)((int)eax >> 31);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x80u) = xm[5];
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  goto L_1203bd5;
L_1203b32: ;
  xm[4].u[0] = *(uint *)(esp + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
L_1203b38: ;
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)((uint)GIMG(0x13eb1bcu)));
  fda = xm[4].f[0]; fdb = *(float *)((uint)GIMG(0x171e520u));
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203bcd;
  xm[4] = xm[0];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[6] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[6] = r_; }
  xm[7] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[6] = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[6];
  xm[4].u[0] = *(uint *)(esp + 0xc0u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x8u) = xm[4].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203bcd;
  fr = eax & eax;
  if ((fr == 0u)) goto L_1203bab;
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(esp + 0x14u));
  xm[6] = xm[3];
  xm[6].f[0] = (float)(xm[6].f[0] * *(float *)(esp + 0xcu));
  fda = xm[4].f[0]; fdb = xm[6].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203bcd;
L_1203bab: ;
  eax = (uint)((edi - 0x3u));
  edx = (uint)((int)eax >> 31);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(esp + 0x8u)));
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(esp + 0x10u) = (uint)(edx);
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  goto L_1203bd5;
L_1203bcd: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_1203ecc;
L_1203bd5: ;
  fa = edi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_1203d06;
L_1203bde: ;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] / *(float *)(esp + 0x14u));
  fda = xm[3].f[0]; fdb = xm[4].f[0];
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esi + 0x40u));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esi + 0x40u));
  *(uint *)(esi + 0x40u) = xm[2].u[0];
  xm[2].u[0] = xm[3].u[0];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x90u) = xm[0];
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[3].f[0]);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x40u) = xm[1];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1203ecc;
  eax = (uint)((*(uint *)(esp + 0x5cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_1203780;
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203c4e: ;
  xm[3].f[0] = (float)(xm[3].f[0] / *(float *)(esp + 0x14u));
  xm[2] = xm[3];
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esi + 0x40u));
  *(uint *)(esi + 0x40u) = xm[2].u[0];
  xm[2].u[0] = xm[3].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[1].u[0] = *(uint *)(ebp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(ghidra_xmm *)(esi + 0x10u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esi + 0x10u);
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(1.0 / (s_.f[k_])); }
  ecx = (uint)(0u);
  fr = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  fa = edi & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  xm[4] = xm[0];
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  edx = (uint)(0u);
  fr = 0u;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  fa = edi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  xm[2] = xm[4];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  edx = (edx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[1];
  xm[1].f[0] = (float)(int)edx;
  xm[0].f[0] = (float)(int)ecx;
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203d06: ;
  fa = edi & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  xm[3].f[0] = (float)(xm[3].f[0] / *(float *)(esp + 0x14u));
  xm[4] = xm[3];
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esi + 0x40u));
  xm[3].u[0] = xm[3].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = xm[0];
  xm[0] = xm[2];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  *(uint *)(esi + 0x40u) = xm[4].u[0];
  *(ghidra_xmm *)(esp + 0xc0u) = xm[1];
  xm[3].u[0] = *(uint *)(esp + 0xc0u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(1.0 / (s_.f[k_])); }
  xm[4] = xm[0];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  *(ghidra_xmm *)(esp + 0x90u) = xm[6];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  xm[7] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] - s_.f[k_]); }
  xm[4] = xm[7];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[6];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[3] = xm[1];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[4];
  xm[6].u[0] = *(uint *)(esp + 0xc0u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[4] = *(ghidra_xmm *)(esp + 0x90u);
  xm[0].u[0] = xm[6].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[0] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
  xm[0].u[0] = *(uint *)(ebp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(1.0 / (s_.f[k_])); }
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  xm[2] = xm[5];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
  *(ghidra_xmm *)(esi + 0x10u) = xm[4];
  if ((fa != fb)) goto L_1203e5d;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x20u) = xm[6].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(uint *)(esp + 0x2cu) = xm[6].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203e5d: ;
  fa = edi & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa != fb)) goto L_1203e91;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[6].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203e91: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].q[0] = xm[1].q[1] = 0;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[6].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1203ecc: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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
  eax = FUNCI_01201a20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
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
  ghidra_in_esi = esi;
  eax = FUNCI_01203110(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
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

/* lifted from 0x01204890 (89 insns) */
uint FUNCI_01204890(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x10u;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  xm[1] = *(ghidra_xmm *)(eax);
  eax = (uint)((*(uint *)(ebp + 0x14u)));
  xm[6].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[2] = *(ghidra_xmm *)(eax + 0x10u);
  xm[3] = *(ghidra_xmm *)(eax);
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  xm[4].u[0] = *(uint *)((uint)GIMG(0x13f11c8u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[7].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  xm[0].u[0] = xm[6].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[5] = xm[0];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)((xm[5].f[k_] > s_.f[k_] ? xm[5].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  xm[2] = xm[0];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)((xm[2].f[k_] > s_.f[k_] ? xm[2].f[k_] : s_.f[k_])); }
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)((xm[2].f[k_] > s_.f[k_] ? xm[2].f[k_] : s_.f[k_])); }
  xm[5] = xm[2];
  xm[2] = *(ghidra_xmm *)(eax);
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[3].q[0] = xm[3].q[1] = 0;
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp) = xm[2];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4].u[0] = *(uint *)(esp + 0x8u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = xm[3].f[0];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)((xm[0].f[k_] > s_.f[k_] ? xm[0].f[k_] : s_.f[k_])); }
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1204921;
  xm[7] = xm[6];
L_1204921: ;
  *(ghidra_xmm *)(esp) = xm[2];
  xm[4].u[0] = *(uint *)(esp + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = xm[3].f[0];
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_120493b;
  xm[4] = xm[6];
L_120493b: ;
  *(ghidra_xmm *)(esp) = xm[2];
  xm[2].u[0] = *(uint *)(esp); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[3].f[0];
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1204954;
  xm[3] = xm[6];
L_1204954: ;
  edx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[2] = xm[0];
  *(uint *)(esp) = xm[3].u[0];
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  *(uint *)(esp + 0x4u) = xm[4].u[0];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)((xm[2].f[k_] > s_.f[k_] ? xm[2].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  *(uint *)(esp + 0x8u) = xm[7].u[0];
  xm[0] = *(ghidra_xmm *)(esp);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(ecx) = xm[1];
  xm[3] = *(ghidra_xmm *)(eax);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(ecx + 0x10u) = xm[3];
  xm[3] = *(ghidra_xmm *)(ecx + 0x10u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(1.0 / (s_.f[k_])); }
  xm[5] = xm[0];
  xm[1] = xm[4];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  xm[1] = xm[5];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(ecx + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(edx);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(ecx + 0x30u) = xm[0];
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01204a50 (148 insns) */
uint FUNCI_01204a50(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  stk[82] = a0;
  stk[83] = a1;
  stk[84] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x38u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  xm[3] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[2] = *(ghidra_xmm *)(ecx);
  xm[1] = *(ghidra_xmm *)(ecx + 0x20u);
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0] = *(ghidra_xmm *)(eax);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[4] = xm[0];
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = *(ghidra_xmm *)(eax + 0x10u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[2] = xm[1];
  xm[1] = xm[0];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)((xm[1].f[k_] < s_.f[k_] ? xm[1].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)((xm[0].f[k_] > s_.f[k_] ? xm[0].f[k_] : s_.f[k_])); }
  *(ghidra_xmm *)(esp + 0x30u) = xm[1];
  *(ghidra_xmm *)(esp + 0x20u) = xm[1];
  xm[2].u[0] = *(uint *)(esp + 0x24u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x10u) = xm[1];
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x8u) = xm[3].u[0];
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  edx = (uint)((*(uint *)(esp + 0xcu)));
  xm[2].u[0] = *(uint *)(esp + 0x38u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fa = edx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  ecx = (uint)(eax);
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = ecx; fb = (*(uint *)(esp + 0x8u));
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  xm[1].u[0] = *(uint *)(esp + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  ecx = (uint)(eax);
  ecx = (uint)(~ecx & 0xffffffffu);
  fa = ecx; fb = edx;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((*(uint *)(esp + 0x8u)));
  fa = edx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  xm[1].u[0] = *(uint *)(esp + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ecx); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  eax = (uint)((*(uint *)(esp + 0xcu)));
  xm[2].u[0] = *(uint *)(ecx); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  esi = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)(eax);
  edx = (uint)(~edx & 0xffffffffu);
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  fa = edx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fa = esi; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  xm[1].u[0] = *(uint *)(esp + 0x24u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x30u) = xm[0];
  fa = edx; fb = esi;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(ghidra_xmm *)(esp + 0x10u) = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx) = (uint)(edx);
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  esi = (uint)((*(uint *)(esp + 0xcu)));
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  edx = (uint)(eax);
  edx = (uint)(~edx & 0xffffffffu);
  fa = edx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fa = esi; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edx; fb = esi;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(edx);
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  esi = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)(eax);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  edx = (uint)(~edx & 0xffffffffu);
  fa = edx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fa = esi; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edx; fb = esi;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(ebp + 0xcu)));
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(edx); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  eax = (uint)((*(uint *)(esp + 0xcu)));
  xm[1].u[0] = *(uint *)(edx); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fb = (0x1fu) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(eax);
  esi = (uint)(~esi & 0xffffffffu);
  fa = esi; fb = edi;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fa = edi; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = edi;
  fr = (fa | fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(edx) = (uint)(esi);
  xm[0].u[0] = *(uint *)(edx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1204c52;
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1204c52: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012051f0 (280 insns) */
uint FUNCI_012051f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[133];
  ghidra_xmm xm[8];
  esp = (uint)&stk[130]; stk[130] = 0u;
  stk[131] = a0;
  stk[132] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0xe4u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((*(uint *)(esi + 0xe8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  edi = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  if ((fa != fb)) goto L_12053f7;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_12053cc;
  xm[0] = *(ghidra_xmm *)(eax);
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  xm[2] = *(ghidra_xmm *)(eax + 0x20u);
  xm[3] = xm[0];
  xm[5] = *(ghidra_xmm *)(eax + 0x30u);
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0xb0u) = xm[3];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[3];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  xm[4] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[5].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0xd0u) = xm[3];
  xm[3] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[5];
  xm[5].q[0] = xm[5].q[1] = 0;
  *(ghidra_xmm *)(esp + 0x70u) = xm[5];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[5] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(esp + 0x70u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = xm[5];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  xm[7] = xm[6];
  xm[6] = *(ghidra_xmm *)(esp + 0xe0u);
  xm[0] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[7].u[0]; r_.u[3] = xm[7].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[6].u[2]; r_.u[3] = xm[6].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0xe0u) = xm[0];
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[0] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[0] = r_; }
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[0] = r_; }
  xm[1] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[5];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[6] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0xe0u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[3]; xm[1] = r_; }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  xm[2] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[3]; r_.u[1] = xm[0].u[3]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[1]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0xb0u);
  eax = (uint)((esp + 0x70u));
  *(ghidra_xmm *)(esp + 0x70u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0xc0u);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  *(ghidra_xmm *)(esp + 0x84u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0xd4u);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x10u));
  *(ghidra_xmm *)(esp + 0x98u) = xm[0];
  *(ghidra_xmm *)(esp + 0xa8u) = xm[1];
  eax = FUN_01204780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  xm[0] = *(ghidra_xmm *)(eax);
  *(ghidra_xmm *)(esp + 0x70u) = xm[0];
  xm[0] = *(ghidra_xmm *)(eax + 0x10u);
  *(ghidra_xmm *)(esp + 0x80u) = xm[0];
  eax = (uint)((esp + 0x70u));
  goto L_12053cf;
L_12053cc: ;
  eax = (uint)((esi + 0x10u));
L_12053cf: ;
  ecx = (uint)((*(uint *)(esi + 0xe4u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_12053e9;
  edx = (uint)((*(uint *)(edi + 0x3cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_01204620(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  goto L_12053ed;
L_12053e9: ;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
L_12053ed: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(esi + 0xe8u) = (uint)(eax);
L_12053f7: ;
  *(uint *)(esi + 0xd8u) = (uint)(ebx);
  *(uint *)(esi + 0xccu) = (uint)(ebx);
L_1205403: ;
  ecx = (uint)((*(uint *)(esi + 0xd8u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0xdcu)) & 0xffffffffu;
  if ((fa >= fb)) goto L_12055cc;
  edx = (uint)((*(uint *)(esi + 0xccu)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esi + 0xd0u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_12055cc;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0x1u);
  eax = (uint)(Tree_m012045a0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_12055d7;
  ebx = (uint)((*(uint *)(esp + 0x3cu)));
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(eax + 0x34u)));
  eax = (uint)((*(uint *)(eax + 0x38u)));
  edi = (uint)(ebx);
  fb = (0x4u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)((*(uint *)(edi)));
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  xm[0] = *(ghidra_xmm *)(ecx + eax * 1u);
  *(ghidra_xmm *)(esp + 0x40u) = xm[0];
  edx = (uint)((*(uint *)(edi + 0x4u)));
  fb = (0x4u) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  xm[0] = *(ghidra_xmm *)(edx + eax * 1u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  fb = (0x4u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  xm[0] = *(ghidra_xmm *)(ecx + eax * 1u);
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  fr = eax & eax;
  *(ghidra_xmm *)(esp + 0x60u) = xm[0];
  if ((fr == 0u)) goto L_12054f2;
  xm[1] = *(ghidra_xmm *)(eax + 0x30u);
  xm[2] = *(ghidra_xmm *)(eax + 0x20u);
  xm[3] = *(ghidra_xmm *)(eax + 0x10u);
  xm[4] = *(ghidra_xmm *)(eax);
  eax = (uint)(0u);
  fr = 0u;
  goto L_12054a0;
L_12054a0: ;
  xm[0].u[0] = *(uint *)(esp + eax * 1u + 0x48u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[5] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + eax * 1u + 0x44u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + eax * 1u + 0x40u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + eax * 1u + 0xb0u) = xm[7];
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x30u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_12054a0;
  eax = (uint)((esp + 0xb0u));
  goto L_12054f6;
L_12054f2: ;
  eax = (uint)((esp + 0x40u));
L_12054f6: ;
  xm[2] = *(ghidra_xmm *)(eax + 0x20u);
  xm[0] = *(ghidra_xmm *)(eax + 0x10u);
  xm[1] = *(ghidra_xmm *)(eax);
  ecx = (uint)((*(uint *)(esi + 0xd8u)));
  edx = (uint)((*(uint *)(esi + 0xd4u)));
  eax = (uint)((ecx + ecx * 2u));
  fb = (0x5u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x20u) = (uint)(edx);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  eax = (uint)((esp + 0x60u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0xd8u) = (uint)(ecx);
  ecx = (uint)((esp + 0x54u));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x48u));
  xm[3] = xm[0];
  xm[4] = xm[1];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x2cu));
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)((xm[3].f[k_] < s_.f[k_] ? xm[3].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)((xm[0].f[k_] > s_.f[k_] ? xm[0].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)((xm[4].f[k_] < s_.f[k_] ? xm[4].f[k_] : s_.f[k_])); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)((xm[1].f[k_] > s_.f[k_] ? xm[1].f[k_] : s_.f[k_])); }
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x80u) = xm[4];
  *(ghidra_xmm *)(esp + 0x90u) = xm[1];
  eax = (uint)(FUN_01202260(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  *(uint *)(eax + 0x54u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(eax + 0x58u) = (uint)(edx);
  edi = (uint)((*(uint *)(ecx + 0x40u)));
  edx = (uint)(ebx);
  fb = (0x3u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  edx = (uint)((*(uint *)(edi + edx * 4u)));
  ecx = (uint)(ebx);
  fa = ecx; fb = 0x7u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (fa << fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  esp += 0x10u;
  fa = edx; fb = 0xfu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0x44u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uchar *)(edx + 0x24u)));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0xf0u))) & 0xffu);
  fa = (edx & 0xffu); fb = (ecx & 0xffu);
  fr = (fa + fb) & 0xffu;
  edx = (edx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = ((ecx & 0xffu)) & 31u; fa = ebx;
  fr = (fa << fb) & 0xffffffffu;
  ebx = (uint)(fr);
  ecx = (uint)((esp + 0x70u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = ebx; fb = (*(uint *)(esi + 0xecu));
  fr = (fa | fb) & 0xffffffffu;
  ebx = (uint)(fr);
  edx = (uint)((*(uint *)(ebp + 0xcu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_01203fc0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  goto L_1205403;
L_12055cc: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_12055d7: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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

/* lifted from 0x012056f0 (33 insns) */
uint FUNCI_012056f0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  thunk_FUN_011fb220();
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(esi + 0x38u)));
  eax = (uint)(esi);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esi + 0x34u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  *(uint *)(esi + 0x38u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x40u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x3cu) = (uint)(ecx);
  *(uint *)(esi + 0x40u) = (uint)(edx);
  FUN_01207110(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x18u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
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

/* lifted from 0x01205e20 (67 insns) */
uint FUNCI_01205e20(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  xm[3] = *(ghidra_xmm *)(ecx + 0x20u);
  esp = (uint)((esp & 0xfffffff0u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_1205ec3;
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
  goto L_1205ec7;
L_1205ec3: ;
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
L_1205ec7: ;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  *(ghidra_xmm *)(eax) = xm[0];
  *(uint *)(eax + 0x88u) = (uint)(0x0u);
  *(uint *)(eax + 0x8cu) = (uint)(0x1u);
  edx = (uint)((*(uint *)(ecx + 0x50u)));
  *(uint *)(eax + 0x7cu) = (uint)(edx);
  *(ghidra_xmm *)(eax + 0x40u) = xm[3];
  edx = (uint)((*(uint *)(ecx + 0x44u)));
  *(uint *)(eax + 0x70u) = (uint)(edx);
  *(uint *)(eax + 0x80u) = (uint)(ecx);
  *(uint *)(eax + 0x90u) = (uint)(((uint)FUN_01205d10));
  *(uint *)(eax + 0x94u) = (uint)(((uint)FUN_01205820));
  *(uint *)(eax + 0x98u) = (uint)(((uint)FUN_012058e0));
  *(uint *)(eax + 0x9cu) = (uint)(((uint)FUN_011fb220));
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01205f30 (713 insns) */
uint FUNCI_01205f30(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[195];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[190]; stk[190] = 0u;
  stk[191] = a0;
  stk[192] = a1;
  stk[193] = a2;
  stk[194] = a3;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x1d4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[1] = *(ghidra_xmm *)(esp + 0x14u);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  fr = ecx & ecx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebp + 0x14u)));
  *(ghidra_xmm *)(esp + 0xacu) = xm[1];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x1cu);
  *(ghidra_xmm *)(esp + 0xccu) = xm[0];
  *(uint *)(esi) = (uint)(ebx);
  xm[0] = *(ghidra_xmm *)(ebx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x3cu) = (uint)(0x3u);
  if ((fr == 0u)) goto L_12060cc;
  xm[3] = *(ghidra_xmm *)(ecx);
  xm[4] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[5] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[2] = xm[3];
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[1] = r_; }
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[1] = r_; }
  xm[0] = xm[5];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[7] = r_; }
  xm[2] = xm[4];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[1] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[6].u[2]; r_.u[3] = xm[6].u[2]; xm[1] = r_; }
  xm[6] = xm[5];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[1] = xm[6];
  xm[6] = *(ghidra_xmm *)(ebx + 0x20u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[7] = r_; }
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[6].u[1]; r_.u[3] = xm[6].u[1]; xm[7] = r_; }
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[7] = r_; }
  xm[2] = xm[5];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(ebx + 0x30u);
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[6] = xm[3];
  xm[3] = *(ghidra_xmm *)(ebx + 0x30u);
  xm[7] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[3].u[1]; xm[7] = r_; }
  xm[3] = *(ghidra_xmm *)(ebx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[6] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[2]; r_.u[2] = xm[3].u[2]; r_.u[3] = xm[3].u[2]; xm[6] = r_; }
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[4] = xm[5];
  xm[5] = *(ghidra_xmm *)(ecx + 0x30u);
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x1a0u) = xm[0];
  *(ghidra_xmm *)(esp + 0x1b0u) = xm[1];
  *(ghidra_xmm *)(esp + 0x1c0u) = xm[2];
  *(ghidra_xmm *)(esp + 0x1d0u) = xm[5];
  goto L_12060d8;
L_12060cc: ;
  xm[1] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[5] = *(ghidra_xmm *)(ebx + 0x30u);
L_12060d8: ;
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  xm[4] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[5].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0x110u) = xm[3];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0x120u) = xm[3];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0x130u) = xm[3];
  xm[3] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x60u) = xm[5];
  xm[5].q[0] = xm[5].q[1] = 0;
  *(ghidra_xmm *)(esp + 0x40u) = xm[5];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[5] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x60u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  xm[6] = xm[5];
  xm[5] = *(ghidra_xmm *)(esp + 0x140u);
  xm[0] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x140u) = xm[0];
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[0] = r_; }
  xm[5] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[0] = xm[5];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[5] = r_; }
  xm[1] = xm[5];
  xm[5] = *(ghidra_xmm *)(esp + 0x60u);
  xm[7] = xm[5];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[0] = xm[6];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[7] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x140u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[7].u[0]; r_.u[3] = xm[7].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[3]; xm[1] = r_; }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[3]; r_.u[1] = xm[0].u[3]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[0] = r_; }
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  xm[4] = *(ghidra_xmm *)(esp + 0x130u);
  xm[3] = *(ghidra_xmm *)(esp + 0x120u);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[1]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[2] = xm[4];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[5] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  xm[6] = xm[2];
  xm[2] = *(ghidra_xmm *)(esp + 0x110u);
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[0] = xm[7];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[5].u[0] = *(uint *)(eax + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[5] = xm[4];
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[4] = xm[3];
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[3].q[0] = xm[3].q[1] = 0;
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[5].u[0] = *(uint *)(ebx + 0x44u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[1].u[0] = *(uint *)(ebx + 0x50u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x100u) = xm[0];
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(esp + 0x108u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[5].f[0];
  *(ghidra_xmm *)(esp + 0x190u) = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x160u) = xm[0];
  *(ghidra_xmm *)(esp + 0xa0u) = xm[2];
  *(uint *)(esp + 0x14u) = xm[5].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12062f8;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  goto L_120631a;
L_12062f8: ;
  xm[4] = xm[3];
  xm[4].f[0] = (float)(xm[4].f[0] - xm[5].f[0]);
  fda = xm[4].f[0]; fdb = xm[1].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1206314;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  goto L_120631a;
L_1206314: ;
  *(uint *)(esp + 0xcu) = xm[3].u[0];
L_120631a: ;
  xm[1] = *(ghidra_xmm *)(esp + 0xd0u);
  edi = (uint)((esi + 0x10u));
  *(ghidra_xmm *)(edi) = xm[0];
  *(uint *)(esi + 0x40u) = xm[3].u[0];
L_1206330: ;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  *(uint *)(esp + 0x18u) = xm[3].u[0];
  *(uint *)(esp + 0x1cu) = xm[3].u[0];
  *(ghidra_xmm *)(esp + 0x80u) = xm[2];
  if ((!GPF(fr))) goto L_1206487;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x64u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xa8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  *(uint *)(esp + 0x9cu) = xm[3].u[0];
  *(uint *)(esp + 0xa0u) = xm[3].u[0];
  *(uint *)(esp + 0xa4u) = xm[0].u[0];
  *(uint *)(esp + 0xa8u) = xm[3].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x9cu);
  eax = (uint)((esp + 0x84u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(ghidra_xmm *)(esp + 0x74u) = xm[0];
  eax = (uint)(FUN_01206cd0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), ghidra_u2f(*(uint *)(esp + 0x10u))));
  xm[3].u[0] = *(uint *)(esp + 0x8cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].q[0] = xm[1].q[1] = 0;
  ecx = (uint)(eax);
  esp += 0x14u;
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_12063ce;
  fda = xm[3].f[0]; fdb = xm[1].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_1206706;
L_12063ce: ;
  xm[2].u[0] = *(uint *)(esp + 0x88u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0xcu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  fda = xm[1].f[0]; fdb = xm[2].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1206421;
  xm[0] = *(ghidra_xmm *)(edi);
  *(ghidra_xmm *)(esp + 0x180u) = xm[0];
  xm[5] = xm[1];
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(esp + 0x188u));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[4].f[0]);
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x14u));
  xm[4] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[5].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] - xm[2].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_120642d;
  eax = (uint)(0x1u);
  goto L_120642f;
L_1206421: ;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x1cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
L_120642d: ;
  eax = (uint)(0u);
  fr = 0u;
L_120642f: ;
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1206458;
  fr = eax & eax;
  xm[2].u[0] = *(uint *)(esp + 0x7cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_12067a2;
  xm[5] = xm[3];
  xm[6] = xm[2];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[4].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  fda = xm[6].f[0]; fdb = xm[5].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_12067a2;
L_1206458: ;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_12066fb;
  xm[2] = *(ghidra_xmm *)(esp + 0xa0u);
  xm[3].q[0] = xm[3].q[1] = 0;
  xm[5].u[0] = *(uint *)(esp + 0x14u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  xm[1] = *(ghidra_xmm *)(esp + 0xd0u);
  goto L_12066b1;
L_1206487: ;
  xm[3] = *(ghidra_xmm *)(edi);
  xm[0] = *(ghidra_xmm *)(esp + 0xb0u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x150u) = xm[3];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[4] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[2]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[4] = r_; }
  xm[5] = xm[4];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[6] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0xf0u) = xm[5];
  xm[5].u[0] = *(uint *)(esp + 0x10u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[5].f[0]);
  fda = xm[5].f[0]; fdb = *(float *)(esp + 0xf0u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_12067e9;
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[4] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[4] = r_; }
  xm[6] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[1]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[6] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[4] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[4] = r_; }
  xm[3].q[0] = xm[3].q[1] = 0;
  *(ghidra_xmm *)(esp + 0xe0u) = xm[4];
  xm[4].u[0] = *(uint *)(esp + 0xe0u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[4].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_12066fb;
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  xm[7] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[0]; r_.u[1] = xm[6].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[6] = r_; }
  *(ghidra_xmm *)(esp + 0xc0u) = xm[6];
  xm[7].u[0] = *(uint *)(esp + 0xc0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0xf0u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[5].f[0]);
  fda = xm[3].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x5cu) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_12066fb;
  xm[4].f[0] = (float)(xm[4].f[0] - xm[7].f[0]);
  fda = xm[4].f[0]; fdb = xm[3].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_12065cf;
  xm[5] = xm[4];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[4].f[0]);
  fda = xm[5].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_12066fb;
L_12065cf: ;
  fp[0] = (double)(*(float *)(esp + 0x5cu));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = (double)*(float *)(esp + 0xe0u) - fp[0];
  *(float *)(esp + 0x20u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x1485370u)));
  fp[1] = (double)(*(float *)(esp + 0x20u));
  fda = fp[1]; fdb = fp[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_12067e9;
  xm[0].u[0] = *(uint *)(esp + 0x88u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1206616;
  xm[6].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[6].u[0];
  goto L_1206627;
L_1206616: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[6] = xm[0];
L_1206627: ;
  xm[0] = *(ghidra_xmm *)(esp + 0x150u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[2]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[5].u[0] = *(uint *)(esp + 0x14u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  *(ghidra_xmm *)(esp + 0x170u) = xm[4];
  xm[4].u[0] = *(uint *)(esp + 0x88u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x170u));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[6].f[0]);
  xm[6].u[0] = *(uint *)(esp + 0x20u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[5].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[4].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_12068b8;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[7].f[0]);
  xm[7] = xm[6];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[4].f[0]);
  fda = xm[7].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12068af;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_12066b1: ;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[4].f[0]);
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esi + 0x40u));
  xm[0].u[0] = xm[0].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  *(uint *)(esi + 0x40u) = xm[4].u[0];
  xm[0] = *(ghidra_xmm *)(edi);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(esp + 0x190u);
  *(ghidra_xmm *)(edi) = xm[0];
  xm[0] = *(ghidra_xmm *)(edi);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0xa0u) = xm[2];
  *(uint *)(esp + 0x3cu) = (uint)(eax);
  if ((!(fr == 0u))) goto L_1206330;
L_12066fb: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1206706: ;
  xm[0] = *(ghidra_xmm *)(esp + 0x160u);
  xm[4].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(ghidra_xmm *)(edi) = xm[0];
  xm[1] = *(ghidra_xmm *)(edi);
  xm[0] = *(ghidra_xmm *)(esp + 0x60u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[1];
  xm[3] = *(ghidra_xmm *)(esi + 0x20u);
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[6] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  xm[7] = xm[0];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[3];
  goto L_1206946;
L_12067a2: ;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  xm[3].f[0] = (float)(xm[3].f[0] / xm[2].f[0]);
  xm[0] = xm[3];
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esi + 0x40u));
  *(uint *)(esi + 0x40u) = xm[1].u[0];
  xm[1] = *(ghidra_xmm *)(esp + 0xa0u);
  xm[0].u[0] = xm[0].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(edi);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(edi) = xm[0];
  xm[1] = *(ghidra_xmm *)(edi);
  xm[0] = *(ghidra_xmm *)(esp + 0x60u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[1];
  goto L_120692a;
L_12067e9: ;
  xm[0] = *(ghidra_xmm *)(edi);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xb0u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[4].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
  xm[3] = *(ghidra_xmm *)(esi + 0x20u);
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[6] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  xm[7] = xm[0];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[3];
  goto L_1206946;
L_12068af: ;
  xm[7].u[0] = *(uint *)(esp + 0xc0u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
L_12068b8: ;
  xm[6].f[0] = (float)(xm[6].f[0] / xm[7].f[0]);
  xm[0] = xm[6];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esi + 0x40u));
  *(uint *)(esi + 0x40u) = xm[0].u[0];
  xm[0].u[0] = xm[6].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(edi);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(edi) = xm[0];
  xm[0] = *(ghidra_xmm *)(edi);
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0xb0u); for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[2]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
  *(uint *)(esp + 0xcu) = xm[3].u[0];
L_120692a: ;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[0] = *(ghidra_xmm *)(esi + 0x20u);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] / s_.f[k_]); }
  *(ghidra_xmm *)(esi + 0x20u) = xm[0];
L_1206946: ;
  fr = ecx & ecx;
  xm[0].u[0] = *(uint *)(edi + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  if ((fr == 0u)) goto L_12069a7;
  xm[1] = *(ghidra_xmm *)(esp + 0x1c0u);
  xm[2] = xm[1];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(edi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4] = xm[2];
  xm[2] = *(ghidra_xmm *)(esp + 0x1b0u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[5] = xm[3];
  xm[3] = *(ghidra_xmm *)(esp + 0x1a0u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x1d0u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(edi) = xm[6];
  goto L_12069e7;
L_12069a7: ;
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[3] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[4] = *(ghidra_xmm *)(ebx);
  xm[1] = *(ghidra_xmm *)(ebx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(edi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(edi) = xm[4];
  xm[1] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[2] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[3] = *(ghidra_xmm *)(ebx);
L_12069e7: ;
  xm[0].u[0] = *(uint *)(esi + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esi + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esi + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[1].u[0] = *(uint *)(esp + 0x88u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x44u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(esp + 0x108u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x48u) = xm[1].u[0];
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x40u);
  *(ghidra_xmm *)(esi + 0x20u) = xm[3];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(ghidra_xmm *)(esi + 0x30u) = xm[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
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

/* lifted from 0x01206c10 (45 insns) */
uint FUNCI_01206c10(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  xm[0] = *(ghidra_xmm *)(ecx + 0x30u);
  edx = (uint)(0u);
  fr = 0u;
  esp = (uint)((esp & 0xfffffff0u));
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_1206c73;
  xm[1] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[2] = *(ghidra_xmm *)(ecx + 0x30u);
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[3] = r_; }
  xm[0] = *(ghidra_xmm *)(eax);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[3] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[3] = r_; }
  xm[1] = *(ghidra_xmm *)(eax + 0x10u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[0] = r_; }
  xm[2] = *(ghidra_xmm *)(eax + 0x20u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(eax + 0x30u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = xm[1];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
L_1206c73: ;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  *(ghidra_xmm *)(eax) = xm[0];
  *(uint *)(eax + 0x88u) = (uint)(edx);
  *(uint *)(eax + 0x8cu) = (uint)(edx);
  *(uint *)(eax + 0x80u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(ecx + 0x50u)));
  *(uint *)(eax + 0x7cu) = (uint)(ecx);
  *(uint *)(eax + 0x90u) = (uint)(((uint)FUN_01206b20));
  *(uint *)(eax + 0x94u) = (uint)(((uint)FUN_01206b50));
  *(uint *)(eax + 0x98u) = (uint)(((uint)FUN_01206ba0));
  *(uint *)(eax + 0x9cu) = (uint)(((uint)FUN_011fb220));
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x01206e50: not lifted: sse cmpeqps @1207007 */
uint FUNCI_01206e50() { ghidra_unimplemented("FUNCI_01206e50"); return 0u; }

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

/* lifted from 0x01207f30 (112 insns) */
uint FUNCI_01207f30(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  xm[0] = *(ghidra_xmm *)(ecx);
  esp = (uint)((esp & 0xfffffff0u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_120803f;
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
  goto L_120804b;
L_120803f: ;
  xm[4] = *(ghidra_xmm *)(ecx + 0x10u);
  xm[5] = *(ghidra_xmm *)(ecx + 0x20u);
  xm[1] = *(ghidra_xmm *)(ecx + 0x30u);
L_120804b: ;
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  *(ghidra_xmm *)(eax) = xm[1];
  edx = (uint)(0x3u);
  *(uint *)(eax + 0x88u) = (uint)(edx);
  *(uint *)(eax + 0x8cu) = (uint)(edx);
  *(ghidra_xmm *)(eax + 0x40u) = xm[0];
  *(ghidra_xmm *)(eax + 0x10u) = xm[0];
  *(ghidra_xmm *)(eax + 0x50u) = xm[4];
  *(ghidra_xmm *)(eax + 0x20u) = xm[4];
  *(ghidra_xmm *)(eax + 0x60u) = xm[5];
  *(ghidra_xmm *)(eax + 0x30u) = xm[5];
  edx = (uint)((*(uint *)(ecx + 0x44u)));
  *(uint *)(eax + 0x70u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x48u)));
  *(uint *)(eax + 0x74u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4cu)));
  *(uint *)(eax + 0x78u) = (uint)(edx);
  *(uint *)(eax + 0x80u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(ecx + 0x50u)));
  *(uint *)(eax + 0x7cu) = (uint)(ecx);
  *(uint *)(eax + 0x90u) = (uint)(((uint)FUN_01207630));
  *(uint *)(eax + 0x94u) = (uint)(((uint)FUN_01207310));
  *(uint *)(eax + 0x98u) = (uint)(((uint)FUN_01207460));
  *(uint *)(eax + 0x9cu) = (uint)(((uint)FUN_011fb220));
  eax = (uint)(0x1u);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012080d0 (952 insns) */
uint FUNCI_012080d0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[223];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[218]; stk[218] = 0u;
  stk[219] = a0;
  stk[220] = a1;
  stk[221] = a2;
  stk[222] = a3;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x234u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  *(uint *)(esp + 0x84u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f51acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ebx + 0x44u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x5cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ebx + 0x48u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x64u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ebx + 0x4cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(esp + 0x68u) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(ebx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x8cu) = (uint)(ebx);
  *(uint *)(esp + 0x88u) = (uint)(esi);
  *(uint *)(esp + 0xa4u) = (uint)(0x6u);
  if ((fa == fb)) goto L_1208267;
  xm[3] = *(ghidra_xmm *)(eax);
  xm[4] = *(ghidra_xmm *)(eax + 0x10u);
  xm[5] = *(ghidra_xmm *)(eax + 0x20u);
  xm[2] = xm[3];
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[1]; r_.u[1] = xm[1].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[1] = r_; }
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[1] = r_; }
  xm[0] = xm[5];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[7] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[1] = xm[3];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[7] = r_; }
  xm[2] = xm[4];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[1] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[6].u[2]; r_.u[3] = xm[6].u[2]; xm[1] = r_; }
  xm[6] = xm[5];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[1] = xm[6];
  xm[6] = *(ghidra_xmm *)(ebx + 0x20u);
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[7] = r_; }
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[6].u[1]; r_.u[3] = xm[6].u[1]; xm[7] = r_; }
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[7] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[2]; r_.u[1] = xm[7].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[7] = r_; }
  xm[2] = xm[5];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(ebx + 0x30u);
  xm[7] = xm[6];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[0]; r_.u[1] = xm[7].u[0]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[7] = r_; }
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[6] = xm[3];
  xm[3] = *(ghidra_xmm *)(ebx + 0x30u);
  xm[7] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[7].u[1]; r_.u[1] = xm[7].u[1]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[3].u[1]; xm[7] = r_; }
  xm[3] = *(ghidra_xmm *)(ebx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  xm[6] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[6].u[2]; r_.u[1] = xm[6].u[2]; r_.u[2] = xm[3].u[2]; r_.u[3] = xm[3].u[2]; xm[6] = r_; }
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  xm[4] = xm[5];
  xm[5] = *(ghidra_xmm *)(eax + 0x30u);
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x200u) = xm[0];
  *(ghidra_xmm *)(esp + 0x210u) = xm[1];
  *(ghidra_xmm *)(esp + 0x220u) = xm[2];
  *(ghidra_xmm *)(esp + 0x230u) = xm[5];
  goto L_1208273;
L_1208267: ;
  xm[1] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[5] = *(ghidra_xmm *)(ebx + 0x30u);
L_1208273: ;
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  xm[4] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[1]; r_.u[1] = xm[4].u[1]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[5].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0xf0u) = xm[3];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[1]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0x100u) = xm[3];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[0]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[0]; xm[3] = r_; }
  *(ghidra_xmm *)(esp + 0x110u) = xm[3];
  xm[3] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[2]; r_.u[1] = xm[3].u[2]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[2]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[5].u[0]; r_.u[3] = xm[5].u[0]; xm[5] = r_; }
  *(ghidra_xmm *)(esp + 0x20u) = xm[5];
  xm[5].q[0] = xm[5].q[1] = 0;
  *(ghidra_xmm *)(esp + 0xd0u) = xm[5];
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[2]; r_.u[1] = xm[5].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[2]; xm[5] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[0].u[1]; xm[5] = r_; }
  xm[7] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[5] = r_; }
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[5] = *(ghidra_xmm *)(esp + 0xd0u);
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] - s_.f[k_]); }
  xm[6] = xm[5];
  xm[5] = *(ghidra_xmm *)(esp + 0x120u);
  xm[0] = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[0] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[5].u[2]; r_.u[3] = xm[5].u[3]; xm[0] = r_; }
  *(ghidra_xmm *)(esp + 0x120u) = xm[0];
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[1].u[2]; r_.u[3] = xm[1].u[2]; xm[0] = r_; }
  xm[5] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[0] = xm[5];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[1]; r_.u[1] = xm[5].u[1]; r_.u[2] = xm[1].u[1]; r_.u[3] = xm[1].u[1]; xm[5] = r_; }
  xm[6] = xm[4];
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[5].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[5] = r_; }
  xm[1] = xm[5];
  xm[5] = *(ghidra_xmm *)(esp + 0x20u);
  xm[7] = xm[5];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[6] = *(ghidra_xmm *)(esp + 0xd0u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[0] = xm[6];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  xm[7] = xm[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x120u);
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[7].u[0]; r_.u[3] = xm[7].u[0]; xm[1] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[2]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[3]; xm[1] = r_; }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[2]; r_.u[1] = xm[0].u[2]; r_.u[2] = xm[2].u[2]; r_.u[3] = xm[2].u[2]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[1]; r_.u[1] = xm[0].u[1]; r_.u[2] = xm[2].u[1]; r_.u[3] = xm[2].u[1]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  xm[0] = xm[2];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  xm[0] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[3]; r_.u[1] = xm[0].u[3]; r_.u[2] = xm[6].u[0]; r_.u[3] = xm[6].u[0]; xm[0] = r_; }
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  xm[3] = *(ghidra_xmm *)(esp + 0x110u);
  xm[2] = *(ghidra_xmm *)(esp + 0x100u);
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[1]; r_.u[2] = xm[0].u[2]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[5] = xm[1];
  xm[1] = xm[3];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[1] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(esp + 0xf0u);
  xm[6] = xm[1];
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  xm[7] = xm[0];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] + s_.f[k_]); }
  xm[1] = xm[7];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[4].u[0] = *(uint *)(eax + 0x8u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[4] = xm[3];
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[3].u[0]; r_.u[3] = xm[3].u[0]; xm[3] = r_; }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[3] = xm[0];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[5].u[0] = *(uint *)(esp + 0x4cu); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(ghidra_xmm *)(esp + 0x1c0u) = xm[3];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x70u) = xm[1];
  *(ghidra_xmm *)(esp + 0xe0u) = xm[3];
  eax = (uint)(0u);
  fr = 0u;
  *(ghidra_xmm *)(esp + 0x20u) = xm[1];
  *(ghidra_xmm *)(esp + 0xc0u) = xm[3];
  edx = (uint)(0x3u);
L_1208480: ;
  xm[0].u[0] = *(uint *)(esp + eax * 4u + 0xc0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4].q[0] = xm[4].q[1] = 0;
  xm[6].u[0] = *(uint *)(esp + eax * 4u + 0x20u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[7].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[4].f[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_12084aa;
  xm[0] = xm[7];
L_12084aa: ;
  *(uint *)(esp + eax * 4u + 0x50u) = xm[0].u[0];
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + eax * 4u + 0x64u));
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  fda = xm[0].f[0]; fdb = xm[5].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_12084d8;
  xm[5] = xm[0];
  *(uint *)(esp + 0x88u) = (uint)(eax);
  *(uint *)(esp + 0x90u) = xm[7].u[0];
L_12084d8: ;
  xm[0] = xm[6];
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + eax * 4u + 0x64u));
  fda = xm[0].f[0]; fdb = xm[5].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208501;
  xm[5] = xm[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x88u) = (uint)(eax);
  *(uint *)(esp + 0x90u) = xm[0].u[0];
L_1208501: ;
  fda = xm[2].f[0]; fdb = xm[6].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_120850e;
  *(uint *)(esp + eax * 4u + 0x38u) = xm[7].u[0];
  goto L_1208540;
L_120850e: ;
  fda = xm[6].f[0]; fdb = *(float *)(esp + eax * 4u + 0x64u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208525;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + eax * 4u + 0x38u) = xm[0].u[0];
  goto L_1208540;
L_1208525: ;
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_120852f;
  esi = (uint)(eax);
  goto L_120853a;
L_120852f: ;
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_120853a;
  edi = (uint)(edx);
  fa = edi; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  esi = (uint)(edi);
L_120853a: ;
  *(uint *)(esp + eax * 4u + 0x38u) = xm[4].u[0];
L_1208540: ;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa < fb)) goto L_1208480;
  edi = (uint)((*(uint *)(ebp + 0x14u)));
  xm[7].u[0] = *(uint *)((uint)GIMG(0x171e6f4u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(edi) = (uint)(ebx);
  *(uint *)(edi + 0x40u) = xm[4].u[0];
L_1208560: ;
  fr = (ecx & 0xffu) & 0x2u;
  if ((!(fr == 0u))) goto L_1208a4d;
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
  if ((!(fr == 0u))) goto L_120873c;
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
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1208f01;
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
  if ((!GPF(fr))) goto L_1208c77;
L_120861d: ;
  xm[1] = *(ghidra_xmm *)(esp + 0x70u);
  xm[3] = *(ghidra_xmm *)(esp + 0xe0u);
  xm[7].u[0] = *(uint *)((uint)GIMG(0x171e6f4u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  esi = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  eax = (uint)(0u);
  fr = 0u;
  goto L_1208640;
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
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208f01;
  fr = esi & esi;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1208d03;
  *(uint *)(esp + esi * 4u + 0x38u) = xm[4].u[0];
  xm[4].q[0] = xm[4].q[1] = 0;
  goto L_1208c19;
L_120873c: ;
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
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_1208f01;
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
  if ((!GPF(fr))) goto L_1208d77;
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
  if ((fa == fb)) goto L_12089da;
  goto L_12088c0;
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
L_12089da: ;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208a01;
  fr = edx & edx;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208e16;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  fda = xm[5].f[0]; fdb = xm[6].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208e16;
L_1208a01: ;
  fr = edx & edx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208f01;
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
  goto L_1208c1e;
L_1208a4d: ;
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_1208f0c;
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
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_1208e9d;
  xm[6].u[0] = *(uint *)(esp + esi * 4u + 0x160u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[2].f[0]);
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[6].f[0]);
  fda = xm[7].f[0]; fdb = xm[2].f[0];
  xm[5] = xm[0];
  *(uint *)(esp + 0x18u) = xm[5].u[0];
  *(uint *)(esp + 0x1cu) = xm[2].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208f01;
  xm[6] = xm[0];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  fda = xm[6].f[0]; fdb = xm[2].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208f01;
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
  if ((fa == fb)) goto L_1208bef;
L_1208af1: ;
  xm[0].u[0] = *(uint *)(esp + edx * 4u + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[4].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_1208bd3;
  *(ghidra_xmm *)(esp + 0x180u) = xm[1];
  xm[2].u[0] = *(uint *)(esp + edx * 4u + 0x180u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + edx * 4u + 0x50u));
  xm[6] = xm[4];
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(esp + edx * 4u + 0x64u));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - xm[6].f[0]);
  fda = xm[4].f[0]; fdb = xm[2].f[0];
  *(ghidra_xmm *)(esp + 0x1a0u) = xm[3];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_1208b5b;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2] = xm[4];
  *(uint *)(esp + 0xa8u) = xm[2].u[0];
  *(uint *)(esp + 0xacu) = xm[0].u[0];
  goto L_1208b9d;
L_1208b5b: ;
  xm[6].u[0] = *(uint *)(esp + edx * 4u + 0x1a0u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[6].f[0]);
  fda = xm[7].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0xa8u) = xm[2].u[0];
  *(uint *)(esp + 0xacu) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208bd3;
  xm[5] = xm[2];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[7].f[0]);
  fda = xm[5].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208bcd;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208bcd;
  xm[5].u[0] = *(uint *)(esp + 0x18u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
L_1208b9d: ;
  fr = ebx & ebx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208bb0;
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x1cu));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_1208bd3;
L_1208bb0: ;
  ecx = (uint)((*(uint *)(esp + 0xa8u)));
  eax = (uint)((*(uint *)(esp + 0xacu)));
  edi = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  ebx = (uint)(0x1u);
L_1208bcd: ;
  xm[5].u[0] = *(uint *)(esp + 0x18u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
L_1208bd3: ;
  ecx = (uint)(edx);
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x3u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)(eax);
  fa = edx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_1208af1;
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
L_1208bef: ;
  fr = ebx & ebx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_1208f01;
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  ebx = (uint)((*(uint *)(esp + 0x8cu)));
  if ((fa == fb)) goto L_1208eb7;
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
L_1208c19: ;
  ecx = (uint)(0x1u);
L_1208c1e: ;
  eax = (uint)((*(uint *)(ebp + 0x14u)));
  xm[5].f[0] = (float)(xm[5].f[0] / *(float *)(esp + 0x1cu));
  xm[0] = xm[5];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax + 0x40u));
  *(uint *)(eax + 0x40u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp + 0xa4u)));
  xm[0].u[0] = xm[5].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[3] = *(ghidra_xmm *)(esp + 0x1c0u);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x70u) = xm[1];
  *(ghidra_xmm *)(esp + 0xe0u) = xm[3];
  *(uint *)(esp + 0xa4u) = (uint)(eax);
  if ((fr == 0u)) goto L_1208f01;
  edi = (uint)((*(uint *)(ebp + 0x14u)));
  goto L_1208560;
L_1208c77: ;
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
  goto L_1208f39;
L_1208d03: ;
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
  goto L_1208f39;
L_1208d77: ;
  xm[0] = *(ghidra_xmm *)(esp + 0xb0u);
  xm[1] = *(ghidra_xmm *)(esp + 0x70u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x20u) = xm[1];
  edi = (uint)((*(uint *)(ebp + 0x14u)));
  *(uint *)(esp + esi * 4u + 0x20u) = xm[4].u[0];
  xm[3] = *(ghidra_xmm *)(esp + 0x20u);
  xm[4].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0] = xm[3];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  xm[1] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[1].u[2]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[1] = r_; }
  xm[2] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[2].u[1]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[2] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] + s_.f[k_]); }
  xm[2].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(1.0 / ghidra_sqrt(s_.f[k_])); }
  xm[6] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[4].u[0]; r_.u[3] = xm[4].u[0]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[2].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[2].u[0]; r_.u[3] = xm[2].u[0]; xm[2] = r_; }
  xm[7] = xm[0];
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[7].f[k_] = (float)(xm[7].f[k_] * s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[6] = xm[2];
  { int k_; ghidra_xmm s_ = xm[7]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[6]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  xm[5] = xm[1];
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[5].f[k_] = (float)(xm[5].f[k_] * s_.f[k_]); }
  xm[4] = xm[1];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x50u) = xm[3];
  goto L_1208f39;
L_1208e16: ;
  eax = (uint)((*(uint *)(ebp + 0x14u)));
  xm[2].f[0] = (float)(xm[2].f[0] / xm[0].f[0]);
  xm[0] = xm[2];
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax + 0x40u));
  xm[0].u[0] = xm[0].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0] = *(ghidra_xmm *)(esp + 0xb0u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x70u) = xm[1];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] - s_.f[k_]); }
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x40u) = xm[2].u[0];
  *(ghidra_xmm *)(esp + 0x20u) = xm[1];
  xm[1].u[0] = *(uint *)(ebx + 0x50u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[1].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[1].u[0]; r_.u[3] = xm[1].u[0]; xm[1] = r_; }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(1.0 / (s_.f[k_])); }
  *(uint *)(esp + esi * 4u + 0x20u) = xm[4].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[2] = xm[3];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[4] = xm[0];
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] - s_.f[k_]); }
  xm[2] = xm[4];
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[1] = *(ghidra_xmm *)(esp + 0x20u);
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] - s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[0].f[k_] = (float)(xm[0].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x50u) = xm[1];
  edi = (uint)(eax);
  goto L_1208f39;
L_1208e9d: ;
  xm[0] = *(ghidra_xmm *)(esp + 0xd0u);
  ecx = (uint)((*(uint *)(esp + esi * 4u + 0x38u)));
  edi = (uint)((*(uint *)(ebp + 0x14u)));
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  *(uint *)(esp + esi * 4u + 0x20u) = (uint)(ecx);
  goto L_1208f2f;
L_1208eb7: ;
  xm[0] = *(ghidra_xmm *)(esp + 0xd0u);
  edx = (uint)((*(uint *)(esp + esi * 4u + 0x38u)));
  eax = (uint)((*(uint *)(ebp + 0x14u)));
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  *(uint *)(esp + esi * 4u + 0x20u) = (uint)(edx);
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] / xm[2].f[0]);
  xm[0] = xm[5];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax + 0x40u));
  *(uint *)(eax + 0x40u) = xm[0].u[0];
  xm[0].u[0] = xm[5].u[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(esp + 0x70u) = xm[1];
  edi = (uint)(eax);
  goto L_1208f39;
L_1208f01: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_1208f0c: ;
  xm[0] = *(ghidra_xmm *)(esp + 0xd0u);
  eax = (uint)((*(uint *)(esp + 0x88u)));
  *(ghidra_xmm *)(esp + 0x20u) = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x90u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + eax * 4u + 0x20u) = xm[0].u[0];
L_1208f2f: ;
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(esp + 0x50u) = xm[0];
L_1208f39: ;
  eax = (uint)((*(uint *)(ebp + 0x10u)));
  fr = eax & eax;
  xm[0].u[0] = *(uint *)(esp + 0x78u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  if ((fr == 0u)) goto L_1208fa2;
  xm[1] = *(ghidra_xmm *)(esp + 0x220u);
  xm[2] = xm[1];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x74u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4] = xm[2];
  xm[2] = *(ghidra_xmm *)(esp + 0x210u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[3] = xm[2];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x70u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[5] = xm[3];
  xm[3] = *(ghidra_xmm *)(esp + 0x200u);
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  xm[6] = xm[3];
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[5]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[4]; for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = *(ghidra_xmm *)(esp + 0x230u); for (k_ = 0; k_ < 4; k_++) xm[6].f[k_] = (float)(xm[6].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(edi + 0x10u) = xm[6];
  goto L_1208fe6;
L_1208fa2: ;
  xm[2] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[3] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[4] = *(ghidra_xmm *)(ebx);
  xm[1] = *(ghidra_xmm *)(ebx + 0x30u);
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x74u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x70u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] * s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[3]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[4].f[k_] = (float)(xm[4].f[k_] + s_.f[k_]); }
  *(ghidra_xmm *)(edi + 0x10u) = xm[4];
  xm[1] = *(ghidra_xmm *)(ebx + 0x20u);
  xm[2] = *(ghidra_xmm *)(ebx + 0x10u);
  xm[3] = *(ghidra_xmm *)(ebx);
L_1208fe6: ;
  xm[0].u[0] = *(uint *)(esp + 0x58u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[1].f[k_] = (float)(xm[1].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[2].f[k_] = (float)(xm[2].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[0].u[0]; r_.u[2] = xm[0].u[0]; r_.u[3] = xm[0].u[0]; xm[0] = r_; }
  { int k_; ghidra_xmm s_ = xm[0]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] * s_.f[k_]); }
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; ghidra_xmm s_ = xm[2]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  { int k_; ghidra_xmm s_ = xm[1]; for (k_ = 0; k_ < 4; k_++) xm[3].f[k_] = (float)(xm[3].f[k_] + s_.f[k_]); }
  xm[1].u[0] = *(uint *)(esp + 0x3cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(esp + 0x40u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(ghidra_xmm *)(edi + 0x20u) = xm[3];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0] = *(ghidra_xmm *)(esp + 0x20u);
  *(ghidra_xmm *)(edi + 0x30u) = xm[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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
