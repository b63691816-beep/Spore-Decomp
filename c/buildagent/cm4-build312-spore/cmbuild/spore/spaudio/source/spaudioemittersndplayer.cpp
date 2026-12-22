// Sources: src/verified/decomp/SP_Audio_cEmitterSndPlayer__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "SP/Audio/cEmitterSndPlayer.h"

////////////////////////////////////////////////////////////
//	SP::Audio::cEmitterSndPlayer::ComputeGainAttenuation
//	Distance attenuation: 1 below c or when b is 0, 0 beyond
//	d, and the attenuation curve in between.
//
//	INPUT:		a - float
//			b - float
//			c - float
//			d - float
//	OUTPUT:		float
////////////////////////////////////////////////////////////
// FUN_00a38e40 (spore-decomp src/game/SPAudio/SPAudioEmitterSndPlayer.cpp, name SP::Audio::cEmitterSndPlayer::ComputeGainAttenuation, byte-exact)
float SP::Audio::cEmitterSndPlayer::ComputeGainAttenuation(float a, float b, float c, float d) 
{
    if (c > a) return 1.0L;
    if (b != 0.0f) {
        if (a > d) return 0.0L;
        return mAttenuationCurve.GetOutputValue((a - c) / (d - c));
    }
    return 1.0L;
}
