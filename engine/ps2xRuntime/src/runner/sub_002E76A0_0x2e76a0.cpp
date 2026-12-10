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

// Function: sub_002E76A0
// Address: 0x2e76a0 - 0x2e76f0
void sub_002E76A0_0x2e76a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E76A0_0x2e76a0");
#endif

    switch (ctx->pc) {
        case 0x2e76b4u: goto label_2e76b4;
        case 0x2e76c4u: goto label_2e76c4;
        case 0x2e76d4u: goto label_2e76d4;
        default: break;
    }

    ctx->pc = 0x2e76a0u;

    // 0x2e76a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e76a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e76a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e76a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e76a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e76a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e76ac: 0xc2e908c  jal         func_BA4230
    ctx->pc = 0x2E76ACu;
    SET_GPR_U32(ctx, 31, 0x2E76B4u);
    ctx->pc = 0x2E76B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E76ACu;
    // 0x2e76b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4230u, 0x2E76ACu, 0x2E76B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E76B4u;
label_2e76b4:
    // 0x2e76b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E76B4u;
    {
        const bool branch_taken_0x2e76b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e76b4) {
            ctx->pc = 0x2E76C4u;
            goto label_2e76c4;
        }
    }
    ctx->pc = 0x2E76BCu;
    // 0x2e76bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E76BCu;
    {
        const bool branch_taken_0x2e76bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E76C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E76BCu;
        // 0x2e76c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e76bc) {
            ctx->pc = 0x2E76D8u;
            goto label_2e76d8;
        }
    }
    ctx->pc = 0x2E76C4u;
label_2e76c4:
    // 0x2e76c4: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e76c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e76c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e76c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e76cc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E76CCu;
    SET_GPR_U32(ctx, 31, 0x2E76D4u);
    ctx->pc = 0x2E76D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E76CCu;
    // 0x2e76d0: 0x24a57740  addiu       $a1, $a1, 0x7740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E76CCu, 0x2E76D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E76D4u;
label_2e76d4:
    // 0x2e76d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e76d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e76d8:
    // 0x2e76d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e76d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e76dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e76dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e76e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E76E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E76E0u;
        // 0x2e76e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E76E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E76E8u;
    // 0x2e76e8: 0x0  nop
    ctx->pc = 0x2e76e8u;
    // NOP
    // 0x2e76ec: 0x0  nop
    ctx->pc = 0x2e76ecu;
    // NOP
    ctx->pc = 0x2e76f0u;
}
