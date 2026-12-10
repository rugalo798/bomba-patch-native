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

// Function: sub_00125590
// Address: 0x125590 - 0x1255d0
void sub_00125590_0x125590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125590_0x125590");
#endif

    ctx->pc = 0x125590u;

    // 0x125590: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x125590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x125594: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x125594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x125598: 0xa065ae42  sb          $a1, -0x51BE($v1)
    ctx->pc = 0x125598u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DAE42u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DAE42u, _value); } while (0);
    // 0x12559c: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x12559cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x1255a0: 0x788a0000  lq          $t2, 0x0($a0)
    ctx->pc = 0x1255a0u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1255a4: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1255a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1255a8: 0x78890010  lq          $t1, 0x10($a0)
    ctx->pc = 0x1255a8u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1255ac: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1255acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1255b0: 0x78880020  lq          $t0, 0x20($a0)
    ctx->pc = 0x1255b0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1255b4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1255b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1255b8: 0x78840030  lq          $a0, 0x30($a0)
    ctx->pc = 0x1255b8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1255bc: 0x7ceaac70  sq          $t2, -0x5390($a3)
    ctx->pc = 0x1255bcu;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAC70u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAC70u, _value); } while (0);
    // 0x1255c0: 0x7cc9ac80  sq          $t1, -0x5380($a2)
    ctx->pc = 0x1255c0u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAC80u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAC80u, _value); } while (0);
    // 0x1255c4: 0x7ca8ac90  sq          $t0, -0x5370($a1)
    ctx->pc = 0x1255c4u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAC90u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAC90u, _value); } while (0);
    // 0x1255c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1255C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1255CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1255C8u;
        // 0x1255cc: 0x7c64aca0  sq          $a0, -0x5360($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 4294945952), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1255C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1255D0u;
}
