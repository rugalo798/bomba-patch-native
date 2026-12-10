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

// Function: sub_002367E0
// Address: 0x2367e0 - 0x2368f0
void sub_002367E0_0x2367e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002367E0_0x2367e0");
#endif

    ctx->pc = 0x2367e0u;

    // 0x2367e0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2367e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2367e4: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x2367e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x2367e8: 0x8067c912  lb          $a3, -0x36EE($v1)
    ctx->pc = 0x2367e8u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x38C912u));
    // 0x2367ec: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x2367ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x2367f0: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x2367f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x2367f4: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x2367f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x2367f8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2367f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2367fc: 0xa087bda0  sb          $a3, -0x4260($a0)
    ctx->pc = 0x2367fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x51BDA0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA0u, _value); } while (0);
    // 0x236800: 0x806cc911  lb          $t4, -0x36EF($v1)
    ctx->pc = 0x236800u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x38C911u));
    // 0x236804: 0x3c070052  lui         $a3, 0x52
    ctx->pc = 0x236804u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)82 << 16));
    // 0x236808: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x236808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x23680c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23680cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236810: 0xa0ccbd98  sb          $t4, -0x4268($a2)
    ctx->pc = 0x236810u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x51BD98u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BD98u, _value); } while (0);
    // 0x236814: 0x806ac946  lb          $t2, -0x36BA($v1)
    ctx->pc = 0x236814u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x38C946u));
    // 0x236818: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x236818u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x23681c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23681cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236820: 0xa0aabda1  sb          $t2, -0x425F($a1)
    ctx->pc = 0x236820u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x51BDA1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA1u, _value); } while (0);
    // 0x236824: 0x8069c945  lb          $t1, -0x36BB($v1)
    ctx->pc = 0x236824u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x38C945u));
    // 0x236828: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x236828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x23682c: 0x808ac979  lb          $t2, -0x3687($a0)
    ctx->pc = 0x23682cu;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x38C979u));
    // 0x236830: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236834: 0xa109bd99  sb          $t1, -0x4267($t0)
    ctx->pc = 0x236834u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x51BD99u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BD99u, _value); } while (0);
    // 0x236838: 0x806bc97a  lb          $t3, -0x3686($v1)
    ctx->pc = 0x236838u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x38C97Au));
    // 0x23683c: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x23683cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x236840: 0xa0cabd9a  sb          $t2, -0x4266($a2)
    ctx->pc = 0x236840u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x51BD9Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BD9Au, _value); } while (0);
    // 0x236844: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x236844u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x236848: 0x808cc9ad  lb          $t4, -0x3653($a0)
    ctx->pc = 0x236848u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x38C9ADu));
    // 0x23684c: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x23684cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x236850: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236854: 0xa0ebbda2  sb          $t3, -0x425E($a3)
    ctx->pc = 0x236854u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x51BDA2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA2u, _value); } while (0);
    // 0x236858: 0x8069c9ae  lb          $t1, -0x3652($v1)
    ctx->pc = 0x236858u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x38C9AEu));
    // 0x23685c: 0x3c070052  lui         $a3, 0x52
    ctx->pc = 0x23685cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)82 << 16));
    // 0x236860: 0xa10cbd9b  sb          $t4, -0x4265($t0)
    ctx->pc = 0x236860u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x51BD9Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BD9Bu, _value); } while (0);
    // 0x236864: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x236864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x236868: 0x808cca15  lb          $t4, -0x35EB($a0)
    ctx->pc = 0x236868u;
    SET_GPR_S32(ctx, 12, (int8_t)FAST_READ8(0x38CA15u));
    // 0x23686c: 0x3c080052  lui         $t0, 0x52
    ctx->pc = 0x23686cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)82 << 16));
    // 0x236870: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x236874: 0xa0a9bda3  sb          $t1, -0x425D($a1)
    ctx->pc = 0x236874u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x51BDA3u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA3u, _value); } while (0);
    // 0x236878: 0x806bc9e2  lb          $t3, -0x361E($v1)
    ctx->pc = 0x236878u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x38C9E2u));
    // 0x23687c: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x23687cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x236880: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x236880u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x236884: 0xa10cbd9d  sb          $t4, -0x4263($t0)
    ctx->pc = 0x236884u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x51BD9Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BD9Du, _value); } while (0);
    // 0x236888: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23688c: 0xa0ebbda4  sb          $t3, -0x425C($a3)
    ctx->pc = 0x23688cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x51BDA4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA4u, _value); } while (0);
    // 0x236890: 0x806ac9e1  lb          $t2, -0x361F($v1)
    ctx->pc = 0x236890u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x38C9E1u));
    // 0x236894: 0x3c070052  lui         $a3, 0x52
    ctx->pc = 0x236894u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)82 << 16));
    // 0x236898: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x236898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23689c: 0xa0cabd9c  sb          $t2, -0x4264($a2)
    ctx->pc = 0x23689cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x51BD9Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BD9Cu, _value); } while (0);
    // 0x2368a0: 0x8069ca16  lb          $t1, -0x35EA($v1)
    ctx->pc = 0x2368a0u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x38CA16u));
    // 0x2368a4: 0x3c060052  lui         $a2, 0x52
    ctx->pc = 0x2368a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)82 << 16));
    // 0x2368a8: 0x808aca49  lb          $t2, -0x35B7($a0)
    ctx->pc = 0x2368a8u;
    SET_GPR_S32(ctx, 10, (int8_t)FAST_READ8(0x38CA49u));
    // 0x2368ac: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2368acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2368b0: 0xa0a9bda5  sb          $t1, -0x425B($a1)
    ctx->pc = 0x2368b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x51BDA5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA5u, _value); } while (0);
    // 0x2368b4: 0x806bca4a  lb          $t3, -0x35B6($v1)
    ctx->pc = 0x2368b4u;
    SET_GPR_S32(ctx, 11, (int8_t)FAST_READ8(0x38CA4Au));
    // 0x2368b8: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x2368b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x2368bc: 0x8084ca7d  lb          $a0, -0x3583($a0)
    ctx->pc = 0x2368bcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x38CA7Du));
    // 0x2368c0: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x2368c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x2368c4: 0xa0cabd9e  sb          $t2, -0x4262($a2)
    ctx->pc = 0x2368c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x51BD9Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BD9Eu, _value); } while (0);
    // 0x2368c8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2368c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2368cc: 0xa0ebbda6  sb          $t3, -0x425A($a3)
    ctx->pc = 0x2368ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x51BDA6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA6u, _value); } while (0);
    // 0x2368d0: 0x8069ca7e  lb          $t1, -0x3582($v1)
    ctx->pc = 0x2368d0u;
    SET_GPR_S32(ctx, 9, (int8_t)FAST_READ8(0x38CA7Eu));
    // 0x2368d4: 0x3c030052  lui         $v1, 0x52
    ctx->pc = 0x2368d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)82 << 16));
    // 0x2368d8: 0xa0a9bda7  sb          $t1, -0x4259($a1)
    ctx->pc = 0x2368d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x51BDA7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x51BDA7u, _value); } while (0);
    // 0x2368dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2368DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2368E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2368DCu;
        // 0x2368e0: 0xa064bd9f  sb          $a0, -0x4261($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294950303), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2368DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2368E4u;
    // 0x2368e4: 0x0  nop
    ctx->pc = 0x2368e4u;
    // NOP
    // 0x2368e8: 0x0  nop
    ctx->pc = 0x2368e8u;
    // NOP
    // 0x2368ec: 0x0  nop
    ctx->pc = 0x2368ecu;
    // NOP
    ctx->pc = 0x2368f0u;
}
