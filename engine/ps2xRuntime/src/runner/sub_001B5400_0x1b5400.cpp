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

// Function: sub_001B5400
// Address: 0x1b5400 - 0x1b5440
void sub_001B5400_0x1b5400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5400_0x1b5400");
#endif

    switch (ctx->pc) {
        case 0x1b5418u: goto label_1b5418;
        case 0x1b5420u: goto label_1b5420;
        case 0x1b5428u: goto label_1b5428;
        default: break;
    }

    ctx->pc = 0x1b5400u;

    // 0x1b5400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b5400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b5404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b5404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b5408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b5408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b540c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b540cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5410: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1B5410u;
    SET_GPR_U32(ctx, 31, 0x1B5418u);
    ctx->pc = 0x1B5414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5410u;
    // 0x1b5414: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1B5410u, 0x1B5418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5418u;
label_1b5418:
    // 0x1b5418: 0xc077100  jal         func_1DC400
    ctx->pc = 0x1B5418u;
    SET_GPR_U32(ctx, 31, 0x1B5420u);
    ctx->pc = 0x1B541Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5418u;
    // 0x1b541c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC400u, 0x1B5418u, 0x1B5420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5420u;
label_1b5420:
    // 0x1b5420: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1B5420u;
    SET_GPR_U32(ctx, 31, 0x1B5428u);
    ctx->pc = 0x1B5424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5420u;
    // 0x1b5424: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1B5420u, 0x1B5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5428u;
label_1b5428:
    // 0x1b5428: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b5428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b542c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b542cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5430: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5430u;
        // 0x1b5434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5438u;
    // 0x1b5438: 0x0  nop
    ctx->pc = 0x1b5438u;
    // NOP
    // 0x1b543c: 0x0  nop
    ctx->pc = 0x1b543cu;
    // NOP
    ctx->pc = 0x1b5440u;
}
