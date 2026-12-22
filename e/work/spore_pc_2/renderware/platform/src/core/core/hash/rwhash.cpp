// Sources: src/auto/typed/rw.cpp
// RwHash32UInt32 (SporeApp(V2).c:2222065, name via short-name+pdb-sig, signature from App1.pdb)
#include "compat.h"

namespace rw { unsigned int RwHash32UInt32(unsigned int, unsigned int); }
////////////////////////////////////////////////////////////
//	rw::RwHash32UInt32
//	FNV-1 hash of the four bytes of param_1, low byte first,
//	with seed a_2.
//
//	INPUT:		param_1 - unsigned int
//			a_2 - unsigned int
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
unsigned int rw::RwHash32UInt32(unsigned int param_1, unsigned int a_2)
{
    int param_2 = (int)a_2;
    return param_1 >> 0x18 ^
                  (param_1 >> 0x10 & 0xff ^
                  (param_1 >> 8 & 0xff ^ (param_1 & 0xff ^ param_2 * 0x1000193) * 0x1000193) * 0x1000193) *
                  0x1000193;
}

// RwHash32String (SporeApp(V2).c:2222076, name via short-name+pdb-sig, signature from App1.pdb)
namespace rw { unsigned int RwHash32String(const char *, unsigned int); }
////////////////////////////////////////////////////////////
//	rw::RwHash32String
//	FNV-1 hash of the string with seed param_2.
//
//	INPUT:		a_1 - const char *
//			param_2 - unsigned int
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
unsigned int rw::RwHash32String(const char * a_1, unsigned int param_2)
{
    byte * param_1 = (byte *)a_1;
    byte *pbVar1;
    byte bVar2;
    
    bVar2 = *param_1;
    while (bVar2 != 0) {
        param_2 = param_2 * 0x1000193 ^ (uint)bVar2;
        pbVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        bVar2 = *pbVar1;
    }
    return param_2;
}
