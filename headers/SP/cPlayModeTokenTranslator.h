#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class fixed_string_wchar_t_16_1_; }
#include "SP/cStringTokenTranslator.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/fixed_string_wchar_t_16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb20, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayModeTokenTranslator : public SP::cStringTokenTranslator
    {
    public:
        cPlayModeTokenTranslator(const SP::cPlayModeTokenTranslator *);
        cPlayModeTokenTranslator();
        virtual ~cPlayModeTokenTranslator();
        virtual bool8 TranslateToken(const wchar_t *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        virtual void OnLocaleChange(const eastl::fixed_string_wchar_t_16_1_ *);
        void SetPageCurrent(unsigned int);
        void SetPageCount(unsigned int);
        void SetPhotoCurrent(unsigned int);
        void SetPhotoCount(unsigned int);
        void SetMovieName(const wchar_t *);
        void SetMoviePathname(const wchar_t *);
        void SetBGPageCurrent(unsigned int);
        void SetBGPageCount(unsigned int);
        void SetAnimPageCurrent(unsigned int);
        void SetAnimPageCount(unsigned int);
        void SetVideoURL(const wchar_t *);
        void SetStatusMessage(const wchar_t *);
        void SetGIFName(const wchar_t *);
        void SetMayaExportName(const wchar_t *);
        void SetMayaExportPath(const wchar_t *);
        void SetYear(const wchar_t *);
        void SetMonth(const wchar_t *);
        void SetDayOfMonth(const wchar_t *);
        void SetTime(const wchar_t *);
        void SetMovieNamePrefix(const wchar_t *);
    private:
        unsigned int pageCurrent;  // 0x8
        unsigned int pageCount;  // 0xc
        unsigned int photoCurrent;  // 0x10
        unsigned int photoCount;  // 0x14
        const wchar_t * movieName;  // 0x18
        const wchar_t * moviePathname;  // 0x1c
        unsigned int bgPageCurrent;  // 0x20
        unsigned int bgPageCount;  // 0x24
        unsigned int animPageCurrent;  // 0x28
        unsigned int animPageCount;  // 0x2c
        const wchar_t * videoURL;  // 0x30
        const wchar_t * statusMessage;  // 0x34
        const wchar_t * gifName;  // 0x38
        const wchar_t * mayaExportName;  // 0x3c
        const wchar_t * mayaExportPath;  // 0x40
        const wchar_t * mYear;  // 0x44
        const wchar_t * mMonth;  // 0x48
        const wchar_t * mDayOfMonth;  // 0x4c
        const wchar_t * mTime;  // 0x50
        const wchar_t * movieNamePrefix;  // 0x54
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlayModeTokenTranslator) == 0x58, "SP::cPlayModeTokenTranslator size mismatch vs pre-release PDB");
}
