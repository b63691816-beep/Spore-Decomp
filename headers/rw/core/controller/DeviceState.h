#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41334, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace controller {
            class DeviceState
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum NetworkState {
                    LOCAL = 0,
                    NETWORKED = 1,
                };
        enum KeyboardState {
                    KS_SHIFT = 1,
                    KS_CTRL = 2,
                    KS_ALT = 4,
                };
        enum ConnectedState {
                    DISCONNECTED = 0,
                    CONNECTED = 1,
                };
                static const unsigned int INVALID_ID;  // static const/member (value not captured)
                static const unsigned char MIN_BUTTON_VALUE;  // static const/member (value not captured)
                static const unsigned char MAX_BUTTON_VALUE;  // static const/member (value not captured)
                static const int MIN_AXIS_VALUE;  // static const/member (value not captured)
                static const int MAX_AXIS_VALUE;  // static const/member (value not captured)
                static void * operator new(size_t);
                static void operator delete(void *);
                DeviceState(const rw::core::controller::DeviceState *);
                DeviceState(unsigned int, rw::core::controller::DeviceState::NetworkState);
                virtual ~DeviceState();
                unsigned int GetID();
                bool8 IsConnected();
                bool8 IsNetworked();
                unsigned int GetTimeStamp();
                bool8 GetButtonPressed(unsigned int);
                void GetAllButtonPressed(bool8 *, unsigned int);
                unsigned char GetButtonValue(unsigned int);
                void GetAllButtonValues(unsigned char *, unsigned int);
                int GetAxisValue(unsigned int);
                void GetAllAxisValues(int *, unsigned int);
                unsigned int GetAscii(unsigned int);
                unsigned int GetVirtKey(unsigned int);
                unsigned int GetKeyState();
                unsigned int GetNumberDigitalButtons();
                unsigned int GetNumberAnalogButtons();
                unsigned int GetNumberAxis();
                void SetButtonValue(unsigned int, unsigned char);
                void SetAllButtonValues(const unsigned char *, unsigned int);
                void SetAxisValue(unsigned int, int);
                void SetAllAxisValues(const int *, unsigned int);
                void SetTimestamp(unsigned int);
                void Reset(rw::core::controller::DeviceState::ConnectedState, unsigned int, unsigned int, unsigned int);
            private:
                unsigned int mDeviceID;  // 0x4
                rw::core::controller::DeviceState::ConnectedState mIsConnected;  // 0x8
                rw::core::controller::DeviceState::NetworkState mIsNetworked;  // 0xc
                unsigned int mTimestamp;  // 0x10
                unsigned int mNumDigitalButtons;  // 0x14
                unsigned int mNumAnalogButtons;  // 0x18
                unsigned int mNumberAxis;  // 0x1c
                unsigned char * mDigitalButtonValues;  // 0x20
                unsigned char * mButtonValues;  // 0x24
                int * mAxisValues;  // 0x28
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(DeviceState) == 0x2c, "rw::core::controller::DeviceState size mismatch vs pre-release PDB");
        }
    }
}
