#ifndef PS2_DEFAULTDATASET_FUNCTIONS_H
#define PS2_DEFAULTDATASET_FUNCTIONS_H

#include <cstdint>

struct R5900Context;
class PS2Runtime;

void sub_00904080_0x904080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00904170_0x904170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00904890_0x904890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00904A70_0x904a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00904BD0_0x904bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00904CC0_0x904cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00905030_0x905030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_009050B0_0x9050b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_00905130_0x905130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);
void sub_009052C0_0x9052c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime);

#endif // PS2_DEFAULTDATASET_FUNCTIONS_H
