// Sources: src/verified/decomp/rw_movie_MovieEncoder_Avi__spore_decomp.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "rw/movie/IMovieEncoder.h"
#include "rw/movie/MovieEncoder_Avi.h"

////////////////////////////////////////////////////////////
//	rw::movie::MovieEncoder_Avi::NextDataExpected
//	Returns 1 when there is an audio encoder and it has
//	buffered less than one frame of audio, otherwise 2.
//
//	OUTPUT:		rw::movie::IMovieEncoder::DataExpected
////////////////////////////////////////////////////////////
// FUN_00fc9950 (spore-decomp src/game/SPMovie/movieencoder_avi.cpp, name rw::movie::MovieEncoder_Avi::NextDataExpected, byte-exact)
rw::movie::IMovieEncoder::DataExpected rw::movie::MovieEncoder_Avi::NextDataExpected() 
{
    unsigned int type = 1;
    if (mAudioEncoder != 0 && mMicrosecondsAudioBuffered < mMicrosecondsPerFrame)
        return (rw::movie::IMovieEncoder::DataExpected)type;
    return (rw::movie::IMovieEncoder::DataExpected)2;
}
