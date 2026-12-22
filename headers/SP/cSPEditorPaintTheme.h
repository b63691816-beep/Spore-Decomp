#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIModelWorld; }
namespace SP { class cMWModel; }
namespace SP { class cPropertyList; }
namespace SP { class cSPEditorBlock; }
namespace SP { class cSPEditorModel; }
namespace SP { class cSPPalette; }
namespace SP { class tSPEditorPaint; }
namespace eastl { class vector_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_.h"
#include "eastl/map_unsigned_int_eastl__vector_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__a_2dfa5e14.h"
#include "eastl/vector_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vect_202fbd83.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x375f4, size=0x9c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace SP {
    class cSPEditorPaintTheme : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const unsigned int kBlank;  // static const/member (value not captured)
        static const unsigned int kPropPaintThemePaints;  // static const/member (value not captured)
        static const unsigned int kPropPaintThemeColor1s;  // static const/member (value not captured)
        static const unsigned int kPropPaintThemeColor2s;  // static const/member (value not captured)
        static const unsigned int kPropPaintThemeRegionFilter;  // static const/member (value not captured)
        static const unsigned int kPropPaintRegionMapping;  // static const/member (value not captured)
        cSPEditorPaintTheme(const SP::cSPEditorPaintTheme *);
        cSPEditorPaintTheme();
        virtual ~cSPEditorPaintTheme();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(unsigned int);
        void Shutdown();
        void Clear();
        bool8 ExtractFromModel(SP::cSPEditorModel *);
        bool8 ExtractFromModel(const EA::ResourceMan::Key *);
        bool8 ReadFromProp(unsigned int);
        void WriteToProp(const wchar_t *);
        bool8 ReadSkinThemeFromProp(unsigned int, bool8);
        void Apply(SP::cMWModel *, SP::cIModelWorld *, SP::cPropertyList *, SP::cSPEditorBlock *);
        void Apply(SP::cSPEditorBlock *, SP::cPropertyList *);
        void Apply(SP::cSPEditorModel *, unsigned int);
        unsigned int GetPropThemeID();
        unsigned int GetSkinEffect(int);
        void SetRegionColor(cSPColorRGB, unsigned int);
        bool8 ExtractSkinPaintData(SP::cSPEditorModel *, SP::cSPPalette *, unsigned int);
        bool8 ExtractRegionPaintData(SP::cSPEditorModel *, SP::cSPPalette *, unsigned int);
        static bool8 IsSkinPaintType(unsigned int);
        static bool8 IsRegionPaintType(unsigned int);
    private:
        void InitClosestRegions(unsigned int, unsigned int);
        int GetMostFrequentPaintFromMapList(SP::tSPEditorPaint *, eastl::vector_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator_ *, int);
        bool8 GetMostFrequentPaintForRegion(SP::tSPEditorPaint *, int);
        int GetMaxRegion();
        bool8 GetBestPaint(SP::tSPEditorPaint *, int, unsigned int);
        bool8 GetPaintInternal(SP::tSPEditorPaint *, int, unsigned int);
        bool8 GetClosestRegions(int, int *, const int * *);
        void AddBlock(SP::cSPEditorBlock *);
        void GenerateSkinPaintFromRegionPaint(SP::cSPEditorModel *);
        eastl::map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator_ mPropTheme;  // 0xc
        eastl::map_unsigned_int_eastl__vector_eastl__map_int_SP__tSPEditorPaint_eastl__less_int__eastl__allocator__eastl__sp_vector_allocator__eastl__less_unsigned_int__eastl__allocator_ mModelTheme;  // 0x28
        unsigned int mPropThemeID;  // 0x44
        unsigned int mResourceType;  // 0x48
        unsigned int mSourceType;  // 0x4c
        eastl::vector_int_eastl__sp_vector_allocator_ mClosestRegions;  // 0x50
        unsigned int mSkinEffects[3];  // 0x60  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mSkinEffectSeeds[3];  // 0x6c  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        cSPColorRGB mSkinColors[3];  // 0x78  (was [36] in PDB dump: dim was bytes, sizeof(cSPColorRGB)=12)
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorPaintTheme) == 0x9c, "SP::cSPEditorPaintTheme size mismatch vs pre-release PDB");
}
