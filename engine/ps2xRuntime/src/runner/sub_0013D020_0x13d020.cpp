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

// Function: sub_0013D020
// Address: 0x13d020 - 0x13d0b0
void sub_0013D020_0x13d020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D020_0x13d020");
#endif

    ctx->pc = 0x13d020u;

    // 0x13d020: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x13d020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x13d024: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d028: 0x34660003  ori         $a2, $v1, 0x3
    ctx->pc = 0x13d028u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x13d02c: 0x3465000d  ori         $a1, $v1, 0xD
    ctx->pc = 0x13d02cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13);
    // 0x13d030: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d034: 0xfc86d9f0  sd          $a2, -0x2610($a0)
    ctx->pc = 0x13d034u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4DD9F0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD9F0u, _value); } while (0);
    // 0x13d038: 0xfc65d9f8  sd          $a1, -0x2608($v1)
    ctx->pc = 0x13d038u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DD9F8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD9F8u, _value); } while (0);
    // 0x13d03c: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x13d03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13d040: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d040u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13d044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d048: 0xfc64da00  sd          $a0, -0x2600($v1)
    ctx->pc = 0x13d048u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DDA00u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DDA00u, _value); } while (0);
    // 0x13d04c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d04cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d050: 0xfc64da08  sd          $a0, -0x25F8($v1)
    ctx->pc = 0x13d050u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DDA08u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DDA08u, _value); } while (0);
    // 0x13d054: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d058: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d05c: 0xfc85da10  sd          $a1, -0x25F0($a0)
    ctx->pc = 0x13d05cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DDA10u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DDA10u, _value); } while (0);
    // 0x13d060: 0xfc65da18  sd          $a1, -0x25E8($v1)
    ctx->pc = 0x13d060u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 5)); ps2TraceGuestWrite(rdram, 0x4DDA18u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DDA18u, _value); } while (0);
    // 0x13d064: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d068: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d06c: 0xfc80da20  sd          $zero, -0x25E0($a0)
    ctx->pc = 0x13d06cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA20u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DDA20u, _value); } while (0);
    // 0x13d070: 0xfc60da28  sd          $zero, -0x25D8($v1)
    ctx->pc = 0x13d070u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA28u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DDA28u, _value); } while (0);
    // 0x13d074: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d078: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d07c: 0xa080da30  sb          $zero, -0x25D0($a0)
    ctx->pc = 0x13d07cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA30u, _value); } while (0);
    // 0x13d080: 0xa060da32  sb          $zero, -0x25CE($v1)
    ctx->pc = 0x13d080u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA32u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA32u, _value); } while (0);
    // 0x13d084: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d084u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d088: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d08c: 0xa080da34  sb          $zero, -0x25CC($a0)
    ctx->pc = 0x13d08cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA34u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA34u, _value); } while (0);
    // 0x13d090: 0xa060da35  sb          $zero, -0x25CB($v1)
    ctx->pc = 0x13d090u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DDA35u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DDA35u, _value); } while (0);
    // 0x13d094: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x13d094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x13d098: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d09c: 0xac64da40  sw          $a0, -0x25C0($v1)
    ctx->pc = 0x13d09cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DDA40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DDA40u, _value); } while (0);
    // 0x13d0a0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x13D0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D0A4u;
        // 0x13d0a8: 0xa060da36  sb          $zero, -0x25CA($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294957622), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D0ACu;
    // 0x13d0ac: 0x0  nop
    ctx->pc = 0x13d0acu;
    // NOP
    ctx->pc = 0x13d0b0u;
}
