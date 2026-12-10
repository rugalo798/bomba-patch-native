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

// Function: sub_002631B0
// Address: 0x2631b0 - 0x263210
void sub_002631B0_0x2631b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002631B0_0x2631b0");
#endif

    switch (ctx->pc) {
        case 0x2631d0u: goto label_2631d0;
        default: break;
    }

    ctx->pc = 0x2631b0u;

    // 0x2631b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2631b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2631b4: 0x2484ff9c  addiu       $a0, $a0, -0x64
    ctx->pc = 0x2631b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967196));
    // 0x2631b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2631b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2631bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2631bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2631c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2631c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2631c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2631c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2631c8: 0xc0b93fc  jal         func_2E4FF0
    ctx->pc = 0x2631C8u;
    SET_GPR_U32(ctx, 31, 0x2631D0u);
    ctx->pc = 0x2631CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2631C8u;
    // 0x2631cc: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4FF0u, 0x2631C8u, 0x2631D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2631D0u;
label_2631d0:
    // 0x2631d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2631d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2631d4: 0x223082b  sltu        $at, $s1, $v1
    ctx->pc = 0x2631d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2631d8: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2631D8u;
    {
        const bool branch_taken_0x2631d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2631d8) {
            ctx->pc = 0x2631F4u;
            goto label_2631f4;
        }
    }
    ctx->pc = 0x2631E0u;
    // 0x2631e0: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x2631e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2631e4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2631e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2631e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2631e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2631ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2631ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2631f0: 0xac700010  sw          $s0, 0x10($v1)
    ctx->pc = 0x2631f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 16));
label_2631f4:
    // 0x2631f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2631f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2631f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2631f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2631fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2631fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263200: 0x3e00008  jr          $ra
    ctx->pc = 0x263200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263200u;
        // 0x263204: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263208u;
    // 0x263208: 0x0  nop
    ctx->pc = 0x263208u;
    // NOP
    // 0x26320c: 0x0  nop
    ctx->pc = 0x26320cu;
    // NOP
    ctx->pc = 0x263210u;
}
