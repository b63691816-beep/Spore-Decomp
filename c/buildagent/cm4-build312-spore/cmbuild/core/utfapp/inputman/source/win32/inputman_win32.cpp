// Sources: src/verified/decomp/EA_Input_Keyboard__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/Input/Keyboard.h"

////////////////////////////////////////////////////////////
//	EA::Input::Keyboard::GetLocale
//	Forwards to wcscpy.
//
//	INPUT:		out - wchar_t *
////////////////////////////////////////////////////////////
// FUN_008d2e70 (spore-decomp src/game/UTFSpore_Win32/InputMan.cpp, name EA::Input::Keyboard::GetLocale, byte-exact)
void EA::Input::Keyboard::GetLocale(wchar_t * out) 
{
    wcscpy(out, L"en-us");
}
