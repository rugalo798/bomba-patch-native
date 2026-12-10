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

// Function: sub_001340D0
// Address: 0x1340d0 - 0x134130
void sub_001340D0_0x1340d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001340D0_0x1340d0");
#endif

    switch (ctx->pc) {
        case 0x1340f0u: goto label_1340f0;
        case 0x1340fcu: goto label_1340fc;
        case 0x13410cu: goto label_13410c;
        case 0x134118u: goto label_134118;
        default: break;
    }

    ctx->pc = 0x1340d0u;

    // 0x1340d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1340d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1340d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1340d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1340d8: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1340d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1340dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1340dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1340e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1340e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1340e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340e8: 0xc050610  jal         func_141840
    ctx->pc = 0x1340E8u;
    SET_GPR_U32(ctx, 31, 0x1340F0u);
    ctx->pc = 0x1340ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340E8u;
    // 0x1340ec: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141840u, 0x1340E8u, 0x1340F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340F0u;
label_1340f0:
    // 0x1340f0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1340f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1340f4: 0xc050c88  jal         func_143220
    ctx->pc = 0x1340F4u;
    SET_GPR_U32(ctx, 31, 0x1340FCu);
    ctx->pc = 0x1340F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340F4u;
    // 0x1340f8: 0x8fa4002c  lw          $a0, 0x2C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143220u, 0x1340F4u, 0x1340FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340FCu;
label_1340fc:
    // 0x1340fc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1340FCu;
    {
        const bool branch_taken_0x1340fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1340fc) {
            ctx->pc = 0x134100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1340FCu;
            // 0x134100: 0x8fa5002c  lw          $a1, 0x2C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13410Cu;
            goto label_13410c;
        }
    }
    ctx->pc = 0x134104u;
    // 0x134104: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x134104u;
    {
        const bool branch_taken_0x134104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x134108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134104u;
        // 0x134108: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134104) {
            ctx->pc = 0x13411Cu;
            goto label_13411c;
        }
    }
    ctx->pc = 0x13410Cu;
label_13410c:
    // 0x13410c: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x13410cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x134110: 0xc04d04c  jal         func_134130
    ctx->pc = 0x134110u;
    SET_GPR_U32(ctx, 31, 0x134118u);
    ctx->pc = 0x134114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134110u;
    // 0x134114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134130u, 0x134110u, 0x134118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134118u;
label_134118:
    // 0x134118: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x134118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13411c:
    // 0x13411c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13411cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134120: 0x3e00008  jr          $ra
    ctx->pc = 0x134120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134120u;
        // 0x134124: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134128u;
    // 0x134128: 0x0  nop
    ctx->pc = 0x134128u;
    // NOP
    // 0x13412c: 0x0  nop
    ctx->pc = 0x13412cu;
    // NOP
    ctx->pc = 0x134130u;
}
