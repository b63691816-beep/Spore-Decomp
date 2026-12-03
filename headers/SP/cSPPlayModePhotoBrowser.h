#pragma once
#include "EA/ResourceMan/Key.h"
#include "SP/ePlayModePhotoType.h"
namespace EA { namespace Gimex { class Info; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Image; }}
namespace SP { class cJob; }
namespace SP { class cTextureInstance; }
namespace SP { enum ePlayModePhotoType; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_SP__cPlayModePhoto_.h"
#include "EA/AutoRefCount_cSPUITooltipWinProc_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/bitset_3_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_eastl__pair_eastl__bitset_3__EA__ResourceMan__Key__eastl__less_unsigned_i_05617b84.h"
#include "eastl/pair_eastl__bitset_3__EA__ResourceMan__Key_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlayModePhoto__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_.h"
#include "SP/cSPPlayModePhotoBrowser_ImageDimensions.h"
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1e066, size=0xd10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlayModePhoto;
}
namespace SP {
    class cSPPlayModeUI;
}

    #include "eastl/pair_eastl__vector_unsigned_char_eastl__sp_vector_allocator__SP__cSPPlayModePhotoBrowser___d09ddf39.h"
namespace SP {
class cSPPlayModePhotoBrowser : public EA::Messaging::IHandler
    {
    public:
        typedef SP::cSPPlayModePhotoBrowser_ImageDimensions ImageDimensions;
        virtual bool8 HandleMessage(unsigned int, void *);
        cSPPlayModePhotoBrowser(const SP::cSPPlayModePhotoBrowser *);
        cSPPlayModePhotoBrowser();
        virtual ~cSPPlayModePhotoBrowser();
        void Init(SP::cSPPlayModeUI *);
        void Shutdown();
        bool8 Activate();
        void Deactivate();
        void Update(unsigned int);
        void AddPhoto(SP::cPlayModePhoto *);
        void RemovePhoto(unsigned int, bool8);
        void SendPhoto(unsigned int);
        SP::cPlayModePhoto * GetPhoto(unsigned int, bool8);
        unsigned int GetCount();
        void SavePhoto(unsigned int, wchar_t *);
        void UpdatePhotoCountText();
        void SetToLastPage();
        void SelectAll(bool8);
        void SetAsSelected(unsigned int, bool8);
        void DeleteSelected();
        void ShowImageThumbnail();
        unsigned int GetScreenshotWindowID(unsigned int);
        EA::UTFWin::IWindow * GetScreenshotWindow(unsigned int);
        EA::UTFWin::Image * GetImageFromRaster(SP::cTextureInstance *);
        void ShowSendEmailWindow();
        bool8 IsSendPhotoWinVisible();
        unsigned int GetCurrentFirstPhotoIndex();
        void BrowserMoveLeft();
        void BrowserMoveRight();
        void BrowserMoveOneLeft();
        void BrowserMoveOneRight();
        void UpdateViewerImage();
        const wchar_t * GetFullPhotoName();
        const wchar_t * GetFullSmallPhotoName();
        void EnterDeleteMode();
        void ExitDeleteMode();
        void EnterMoveMode();
        void ExitMoveMode();
        void LoadAllPictures();
        void RegisterPhotos();
        void AddPhotoFromTexture(unsigned int, SP::ePlayModePhotoType);
        SP::cPlayModePhoto * FindPhotoByGUID(const unsigned int);
        bool8 GetCreatureNameFromPhotoGUID(unsigned int, eastl::basic_string_wchar_t_eastl__allocator_ *);
        unsigned int FindValidPhotos();
        bool8 CheckValid(EA::ResourceMan::Key *);
        bool8 CheckFilenameFormat(eastl::basic_string_wchar_t_eastl__allocator_, unsigned int *, SP::ePlayModePhotoType *, eastl::basic_string_wchar_t_eastl__allocator_ *);
        bool8 CheckGuidAndType(eastl::basic_string_wchar_t_eastl__allocator_, unsigned int, SP::ePlayModePhotoType, eastl::basic_string_wchar_t_eastl__allocator_);
        bool8 MarkPhotoTypeForGuid(unsigned int, SP::ePlayModePhotoType, EA::ResourceMan::Key);
        EA::Gimex::Info * GetHeaderInfo(eastl::basic_string_wchar_t_eastl__allocator_, SP::ePlayModePhotoType);
        bool8 CompareGuidAndTypeWithHeader(EA::Gimex::Info *, unsigned int, SP::ePlayModePhotoType, eastl::basic_string_wchar_t_eastl__allocator_);
        void LoadThumbnailAsync(EA::ResourceMan::Key *, unsigned int, unsigned int);
        bool8 LoadThumbnail_(SP::cJob *);
        void ShowThumbnailAsync(EA::ResourceMan::Key *, unsigned int, unsigned int, EA::UTFWin::IWindow *, bool8);
        bool8 ShowThumbnail_(SP::cJob *);
        void ReadPixelsFromPNG(EA::IO::IStream *, unsigned int, unsigned int);
        void ReadPixelsFromJPG(EA::IO::IStream *, unsigned int, unsigned int);
        bool8 CreateTextureFromPixels(unsigned int, unsigned int, unsigned int);
        void AddPhotoRef(unsigned int);
        void AddViewerPhotoRef(unsigned int);
        void ClearPhotoRefs();
        void ClearPhotoRef(SP::cPlayModePhoto *);
        void ClearViewerPhotoRef();
        bool8 PhotoIsLoaded(unsigned int);
        void MoveSelected();
        void MovePhoto(unsigned int);
        void ShowGeneralMessage(const wchar_t *);
        bool8 GetCurrentPhotoKey(EA::ResourceMan::Key *);
        SP::cJob * CancelAllPendingJobs();
        SP::cJob * CancelAllPendingLoadJobs();
        bool8 IsPhotosWriting();
        void SetMode(unsigned int);
        void HandleMode();
        void DeleteAll();
        void DeleteOne();
        void MoveAll();
        void MoveOne();
    protected:
        bool8 PhotoCountChanged();
        void RefreshBrowser();
        unsigned int GetFileCountInPicturesDir();
    private:
        eastl::vector_EA__AutoRefCount_SP__cPlayModePhoto__eastl__sp_vector_allocator_ mPhotos;  // 0x4
        unsigned int mCurrentFirstPhotoIndex;  // 0x14
        unsigned int mCurrentSelectedPhotoIndex;  // 0x18
        bool8 mbPhotosLoaded;  // 0x1c
        SP::cSPPlayModeUI * mUI;  // 0x20
        eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mPixelBuf;  // 0x24
        unsigned int mnImageWidth;  // 0x34
        unsigned int mnImageHeight;  // 0x38
        unsigned int mnImagePixelBytes;  // 0x3c
        unsigned int mnMaxOffset;  // 0x40
        unsigned int mFileCount;  // 0x44
        unsigned int mLoadJobCount;  // 0x48
        unsigned int mMode;  // 0x4c
        unsigned char * mWatermarkPixels;  // 0x50
        unsigned int mWatermarkWidth;  // 0x54
        unsigned int mWatermarkHeight;  // 0x58
        unsigned int mWatermarkPixelBytes;  // 0x5c
        eastl::map_unsigned_int_eastl__pair_eastl__bitset_3__EA__ResourceMan__Key__eastl__less_unsigned_int__eastl__allocator_ mPhotoTypeMap;  // 0x60
        eastl::pair_eastl__vector_unsigned_char_eastl__sp_vector_allocator__SP__cSPPlayModePhotoBrowser__ImageDimensions_ mPixelsAndDimensions[99];  // 0x7c  (was [3168] in PDB dump: dim was bytes, sizeof(pair_eastl__vector_unsigned_char_eastl__sp_vector_allocator__SP__cSPPlayModePhotoBrowser__ImageDimensions_)=32)
        unsigned int mPixelBufCount;  // 0xcdc
        unsigned int mBrowserMode;  // 0xce0
        eastl::vector_SP__cPlayModePhoto___eastl__sp_vector_allocator_ mLoadedPhotos;  // 0xce4
        SP::cPlayModePhoto * mLoadedViewerPhoto;  // 0xcf4
        EA::AutoRefCount_cSPUITooltipWinProc_ pTooltip[5];  // 0xcf8  (was [20] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_cSPUITooltipWinProc_)=4)
        unsigned int mImageCount;  // 0xd0c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cSPPlayModePhotoBrowser) == 0xd10, "SP::cSPPlayModePhotoBrowser size mismatch vs pre-release PDB");
}
