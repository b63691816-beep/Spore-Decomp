// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/Internet/HTTPMultipartRelatedPostBodyStream.h"

// FUN_0060c140 (spore-decomp src/game/SPEditors/SPHTTPPostBodyStream.cpp, name EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush, byte-exact)
bool8 EA::Internet::HTTPMultipartRelatedPostBodyStream::Flush() 
{
  mnState = -1;
  return false;
}

// FUN_0060c150 (spore-decomp src/game/SPEditors/SPHTTPPostBodyStream.cpp, name EA::Internet::HTTPMultipartRelatedPostBodyStream::Write, byte-exact)
bool8 EA::Internet::HTTPMultipartRelatedPostBodyStream::Write(const void * a0, unsigned int a1) 
{
  mnState = -1;
  return false;
}
