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

// Function: sub_0017C650
// Address: 0x17c650 - 0x17c6a0
void sub_0017C650_0x17c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C650_0x17c650");
#endif

    switch (ctx->pc) {
        case 0x17c66cu: goto label_17c66c;
        case 0x17c678u: goto label_17c678;
        case 0x17c680u: goto label_17c680;
        default: break;
    }

    ctx->pc = 0x17c650u;

    // 0x17c650: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17c650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17c654: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17c654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17c658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c65c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c660: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17c660u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c664: 0xc05437c  jal         func_150DF0
    ctx->pc = 0x17C664u;
    SET_GPR_U32(ctx, 31, 0x17C66Cu);
    ctx->pc = 0x17C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C664u;
    // 0x17c668: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DF0u, 0x17C664u, 0x17C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C66Cu;
label_17c66c:
    // 0x17c66c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17c66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c670: 0xc0560d0  jal         func_158340
    ctx->pc = 0x17C670u;
    SET_GPR_U32(ctx, 31, 0x17C678u);
    ctx->pc = 0x17C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C670u;
    // 0x17c674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158340u, 0x17C670u, 0x17C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C678u;
label_17c678:
    // 0x17c678: 0xc054378  jal         func_150DE0
    ctx->pc = 0x17C678u;
    SET_GPR_U32(ctx, 31, 0x17C680u);
    ctx->pc = 0x17C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C678u;
    // 0x17c67c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150DE0u, 0x17C678u, 0x17C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C680u;
label_17c680:
    // 0x17c680: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x17c680u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c684: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17c684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17c688: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17c688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c68c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c690: 0x3e00008  jr          $ra
    ctx->pc = 0x17C690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C690u;
        // 0x17c694: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C698u;
    // 0x17c698: 0x0  nop
    ctx->pc = 0x17c698u;
    // NOP
    // 0x17c69c: 0x0  nop
    ctx->pc = 0x17c69cu;
    // NOP
    ctx->pc = 0x17c6a0u;
}
