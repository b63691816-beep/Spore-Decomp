#pragma once
#include "cSPColorRGBA.h"
#include "cSPBoundingBox.h"
#include "cSPMatrix4.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPColorRGB.h"
namespace SP { class cDebugDrawGroup; }
namespace SP { class cILayer; }
// Generated from App1.pdb TPI stream - type_index=0x1104a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cDebugDrawData;
}

namespace SP {
    class cDebugDraw
    {
    public:
        enum tPrimType {
            kLines = 0,
            kTriangles = 1,
            kMaxPrimTypes = 2,
        };
        enum tFontType {
            kHelvetica = 0,
            kMaxFontTypes = 1,
        };
        cDebugDraw();
        ~cDebugDraw();
        void Init();
        void Shutdown();
        int GetScreenWidth();
        int GetScreenHeight();
        void GetStringSize(const wchar_t *, float *, float *);
        void GetStringSize(const char *, float *, float *);
        void Reset();
        void SetColor(const cSPColorRGB *);
        void SetColor(float, float, float);
        void SetAlpha(float);
        void SetFont(SP::cDebugDraw::tFontType, float);
        void SetTransform(const cSPTransform *);
        void SetTransform(const cSPMatrix4 *);
        void SetTransform(const float *);
        void ClearTransform();
        void PushTransform(const cSPTransform *);
        void PushTransform(const cSPMatrix4 *);
        void PushTransform(const float *);
        void PopTransform();
        void DrawString(const cSPVector3 *, const wchar_t *, float, float);
        void DrawString(const cSPVector3 *, const char *, float, float);
        void DrawString(float, float, float, const wchar_t *, float, float);
        void DrawString(float, float, float, const char *, float, float);
        void DrawString(int, int, const char *);
        void DrawString(float, float, const wchar_t *);
        void DrawString(float, float, const char *);
        void DrawLine(const cSPVector3 *, const cSPVector3 *);
        void DrawLine(float, float, float, float, float, float);
        void DrawLine(int, int, int, int);
        void DrawRect(int, int, int, int);
        void FillRect(int, int, int, int);
        void GetScreenCoords(const cSPVector3 *, float, float, float *, float *);
        void DrawBox(const cSPBoundingBox *);
        void DrawBox(const cSPVector3 *, const cSPVector3 *);
        void DrawBox(float, float, float, float, float, float);
        void FillBox(const cSPBoundingBox *);
        void FillBox(const cSPVector3 *, const cSPVector3 *);
        void FillBox(float, float, float, float, float, float);
        bool8 Begin(SP::cDebugDraw::tPrimType);
        void Color(const cSPColorRGBA *);
        void Color(float, float, float, float);
        void Point(const cSPVector3 *);
        void Point(float, float, float);
        void Points(int, float *);
        void PointsAndColors(int, float *, float *);
        void End();
        void FillCylinder(const cSPVector3 *, const cSPVector3 *, float, float);
        void DrawCircle(const cSPVector3 *, const cSPVector3 *, float);
        void DrawCircleSegment(const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, float);
        void DrawAxis(const cSPVector3 *, float);
        void FillCircle(const cSPVector3 *, const cSPVector3 *, float);
        void FillCircleSegment(const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float, float);
        void BeginGroup();
        SP::cDebugDrawGroup * EndGroup();
        void DrawGroup(const SP::cDebugDrawGroup *);
        void Update();
        SP::cILayer * AsLayer();
    protected:
        SP::cDebugDrawData * mData;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cDebugDraw) == 0x4, "SP::cDebugDraw size mismatch vs pre-release PDB");
}
