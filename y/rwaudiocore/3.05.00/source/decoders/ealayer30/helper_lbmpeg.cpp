// Sources: src/auto/typed/rw_audio_core_HELPER_CMpegBase__repo_names.cpp
#include "compat.h"
#include "rw/audio/core/HELPER_CMpegBase.h"

////////////////////////////////////////////////////////////
//	rw::audio::core::HELPER_CMpegBase::LoadBitRegister
//	Refills the shift register from the buffer until it
//	holds at least 24 bits.
//
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_01159860 (SporeApp(V2).c:2129799, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void rw::audio::core::HELPER_CMpegBase::LoadBitRegister()
{
  byte bVar1;
  int iVar2;
  
  iVar2 = mShiftRegBits;
  while (iVar2 < 0x18) {
    bVar1 = *mBufPtr;
    iVar2 = mShiftRegBits + 8;
    mBufPtr = mBufPtr + 1;
    mShiftReg =
         mShiftReg | (uint)bVar1 << (0x18U - (char)mShiftRegBits & 0x1f);
    mShiftRegBits = iVar2;
  }
  return;
}

////////////////////////////////////////////////////////////
//	rw::audio::core::HELPER_CMpegBase::GetBits
//	Reads param_1 bits from the stream.
//
//	INPUT:		param_1 - int
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
//			the end of the buffer is not checked
////////////////////////////////////////////////////////////
// FUN_011598a0 (SporeApp(V2).c:2129819, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
unsigned int rw::audio::core::HELPER_CMpegBase::GetBits(int param_1)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = mShiftRegBits;
  while (iVar3 < param_1) {
    bVar1 = *mBufPtr;
    iVar3 = mShiftRegBits + 8;
    mBufPtr = mBufPtr + 1;
    mShiftReg =
         mShiftReg |
         (uint)bVar1 << (0x18U - (char)mShiftRegBits & 0x1f);
    mShiftRegBits = iVar3;
  }
  uVar2 = mShiftReg;
  mShiftRegBits = mShiftRegBits - param_1;
  mShiftReg = uVar2 << ((byte)param_1 & 0x1f);
  return uVar2 >> (0x20 - (byte)param_1 & 0x1f);
}
