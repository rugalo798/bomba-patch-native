#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002AA560
// Address: 0x2aa560 - 0x2aa7f0
void sub_002AA560_0x2aa560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA560_0x2aa560");
#endif

    switch (ctx->pc) {
        case 0x2aa6c4u: goto label_2aa6c4;
        case 0x2aa7b8u: goto label_2aa7b8;
        case 0x2aa7dcu: goto label_2aa7dc;
        default: break;
    }

    ctx->pc = 0x2aa560u;

    // 0x2aa560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2aa560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2aa564: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x2aa564u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x2aa568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aa568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aa56c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa570: 0xac402430  sw          $zero, 0x2430($v0)
    ctx->pc = 0x2aa570u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2430u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2430u, _value); } while (0);
    // 0x2aa574: 0x3c04bf80  lui         $a0, 0xBF80
    ctx->pc = 0x2aa574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49024 << 16));
    // 0x2aa578: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa57c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2aa57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2aa580: 0xac402434  sw          $zero, 0x2434($v0)
    ctx->pc = 0x2aa580u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2434u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2434u, _value); } while (0);
    // 0x2aa584: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2aa584u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa588: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa58c: 0x25082430  addiu       $t0, $t0, 0x2430
    ctx->pc = 0x2aa58cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 9264));
    // 0x2aa590: 0xac402640  sw          $zero, 0x2640($v0)
    ctx->pc = 0x2aa590u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2640u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2640u, _value); } while (0);
    // 0x2aa594: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa598: 0xac402644  sw          $zero, 0x2644($v0)
    ctx->pc = 0x2aa598u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2644u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2644u, _value); } while (0);
    // 0x2aa59c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5a0: 0xac442648  sw          $a0, 0x2648($v0)
    ctx->pc = 0x2aa5a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2648u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2648u, _value); } while (0);
    // 0x2aa5a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5a8: 0xa043264c  sb          $v1, 0x264C($v0)
    ctx->pc = 0x2aa5a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C264Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C264Cu, _value); } while (0);
    // 0x2aa5ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5b0: 0xa040264d  sb          $zero, 0x264D($v0)
    ctx->pc = 0x2aa5b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C264Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C264Du, _value); } while (0);
    // 0x2aa5b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5b8: 0xac402650  sw          $zero, 0x2650($v0)
    ctx->pc = 0x2aa5b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2650u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2650u, _value); } while (0);
    // 0x2aa5bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5c0: 0xac402654  sw          $zero, 0x2654($v0)
    ctx->pc = 0x2aa5c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2654u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2654u, _value); } while (0);
    // 0x2aa5c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5c8: 0xac442658  sw          $a0, 0x2658($v0)
    ctx->pc = 0x2aa5c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2658u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2658u, _value); } while (0);
    // 0x2aa5cc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5d0: 0xa043265c  sb          $v1, 0x265C($v0)
    ctx->pc = 0x2aa5d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C265Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C265Cu, _value); } while (0);
    // 0x2aa5d4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5d8: 0xa040265d  sb          $zero, 0x265D($v0)
    ctx->pc = 0x2aa5d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C265Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C265Du, _value); } while (0);
    // 0x2aa5dc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5e0: 0xac402660  sw          $zero, 0x2660($v0)
    ctx->pc = 0x2aa5e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2660u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2660u, _value); } while (0);
    // 0x2aa5e4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5e8: 0xac402664  sw          $zero, 0x2664($v0)
    ctx->pc = 0x2aa5e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2664u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2664u, _value); } while (0);
    // 0x2aa5ec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5f0: 0xac442668  sw          $a0, 0x2668($v0)
    ctx->pc = 0x2aa5f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2668u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2668u, _value); } while (0);
    // 0x2aa5f4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa5f8: 0xa043266c  sb          $v1, 0x266C($v0)
    ctx->pc = 0x2aa5f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C266Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C266Cu, _value); } while (0);
    // 0x2aa5fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa600: 0xa040266d  sb          $zero, 0x266D($v0)
    ctx->pc = 0x2aa600u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C266Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C266Du, _value); } while (0);
    // 0x2aa604: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa608: 0xac402670  sw          $zero, 0x2670($v0)
    ctx->pc = 0x2aa608u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2670u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2670u, _value); } while (0);
    // 0x2aa60c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa610: 0xac402674  sw          $zero, 0x2674($v0)
    ctx->pc = 0x2aa610u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2674u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2674u, _value); } while (0);
    // 0x2aa614: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa618: 0xac442678  sw          $a0, 0x2678($v0)
    ctx->pc = 0x2aa618u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2678u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2678u, _value); } while (0);
    // 0x2aa61c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa620: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x2aa620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x2aa624: 0xa043267c  sb          $v1, 0x267C($v0)
    ctx->pc = 0x2aa624u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C267Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C267Cu, _value); } while (0);
    // 0x2aa628: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa62c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa62cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa630: 0xa040267d  sb          $zero, 0x267D($v0)
    ctx->pc = 0x2aa630u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C267Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C267Du, _value); } while (0);
    // 0x2aa634: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa638: 0xac642684  sw          $a0, 0x2684($v1)
    ctx->pc = 0x2aa638u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2684u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2684u, _value); } while (0);
    // 0x2aa63c: 0xac402680  sw          $zero, 0x2680($v0)
    ctx->pc = 0x2aa63cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2680u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2680u, _value); } while (0);
    // 0x2aa640: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa644: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa648: 0xac60273c  sw          $zero, 0x273C($v1)
    ctx->pc = 0x2aa648u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C273Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C273Cu, _value); } while (0);
    // 0x2aa64c: 0xac442734  sw          $a0, 0x2734($v0)
    ctx->pc = 0x2aa64cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2734u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2734u, _value); } while (0);
    // 0x2aa650: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2aa650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2aa654: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa658: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2aa658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2aa65c: 0xac402740  sw          $zero, 0x2740($v0)
    ctx->pc = 0x2aa65cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2740u, _value); } while (0);
    // 0x2aa660: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa664: 0xa0432744  sb          $v1, 0x2744($v0)
    ctx->pc = 0x2aa664u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2744u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2744u, _value); } while (0);
    // 0x2aa668: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa66c: 0xa0432745  sb          $v1, 0x2745($v0)
    ctx->pc = 0x2aa66cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2745u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2745u, _value); } while (0);
    // 0x2aa670: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa674: 0xa0432746  sb          $v1, 0x2746($v0)
    ctx->pc = 0x2aa674u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2746u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2746u, _value); } while (0);
    // 0x2aa678: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa67c: 0xa0432747  sb          $v1, 0x2747($v0)
    ctx->pc = 0x2aa67cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2747u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2747u, _value); } while (0);
    // 0x2aa680: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa684: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa688: 0xa0642749  sb          $a0, 0x2749($v1)
    ctx->pc = 0x2aa688u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C2749u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C2749u, _value); } while (0);
    // 0x2aa68c: 0xac402738  sw          $zero, 0x2738($v0)
    ctx->pc = 0x2aa68cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2738u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2738u, _value); } while (0);
    // 0x2aa690: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x2aa690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2aa694: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa698: 0xa043274b  sb          $v1, 0x274B($v0)
    ctx->pc = 0x2aa698u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C274Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C274Bu, _value); } while (0);
    // 0x2aa69c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa6a0: 0xa043274a  sb          $v1, 0x274A($v0)
    ctx->pc = 0x2aa6a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C274Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C274Au, _value); } while (0);
    // 0x2aa6a4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa6a8: 0xa040274c  sb          $zero, 0x274C($v0)
    ctx->pc = 0x2aa6a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C274Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C274Cu, _value); } while (0);
    // 0x2aa6ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa6b0: 0xa040274e  sb          $zero, 0x274E($v0)
    ctx->pc = 0x2aa6b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C274Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C274Eu, _value); } while (0);
    // 0x2aa6b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa6b8: 0xa040274d  sb          $zero, 0x274D($v0)
    ctx->pc = 0x2aa6b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C274Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C274Du, _value); } while (0);
    // 0x2aa6bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa6c0: 0xa040274f  sb          $zero, 0x274F($v0)
    ctx->pc = 0x2aa6c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C274Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C274Fu, _value); } while (0);
