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

// Function: sub_002E24B0
// Address: 0x2e24b0 - 0x2e24f0
void sub_002E24B0_0x2e24b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E24B0_0x2e24b0");
#endif

    switch (ctx->pc) {
        case 0x2e24ccu: goto label_2e24cc;
        default: break;
    }

    ctx->pc = 0x2e24b0u;

    // 0x2e24b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e24b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e24b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2e24b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e24b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e24b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e24bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2e24bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e24c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e24c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e24c4: 0xc0b895c  jal         func_2E2570
    ctx->pc = 0x2E24C4u;
    SET_GPR_U32(ctx, 31, 0x2E24CCu);
    ctx->pc = 0x2E24C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E24C4u;
    // 0x2e24c8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2570u, 0x2E24C4u, 0x2E24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E24CCu;
label_2e24cc:
    // 0x2e24cc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E24CCu;
    {
        const bool branch_taken_0x2e24cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e24cc) {
            ctx->pc = 0x2E24D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E24CCu;
            // 0x2e24d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E24E0u;
            goto label_2e24e0;
        }
    }
    ctx->pc = 0x2E24D4u;
    // 0x2e24d4: 0x9042003a  lbu         $v0, 0x3A($v0)
    ctx->pc = 0x2e24d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x2e24d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2e24d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2e24dc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2e24dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2e24e0:
    // 0x2e24e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e24e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e24e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E24E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E24E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E24E4u;
        // 0x2e24e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E24E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E24ECu;
    // 0x2e24ec: 0x0  nop
    ctx->pc = 0x2e24ecu;
    // NOP
    ctx->pc = 0x2e24f0u;
}
