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

// Function: sub_00347770
// Address: 0x347770 - 0x3477b0
void sub_00347770_0x347770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00347770_0x347770");
#endif

    switch (ctx->pc) {
        case 0x34778cu: goto label_34778c;
        case 0x347794u: goto label_347794;
        default: break;
    }

    ctx->pc = 0x347770u;

    // 0x347770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x347774: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x347778: 0x8f82a25c  lw          $v0, -0x5DA4($gp)
    ctx->pc = 0x347778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943324)));
    // 0x34777c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x34777Cu;
    {
        const bool branch_taken_0x34777c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34777c) {
            ctx->pc = 0x347780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34777Cu;
            // 0x347780: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34778Cu;
            goto label_34778c;
        }
    }
    ctx->pc = 0x347784u;
    // 0x347784: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x347784u;
    {
        const bool branch_taken_0x347784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347784u;
        // 0x347788: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347784) {
            ctx->pc = 0x34779Cu;
            goto label_34779c;
        }
    }
    ctx->pc = 0x34778Cu;
label_34778c:
    // 0x34778c: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x34778Cu;
    SET_GPR_U32(ctx, 31, 0x347794u);
    ctx->pc = 0x347790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34778Cu;
    // 0x347790: 0x34440027  ori         $a0, $v0, 0x27 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x34778Cu, 0x347794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347794u;
label_347794:
    // 0x347794: 0xaf82a25c  sw          $v0, -0x5DA4($gp)
    ctx->pc = 0x347794u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943324), GPR_U32(ctx, 2));
    // 0x347798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34779c:
    // 0x34779c: 0x3e00008  jr          $ra
    ctx->pc = 0x34779Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3477A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34779Cu;
        // 0x3477a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34779Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3477A4u;
    // 0x3477a4: 0x0  nop
    ctx->pc = 0x3477a4u;
    // NOP
    // 0x3477a8: 0x0  nop
    ctx->pc = 0x3477a8u;
    // NOP
    // 0x3477ac: 0x0  nop
    ctx->pc = 0x3477acu;
    // NOP
    ctx->pc = 0x3477b0u;
}