label_2aa6c4:
    // 0x2aa6c4: 0xa1000320  sb          $zero, 0x320($t0)
    ctx->pc = 0x2aa6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 800), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa6c8: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x2aa6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x2aa6cc: 0xa109033d  sb          $t1, 0x33D($t0)
    ctx->pc = 0x2aa6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 829), (uint8_t)GPR_U32(ctx, 9));
    // 0x2aa6d0: 0x25270002  addiu       $a3, $t1, 0x2
    ctx->pc = 0x2aa6d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x2aa6d4: 0xa100035a  sb          $zero, 0x35A($t0)
    ctx->pc = 0x2aa6d4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 858), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa6d8: 0x25260003  addiu       $a2, $t1, 0x3
    ctx->pc = 0x2aa6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 3));
    // 0x2aa6dc: 0xa1090377  sb          $t1, 0x377($t0)
    ctx->pc = 0x2aa6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 887), (uint8_t)GPR_U32(ctx, 9));
    // 0x2aa6e0: 0x25250004  addiu       $a1, $t1, 0x4
    ctx->pc = 0x2aa6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x2aa6e4: 0xa1000321  sb          $zero, 0x321($t0)
    ctx->pc = 0x2aa6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 801), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa6e8: 0x25240005  addiu       $a0, $t1, 0x5
    ctx->pc = 0x2aa6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x2aa6ec: 0xa102033e  sb          $v0, 0x33E($t0)
    ctx->pc = 0x2aa6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 830), (uint8_t)GPR_U32(ctx, 2));
    // 0x2aa6f0: 0x25230006  addiu       $v1, $t1, 0x6
    ctx->pc = 0x2aa6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 6));
    // 0x2aa6f4: 0xa100035b  sb          $zero, 0x35B($t0)
    ctx->pc = 0x2aa6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 859), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa6f8: 0x25290007  addiu       $t1, $t1, 0x7
    ctx->pc = 0x2aa6f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7));
    // 0x2aa6fc: 0xa1020378  sb          $v0, 0x378($t0)
    ctx->pc = 0x2aa6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 888), (uint8_t)GPR_U32(ctx, 2));
    // 0x2aa700: 0xa1000322  sb          $zero, 0x322($t0)
    ctx->pc = 0x2aa700u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 802), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa704: 0x29220016  slti        $v0, $t1, 0x16
    ctx->pc = 0x2aa704u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2aa708: 0xa107033f  sb          $a3, 0x33F($t0)
    ctx->pc = 0x2aa708u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 831), (uint8_t)GPR_U32(ctx, 7));
    // 0x2aa70c: 0xa100035c  sb          $zero, 0x35C($t0)
    ctx->pc = 0x2aa70cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 860), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa710: 0xa1070379  sb          $a3, 0x379($t0)
    ctx->pc = 0x2aa710u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 889), (uint8_t)GPR_U32(ctx, 7));
    // 0x2aa714: 0xa1000323  sb          $zero, 0x323($t0)
    ctx->pc = 0x2aa714u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 803), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa718: 0xa1060340  sb          $a2, 0x340($t0)
    ctx->pc = 0x2aa718u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 832), (uint8_t)GPR_U32(ctx, 6));
    // 0x2aa71c: 0xa100035d  sb          $zero, 0x35D($t0)
    ctx->pc = 0x2aa71cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 861), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa720: 0xa106037a  sb          $a2, 0x37A($t0)
    ctx->pc = 0x2aa720u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 890), (uint8_t)GPR_U32(ctx, 6));
    // 0x2aa724: 0xa1000324  sb          $zero, 0x324($t0)
    ctx->pc = 0x2aa724u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 804), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa728: 0xa1050341  sb          $a1, 0x341($t0)
    ctx->pc = 0x2aa728u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 833), (uint8_t)GPR_U32(ctx, 5));
    // 0x2aa72c: 0xa100035e  sb          $zero, 0x35E($t0)
    ctx->pc = 0x2aa72cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 862), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa730: 0xa105037b  sb          $a1, 0x37B($t0)
    ctx->pc = 0x2aa730u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 891), (uint8_t)GPR_U32(ctx, 5));
    // 0x2aa734: 0xa1000325  sb          $zero, 0x325($t0)
    ctx->pc = 0x2aa734u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 805), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa738: 0xa1040342  sb          $a0, 0x342($t0)
    ctx->pc = 0x2aa738u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 834), (uint8_t)GPR_U32(ctx, 4));
    // 0x2aa73c: 0xa100035f  sb          $zero, 0x35F($t0)
    ctx->pc = 0x2aa73cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 863), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa740: 0xa104037c  sb          $a0, 0x37C($t0)
    ctx->pc = 0x2aa740u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 892), (uint8_t)GPR_U32(ctx, 4));
    // 0x2aa744: 0xa1000326  sb          $zero, 0x326($t0)
    ctx->pc = 0x2aa744u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 806), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa748: 0xa1030343  sb          $v1, 0x343($t0)
    ctx->pc = 0x2aa748u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 835), (uint8_t)GPR_U32(ctx, 3));
    // 0x2aa74c: 0xa1000360  sb          $zero, 0x360($t0)
    ctx->pc = 0x2aa74cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 864), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa750: 0xa103037d  sb          $v1, 0x37D($t0)
    ctx->pc = 0x2aa750u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 893), (uint8_t)GPR_U32(ctx, 3));
    // 0x2aa754: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x2AA754u;
    {
        const bool branch_taken_0x2aa754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA754u;
        // 0x2aa758: 0x25080007  addiu       $t0, $t0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa754) {
            ctx->pc = 0x2AA6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aa6c4;
        }
    }
    ctx->pc = 0x2AA75Cu;
    // 0x2aa75c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa75cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa760: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa764: 0x24632750  addiu       $v1, $v1, 0x2750
    ctx->pc = 0x2aa764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10064));
    // 0x2aa768: 0x2442276d  addiu       $v0, $v0, 0x276D
    ctx->pc = 0x2aa768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10093));
    // 0x2aa76c: 0x692021  addu        $a0, $v1, $t1
    ctx->pc = 0x2aa76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x2aa770: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x2aa770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x2aa774: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2aa774u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa778: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa77c: 0xa0690000  sb          $t1, 0x0($v1)
    ctx->pc = 0x2aa77cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x2aa780: 0x2442278a  addiu       $v0, $v0, 0x278A
    ctx->pc = 0x2aa780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10122));
    // 0x2aa784: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x2aa784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2aa788: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x2aa788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x2aa78c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2aa78cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2aa790: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa794: 0x244227a7  addiu       $v0, $v0, 0x27A7
    ctx->pc = 0x2aa794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10151));
    // 0x2aa798: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x2aa798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x2aa79c: 0xa0490000  sb          $t1, 0x0($v0)
    ctx->pc = 0x2aa79cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x2aa7a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa7a4: 0xa04327c4  sb          $v1, 0x27C4($v0)
    ctx->pc = 0x2aa7a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C27C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C27C4u, _value); } while (0);
    // 0x2aa7a8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2aa7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2aa7ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa7b0: 0xc0aa9fc  jal         func_2AA7F0
    ctx->pc = 0x2AA7B0u;
    SET_GPR_U32(ctx, 31, 0x2AA7B8u);
    ctx->pc = 0x2AA7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA7B0u;
    // 0x2aa7b4: 0xa04327c5  sb          $v1, 0x27C5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 10181), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7F0u, 0x2AA7B0u, 0x2AA7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA7B8u;
