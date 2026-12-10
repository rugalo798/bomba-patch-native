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

// Function: sub_00202000
// Address: 0x202000 - 0x202050
void sub_00202000_0x202000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202000_0x202000");
#endif

    switch (ctx->pc) {
        case 0x202020u: goto label_202020;
        case 0x202030u: goto label_202030;
        default: break;
    }

    ctx->pc = 0x202000u;

    // 0x202000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x202000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x202004: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x202004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x202008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x202008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20200c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20200cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202010: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x202010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202014: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x202014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202018: 0xc096a88  jal         func_25AA20
    ctx->pc = 0x202018u;
    SET_GPR_U32(ctx, 31, 0x202020u);
    ctx->pc = 0x20201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202018u;
    // 0x20201c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA20u, 0x202018u, 0x202020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202020u;
label_202020:
    // 0x202020: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x202020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202024: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x202024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202028: 0xc096bfc  jal         func_25AFF0
    ctx->pc = 0x202028u;
    SET_GPR_U32(ctx, 31, 0x202030u);
    ctx->pc = 0x20202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202028u;
    // 0x20202c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AFF0u, 0x202028u, 0x202030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202030u;
label_202030:
    // 0x202030: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x202030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x202034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20203c: 0x3e00008  jr          $ra
    ctx->pc = 0x20203Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20203Cu;
        // 0x202040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20203Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202044u;
    // 0x202044: 0x0  nop
    ctx->pc = 0x202044u;
    // NOP
    // 0x202048: 0x0  nop
    ctx->pc = 0x202048u;
    // NOP
    // 0x20204c: 0x0  nop
    ctx->pc = 0x20204cu;
    // NOP
    ctx->pc = 0x202050u;
}
