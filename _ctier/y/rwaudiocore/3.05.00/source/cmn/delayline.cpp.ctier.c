/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0114d7b0 @ 0x0114d7b0 (SporeApp(V2).c:2121491)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0114d7b0(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 <= param_3 + 0xff) {
    param_2 = param_3 + 0xff;
  }
  iVar2 = (param_2 + 0x20U & 0xffffffe0) + (param_3 + 0x1eU & 0xffffffe0);
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = FUN_0112c820(DAT_016e61a8,iVar2 * param_1 * 4,"rw::audio::core::DelayLine::DelayBuffer",
                         0x80,(int *)0x0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(int *)((int)this + 0x14) = iVar2;
  *(int *)((int)this + 0x20) = iVar2;
  *(int *)((int)this + 0xc) = param_2;
  *(int *)((int)this + 0x10) = param_3;
  *(int *)this = iVar1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(int *)((int)this + 0x30) = param_1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0114d840 @ 0x0114d840 (SporeApp(V2).c:2121522) [frame]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0114d840(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  void *_Src;
  undefined4 uVar1;
  void *pvVar2;
  void *_Src_00;
  int iVar3;
  void *_Dst;
  int iVar4;
  void *_Dst_00;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FARR(void *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)this == 0) {
    uVar1 = FUN_0114d7b0(this,*(int *)((int)this + 0x30),param_1,*(int *)((int)this + 0x10));
    return uVar1;
  }
  iVar4 = (param_1 + 0x20U & 0xffffffe0) + *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x30) * iVar4 * 4;
  if (*(int *)((int)this + 0x14) < iVar4) {
    pvVar2 = (void *)FUN_0112c820(DAT_016e61a8,iVar3,"rw::audio::core::DelayLine::DelayBuffer",0x80,
                                  (int *)0x0);
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    local_20 = 0;
    _Dst = pvVar2;
    if (0 < *(int *)((int)this + 0x30)) {
      do {
        rw_audio_core_DelayLine_CalcChannelPointers(this,(int *)local_10,local_20,0);
        _Src_00 = (void *)FUN_0114da40(this,(uint *)local_10,*(int *)((int)this + 0x24));
        local_24 = *(int *)((int)this + 0x24);
        _Src = (void *)((int)_Dst + (iVar4 - *(int *)((int)this + 0x18)) * 4);
        _Dst_00 = (void *)((int)_Src + local_24 * -4);
        iVar3 = local_8 - (int)_Src_00 >> 2;
        if (iVar3 <= local_24) {
          local_24 = iVar3;
        }
        memcpy(_Dst_00,_Src_00,local_24 * 4);
        memcpy((void *)(local_24 * 4 + (int)_Dst_00),local_10[0],
               (*(int *)((int)this + 0x24) - local_24) * 4);
        memcpy(_Dst,_Src,*(int *)((int)this + 0x18) * 4);
        local_20 = local_20 + 1;
        _Dst = (void *)((int)_Dst + iVar4 * 4);
      } while (local_20 < *(int *)((int)this + 0x30));
    }
    if (*(int *)this != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)this,(int *)0x0);
    }
    iVar3 = *(int *)((int)this + 0x18);
    *(void **)this = pvVar2;
    *(int *)((int)this + 0x14) = iVar4;
    *(int *)((int)this + 0x34) = iVar3;
  }
  *(int *)((int)this + 0xc) = param_1;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_24
#undef local_20
#undef local_10
#undef local_8
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
