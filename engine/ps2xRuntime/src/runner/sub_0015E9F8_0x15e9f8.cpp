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

// Function: sub_0015E9F8
// Address: 0x15e9f8 - 0x15ea40
void sub_0015E9F8_0x15e9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E9F8_0x15e9f8");
#endif

    switch (ctx->pc) {
        case 0x15ea14u: goto label_15ea14;
        case 0x15ea20u: goto label_15ea20;
        case 0x15ea28u: goto label_15ea28;
        default: break;
    }

    ctx->pc = 0x15e9f8u;

    // 0x15e9f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e9fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ea00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ea00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea04: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15ea04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15ea08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15ea08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15ea0c: 0xc057848  jal         func_15E120
    ctx->pc = 0x15EA0Cu;
    SET_GPR_U32(ctx, 31, 0x15EA14u);
    ctx->pc = 0x15EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA0Cu;
    // 0x15ea10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15EA0Cu, 0x15EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA14u;
label_15ea14:
    // 0x15ea14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ea14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea18: 0xc057a90  jal         func_15EA40
    ctx->pc = 0x15EA18u;
    SET_GPR_U32(ctx, 31, 0x15EA20u);
    ctx->pc = 0x15EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA18u;
    // 0x15ea1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EA40u, 0x15EA18u, 0x15EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA20u;
label_15ea20:
    // 0x15ea20: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15EA20u;
    SET_GPR_U32(ctx, 31, 0x15EA28u);
    ctx->pc = 0x15EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EA20u;
    // 0x15ea24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15EA20u, 0x15EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EA28u;
label_15ea28:
    // 0x15ea28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15ea28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ea2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15ea2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ea30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15ea30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ea34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ea34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ea38: 0x3e00008  jr          $ra
    ctx->pc = 0x15EA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EA38u;
        // 0x15ea3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EA40u;
}
