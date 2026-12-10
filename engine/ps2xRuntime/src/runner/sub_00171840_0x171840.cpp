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

// Function: sub_00171840
// Address: 0x171840 - 0x171888
void sub_00171840_0x171840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171840_0x171840");
#endif

    switch (ctx->pc) {
        case 0x171860u: goto label_171860;
        case 0x17186cu: goto label_17186c;
        case 0x171874u: goto label_171874;
        default: break;
    }

    ctx->pc = 0x171840u;

    // 0x171840: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x171840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x171844: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x171844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171848: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x171848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x17184c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17184cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x171850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171854: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x171854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x171858: 0xc070482  jal         func_1C1208
    ctx->pc = 0x171858u;
    SET_GPR_U32(ctx, 31, 0x171860u);
    ctx->pc = 0x17185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171858u;
    // 0x17185c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x171858u, 0x171860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171860u;
label_171860:
    // 0x171860: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x171860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171864: 0xc04841c  jal         func_121070
    ctx->pc = 0x171864u;
    SET_GPR_U32(ctx, 31, 0x17186Cu);
    ctx->pc = 0x171868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171864u;
    // 0x171868: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x171864u, 0x17186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17186Cu;
label_17186c:
    // 0x17186c: 0xc05c602  jal         func_171808
    ctx->pc = 0x17186Cu;
    SET_GPR_U32(ctx, 31, 0x171874u);
    ctx->pc = 0x171870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17186Cu;
    // 0x171870: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171808u, 0x17186Cu, 0x171874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171874u;
label_171874:
    // 0x171874: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x171874u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x171878: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x171878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x17187c: 0x3e00008  jr          $ra
    ctx->pc = 0x17187Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17187Cu;
        // 0x171880: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17187Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171884u;
    // 0x171884: 0x0  nop
    ctx->pc = 0x171884u;
    // NOP
    ctx->pc = 0x171888u;
}
