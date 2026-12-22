// ==== from src/auto/simple/EA_Internet_HTTPMultipartRelatedPostBodyStream.cpp ====
#include "compat.h"
#include "EA/Internet/HTTPMultipartRelatedPostBodyStream.h"
////////////////////////////////////////////////////////////
//	EA::Internet::HTTPMultipartRelatedPostBodyStream::GetState
//	Returns the mn state.
//
//	OUTPUT:		mnState
////////////////////////////////////////////////////////////
// FUN_008e7f80 @0x34 (SporeApp(V2).c:779715, FUN_008e7f80 via vtable-strict, offset+name verified vs header)
int EA::Internet::HTTPMultipartRelatedPostBodyStream::GetState()
{
    return mnState;
}


// ==== from src/verified/decomp/EA_Internet_HTTPMultipartRelatedPostBodyStream__spore_decomp.cpp ====
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/Internet/HTTPMultipartRelatedPostBodyStream.h"

////////////////////////////////////////////////////////////
//	EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush
//	(description pending)
//
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0060c140 (spore-decomp src/game/SPEditors/SPHTTPPostBodyStream.cpp, name EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush, byte-exact)
bool8 EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush() 
{
  mnState = -1;
  return false;
}

////////////////////////////////////////////////////////////
//	EA::Internet::HTTPMultipartRelatedPostBodyStream::Write
//	(description pending)
//
//	INPUT:		a0 - const void *
//			a1 - unsigned int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_0060c150 (spore-decomp src/game/SPEditors/SPHTTPPostBodyStream.cpp, name EA::Internet::HTTPMultipartRelatedPostBodyStream::Write, byte-exact)
bool8 EA::Internet::HTTPMultipartRelatedPostBodyStream::Write(const void * a0, unsigned int a1) 
{
  mnState = -1;
  return false;
}