label_2aa7b8:
    // 0x2aa7b8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa7bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa7c0: 0xac602630  sw          $zero, 0x2630($v1)
    ctx->pc = 0x2aa7c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2630u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2630u, _value); } while (0);
    // 0x2aa7c4: 0xac402634  sw          $zero, 0x2634($v0)
    ctx->pc = 0x2aa7c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2634u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2634u, _value); } while (0);
    // 0x2aa7c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2aa7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2aa7cc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2aa7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2aa7d0: 0xac602638  sw          $zero, 0x2638($v1)
    ctx->pc = 0x2aa7d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2638u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2638u, _value); } while (0);
    // 0x2aa7d4: 0xc2e1f00  jal         func_B87C00
    ctx->pc = 0x2AA7D4u;
    SET_GPR_U32(ctx, 31, 0x2AA7DCu);
    ctx->pc = 0x2AA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA7D4u;
    // 0x2aa7d8: 0xac40263c  sw          $zero, 0x263C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 9788), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB87C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87C00u, 0x2AA7D4u, 0x2AA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA7DCu;
label_2aa7dc:
    // 0x2aa7dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA7E0u;
        // 0x2aa7e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA7E8u;
    // 0x2aa7e8: 0x0  nop
    ctx->pc = 0x2aa7e8u;
    // NOP
    // 0x2aa7ec: 0x0  nop
    ctx->pc = 0x2aa7ecu;
    // NOP
    ctx->pc = 0x2aa7f0u;
}
