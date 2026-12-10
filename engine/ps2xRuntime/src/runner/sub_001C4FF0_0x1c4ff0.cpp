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

// Function: sub_001C4FF0
// Address: 0x1c4ff0 - 0x1c5030
void sub_001C4FF0_0x1c4ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4FF0_0x1c4ff0");
#endif

    ctx->pc = 0x1c4ff0u;

    // 0x1c4ff0: 0x3c030005  lui         $v1, 0x5
    ctx->pc = 0x1c4ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)5 << 16));
    // 0x1c4ff4: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c4ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c4ff8: 0x34640003  ori         $a0, $v1, 0x3
    ctx->pc = 0x1c4ff8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x1c4ffc: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c4ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c5000: 0xfc64a570  sd          $a0, -0x5A90($v1)
    ctx->pc = 0x1c5000u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A570u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50A570u, _value); } while (0);
    // 0x1c5004: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c5004u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c5008: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c5008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c500c: 0xfc85a578  sd          $a1, -0x5A88($a0)
    ctx->pc = 0x1c500cu;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A578u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x50A578u, _value); } while (0);
    // 0x1c5010: 0xa060a580  sb          $zero, -0x5A80($v1)
    ctx->pc = 0x1c5010u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A580u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A580u, _value); } while (0);
    // 0x1c5014: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c5014u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c5018: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c5018u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c501c: 0xa080a581  sb          $zero, -0x5A7F($a0)
    ctx->pc = 0x1c501cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A581u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x50A581u, _value); } while (0);
    // 0x1c5020: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5020u;
        // 0x1c5024: 0xa060a582  sb          $zero, -0x5A7E($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294944130), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5028u;
    // 0x1c5028: 0x0  nop
    ctx->pc = 0x1c5028u;
    // NOP
    // 0x1c502c: 0x0  nop
    ctx->pc = 0x1c502cu;
    // NOP
    ctx->pc = 0x1c5030u;
}
