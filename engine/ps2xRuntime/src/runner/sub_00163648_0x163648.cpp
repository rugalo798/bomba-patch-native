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

// Function: sub_00163648
// Address: 0x163648 - 0x1636a8
void sub_00163648_0x163648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163648_0x163648");
#endif

    switch (ctx->pc) {
        case 0x163668u: goto label_163668;
        case 0x163678u: goto label_163678;
        case 0x16368cu: goto label_16368c;
        case 0x163694u: goto label_163694;
        default: break;
    }

    ctx->pc = 0x163648u;

    // 0x163648: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16364c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16364Cu;
    {
        const bool branch_taken_0x16364c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x163650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16364Cu;
        // 0x163650: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16364c) {
            ctx->pc = 0x163668u;
            goto label_163668;
        }
    }
    ctx->pc = 0x163654u;
    // 0x163654: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x163654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x163658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16365c: 0x2484b160  addiu       $a0, $a0, -0x4EA0
    ctx->pc = 0x16365cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947168));
    // 0x163660: 0x8055a16  j           func_156858
    ctx->pc = 0x163660u;
    ctx->pc = 0x163664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163660u;
    // 0x163664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x163668u;
label_163668:
    // 0x163668: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x163668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16366c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16366cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163670: 0x805772a  j           func_15DCA8
    ctx->pc = 0x163670u;
    ctx->pc = 0x163674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163670u;
    // 0x163674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DCA8u, 0x163670u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x163678u;
label_163678:
    // 0x163678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16367c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16367cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163680: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x163680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x163684: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163684u;
    SET_GPR_U32(ctx, 31, 0x16368Cu);
    ctx->pc = 0x163688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163684u;
    // 0x163688: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163684u, 0x16368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16368Cu;
label_16368c:
    // 0x16368c: 0xc058daa  jal         func_1636A8
    ctx->pc = 0x16368Cu;
    SET_GPR_U32(ctx, 31, 0x163694u);
    ctx->pc = 0x163690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16368Cu;
    // 0x163690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1636A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1636A8u, 0x16368Cu, 0x163694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163694u;
label_163694:
    // 0x163694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163698: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x163698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16369c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16369Cu;
    ctx->pc = 0x1636A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16369Cu;
    // 0x1636a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1636A4u;
    // 0x1636a4: 0x0  nop
    ctx->pc = 0x1636a4u;
    // NOP
    ctx->pc = 0x1636a8u;
}
