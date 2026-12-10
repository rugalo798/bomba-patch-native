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

// Function: sub_00162538
// Address: 0x162538 - 0x162570
void sub_00162538_0x162538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162538_0x162538");
#endif

    switch (ctx->pc) {
        case 0x162550u: goto label_162550;
        case 0x162558u: goto label_162558;
        default: break;
    }

    ctx->pc = 0x162538u;

    // 0x162538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16253c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16253Cu;
    {
        const bool branch_taken_0x16253c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16253Cu;
        // 0x162540: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16253c) {
            ctx->pc = 0x162558u;
            goto label_162558;
        }
    }
    ctx->pc = 0x162544u;
    // 0x162544: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162544u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162548: 0xc055a16  jal         func_156858
    ctx->pc = 0x162548u;
    SET_GPR_U32(ctx, 31, 0x162550u);
    ctx->pc = 0x16254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162548u;
    // 0x16254c: 0x2484aee8  addiu       $a0, $a0, -0x5118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162548u, 0x162550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162550u;
label_162550:
    // 0x162550: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x162550u;
    {
        const bool branch_taken_0x162550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x162554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162550u;
        // 0x162554: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162550) {
            ctx->pc = 0x162564u;
            goto label_162564;
        }
    }
    ctx->pc = 0x162558u;
label_162558:
    // 0x162558: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x162558u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x16255c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x16255cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x162560: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x162560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_162564:
    // 0x162564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162568: 0x3e00008  jr          $ra
    ctx->pc = 0x162568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162568u;
        // 0x16256c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162570u;
}
