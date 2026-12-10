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

// Function: sub_002F5CC0
// Address: 0x2f5cc0 - 0x2f5d20
void sub_002F5CC0_0x2f5cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5CC0_0x2f5cc0");
#endif

    switch (ctx->pc) {
        case 0x2f5ce8u: goto label_2f5ce8;
        case 0x2f5d04u: goto label_2f5d04;
        default: break;
    }

    ctx->pc = 0x2f5cc0u;

    // 0x2f5cc0: 0x82d1140  j           func_B44500
    ctx->pc = 0x2F5CC0u;
    ctx->pc = 0xB44500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB44500u, 0x2F5CC0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2F5CC8u;
    // 0x2f5cc8: 0x0  nop
    ctx->pc = 0x2f5cc8u;
    // NOP
    // 0x2f5ccc: 0x0  nop
    ctx->pc = 0x2f5cccu;
    // NOP
    // 0x2f5cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f5cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f5cd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f5cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f5cd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f5cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5cdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f5cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5ce0: 0xc0a157c  jal         func_2855F0
    ctx->pc = 0x2F5CE0u;
    SET_GPR_U32(ctx, 31, 0x2F5CE8u);
    ctx->pc = 0x2F5CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5CE0u;
    // 0x2f5ce4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2855F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2855F0u, 0x2F5CE0u, 0x2F5CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5CE8u;
label_2f5ce8:
    // 0x2f5ce8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f5ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f5cec: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x2f5cecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2f5cf0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f5cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f5cf4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F5CF4u;
    {
        const bool branch_taken_0x2f5cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f5cf4) {
            ctx->pc = 0x2F5CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5CF4u;
            // 0x2f5cf8: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5D04u;
            goto label_2f5d04;
        }
    }
    ctx->pc = 0x2F5CFCu;
    // 0x2f5cfc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F5CFCu;
    {
        const bool branch_taken_0x2f5cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CFCu;
        // 0x2f5d00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5cfc) {
            ctx->pc = 0x2F5D08u;
            goto label_2f5d08;
        }
    }
    ctx->pc = 0x2F5D04u;
label_2f5d04:
    // 0x2f5d04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f5d04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5d08:
    // 0x2f5d08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f5d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f5d0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f5d0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f5d10: 0x3e00008  jr          $ra
    ctx->pc = 0x2F5D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D10u;
        // 0x2f5d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5D18u;
    // 0x2f5d18: 0x0  nop
    ctx->pc = 0x2f5d18u;
    // NOP
    // 0x2f5d1c: 0x0  nop
    ctx->pc = 0x2f5d1cu;
    // NOP
    ctx->pc = 0x2f5d20u;
}
