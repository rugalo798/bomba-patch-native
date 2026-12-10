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

// Function: sub_00348370
// Address: 0x348370 - 0x3483d0
void sub_00348370_0x348370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00348370_0x348370");
#endif

    switch (ctx->pc) {
        case 0x348380u: goto label_348380;
        case 0x3483b8u: goto label_3483b8;
        default: break;
    }

    ctx->pc = 0x348370u;

    // 0x348370: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x348370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x348374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x348374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x348378: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x348378u;
    SET_GPR_U32(ctx, 31, 0x348380u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x348378u, 0x348380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348380u;
label_348380:
    // 0x348380: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x348380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x348384: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x348384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x348388: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x348388u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x34838c: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x34838Cu;
    {
        const bool branch_taken_0x34838c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x34838c) {
            ctx->pc = 0x3483B8u;
            goto label_3483b8;
        }
    }
    ctx->pc = 0x348394u;
    // 0x348394: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x348394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x348398: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x348398u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x34839c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x34839Cu;
    {
        const bool branch_taken_0x34839c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x34839c) {
            ctx->pc = 0x3483B8u;
            goto label_3483b8;
        }
    }
    ctx->pc = 0x3483A4u;
    // 0x3483a4: 0x90420011  lbu         $v0, 0x11($v0)
    ctx->pc = 0x3483a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x3483a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3483A8u;
    {
        const bool branch_taken_0x3483a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3483a8) {
            ctx->pc = 0x3483B8u;
            goto label_3483b8;
        }
    }
    ctx->pc = 0x3483B0u;
    // 0x3483b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3483B0u;
    {
        const bool branch_taken_0x3483b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3483B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483B0u;
        // 0x3483b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3483b0) {
            ctx->pc = 0x3483BCu;
            goto label_3483bc;
        }
    }
    ctx->pc = 0x3483B8u;
label_3483b8:
    // 0x3483b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3483b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3483bc:
    // 0x3483bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3483bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3483c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3483C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3483C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3483C0u;
        // 0x3483c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3483C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3483C8u;
    // 0x3483c8: 0x0  nop
    ctx->pc = 0x3483c8u;
    // NOP
    // 0x3483cc: 0x0  nop
    ctx->pc = 0x3483ccu;
    // NOP
    ctx->pc = 0x3483d0u;
}
