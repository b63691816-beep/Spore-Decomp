// Sources: src/auto/typed/EA_IO.cpp
// IsFilePathSeparator (SporeApp(V2).c:713845, name via short-name+pdb-sig, signature from App1.pdb)
#include "compat.h"

namespace EA { namespace IO { bool8 IsFilePathSeparator(int); }}
////////////////////////////////////////////////////////////
//	EA::IO::IsFilePathSeparator
//	True for a backslash, a slash or a colon.
//
//	INPUT:		c - int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
bool8 EA::IO::IsFilePathSeparator(int c)
{
    if (((c != 0x5c) && (c != 0x2f)) && (c != 0x3a)) {
        return 0;
    }
    return 1;
}

// EA_IO_ConcatenatePathComponents (SporeApp(V2).c:833331, name via by_body, signature from App1.pdb)
namespace EA { namespace IO { unsigned int ConcatenatePathComponents(wchar_t *, const wchar_t *, const wchar_t *); }}
////////////////////////////////////////////////////////////
//	EA::IO::ConcatenatePathComponents
//	Joins prefix and suffix into pDestination, adding a
//	backslash after the prefix when needed. Returns the
//	length.
//
//	INPUT:		pDestination - wchar_t *
//			pPrefix - const wchar_t *
//			pSuffix - const wchar_t *
//	OUTPUT:		unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
//			the size of pDestination is not checked
////////////////////////////////////////////////////////////
unsigned int EA::IO::ConcatenatePathComponents(wchar_t * pDestination, const wchar_t * pPrefix, const wchar_t * pSuffix)
{
  short * param_1 = (short *)pDestination;
  short * param_2 = (short *)pPrefix;
  short * param_3 = (short *)pSuffix;
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  psVar2 = param_1;
  psVar3 = param_1;
  psVar4 = param_2;
  if (param_2 != 0) {
    do {
      psVar2 = psVar3;
      sVar1 = *psVar4;
      *psVar2 = sVar1;
      psVar4 = psVar4 + 1;
      psVar3 = psVar2 + 1;
    } while (sVar1 != 0);
    if ((*param_2 != 0) &&
       ((psVar2 == param_1 ||
        (((sVar1 = psVar2[-1], sVar1 != 0x5c && (sVar1 != 0x2f)) && (sVar1 != 0x3a)))))) {
      *psVar2 = 0x5c;
      psVar2 = psVar2 + 1;
    }
  }
  if (param_3 != 0) {
    do {
      psVar3 = psVar2;
      sVar1 = *param_3;
      *psVar3 = sVar1;
      param_3 = param_3 + 1;
      psVar2 = psVar3 + 1;
    } while (sVar1 != 0);
    return (int)psVar3 - (int)param_1 >> 1;
  }
  *psVar2 = 0;
  return (int)psVar2 - (int)param_1 >> 1;
}
