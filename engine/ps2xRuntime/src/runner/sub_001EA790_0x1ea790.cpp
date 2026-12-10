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

// Function: sub_001EA790
// Address: 0x1ea790 - 0x1ea7f0
void sub_001EA790_0x1ea790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA790_0x1ea790");
#endif

    switch (ctx->pc) {
        case 0x1ea7acu: goto label_1ea7ac;
        case 0x1ea7c4u: goto label_1ea7c4;
        case 0x1ea7ccu: goto label_1ea7cc;
        default: break;
    }

    ctx->pc = 0x1ea790u;

    // 0x1ea790: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ea790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ea794: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ea794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ea798: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea79c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ea79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1ea7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7a4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EA7A4u;
    SET_GPR_U32(ctx, 31, 0x1EA7ACu);
    ctx->pc = 0x1EA7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA7A4u;
    // 0x1ea7a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EA7A4u, 0x1EA7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7ACu;
label_1ea7ac:
    // 0x1ea7ac: 0xa0500000  sb          $s0, 0x0($v0)
    ctx->pc = 0x1ea7acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1ea7b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea7b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7b4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA7B4u;
    {
        const bool branch_taken_0x1ea7b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea7b4) {
            ctx->pc = 0x1EA7D0u;
            goto label_1ea7d0;
        }
    }
    ctx->pc = 0x1EA7BCu;
    // 0x1ea7bc: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1EA7BCu;
    SET_GPR_U32(ctx, 31, 0x1EA7C4u);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1EA7BCu, 0x1EA7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7C4u;
label_1ea7c4:
    // 0x1ea7c4: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1EA7C4u;
    SET_GPR_U32(ctx, 31, 0x1EA7CCu);
    ctx->pc = 0x1EA7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA7C4u;
    // 0x1ea7c8: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1EA7C4u, 0x1EA7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7CCu;
label_1ea7cc:
    // 0x1ea7cc: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1ea7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_1ea7d0:
    // 0x1ea7d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ea7d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea7d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ea7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea7d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA7DCu;
        // 0x1ea7e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA7E4u;
    // 0x1ea7e4: 0x0  nop
    ctx->pc = 0x1ea7e4u;
    // NOP
    // 0x1ea7e8: 0x0  nop
    ctx->pc = 0x1ea7e8u;
    // NOP
    // 0x1ea7ec: 0x0  nop
    ctx->pc = 0x1ea7ecu;
    // NOP
    ctx->pc = 0x1ea7f0u;
}
