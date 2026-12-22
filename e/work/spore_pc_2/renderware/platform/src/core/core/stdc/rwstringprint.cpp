// Sources: src/auto/typed/rw_core_stdc.cpp
// StringNoCaseCompare (SporeApp(V2).c:2226142, name via short-name+pdb-sig, signature from App1.pdb)
#include "compat.h"

namespace rw { namespace core { namespace stdc { int StringNoCaseCompare(const char *, const char *); }}}
////////////////////////////////////////////////////////////
//	rw::core::stdc::StringNoCaseCompare
//	Case insensitive string compare. Returns -1, 0 or 1.
//
//	INPUT:		param_1 - const char *
//			param_2 - const char *
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
int rw::core::stdc::StringNoCaseCompare(const char * param_1, const char * param_2)
{
    char cVar1;
    char cVar2;
    
    do {
        cVar2 = *param_1;
        cVar1 = *param_2;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        if ((((cVar2 < 'A') || ('Z' < cVar2)) || (cVar1 < 'a')) || ('z' < cVar1)) {
            if ((('`' < cVar2) && (cVar2 < '{')) && (('@' < cVar1 && (cVar1 < '[')))) {
                cVar2 = cVar2 + -0x20;
            }
        }
        else {
            cVar2 = cVar2 + ' ';
        }
    } while (((cVar2 != '\0') && (cVar1 != '\0')) && (cVar2 == cVar1));
    if (cVar1 < cVar2) {
        return 1;
    }
    return (cVar1 <= cVar2) - 1;
}

// rw_core_stdc_StringnCopy (SporeApp(V2).c:2229129, name via by_body, signature from App1.pdb)
namespace rw { namespace core { namespace stdc { char * StringnCopy(char *, const char *, unsigned int); }}}
////////////////////////////////////////////////////////////
//	rw::core::stdc::StringnCopy
//	Copies at most a_3 characters. The result is not
//	terminated when the source does not fit, and the rest is
//	not padded.
//
//	INPUT:		param_1 - char *
//			param_2 - const char *
//			a_3 - unsigned int
//	OUTPUT:		char *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
char * rw::core::stdc::StringnCopy(char * param_1, const char * param_2, unsigned int a_3)
{
    int param_3 = (int)a_3;
    char *pcVar1;
    
    pcVar1 = param_1;
    if (param_3 != 0) {
        while( true ) {
            param_3 = param_3 + -1;
            if (*param_2 == '\0') break;
            *pcVar1 = *param_2;
            param_2 = param_2 + 1;
            pcVar1 = pcVar1 + 1;
            if (param_3 == 0) {
                return param_1;
            }
        }
        if (param_3 != -1) {
            *pcVar1 = '\0';
        }
    }
    return param_1;
}

// ConvertAToW (SporeApp(V2).c:2230507, name via short-name+pdb-sig, signature from App1.pdb)
namespace rw { namespace core { namespace stdc { unsigned short * ConvertAToW(unsigned short *, const char *); }}}
////////////////////////////////////////////////////////////
//	rw::core::stdc::ConvertAToW
//	Widens the 8-bit string a_2 into param_1 and terminates
//	it.
//
//	INPUT:		param_1 - unsigned short *
//			a_2 - const char *
//	OUTPUT:		unsigned short *
//	WARNINGS:	decompiler-named parameters/locals still present
//			the destination size is not checked
////////////////////////////////////////////////////////////
unsigned short * rw::core::stdc::ConvertAToW(unsigned short * param_1, const char * a_2)
{
    byte * param_2 = (byte *)a_2;
    byte bVar1;
    ushort *puVar2;
    
    puVar2 = param_1;
    bVar1 = *param_2;
    while (bVar1 != 0) {
        param_2 = param_2 + 1;
        *param_1 = (ushort)bVar1;
        param_1 = param_1 + 1;
        bVar1 = *param_2;
    }
    *param_1 = 0;
    return puVar2;
}
