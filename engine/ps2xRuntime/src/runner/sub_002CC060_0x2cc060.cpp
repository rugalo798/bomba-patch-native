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

// Function: sub_002CC060
// Address: 0x2cc060 - 0x2cc0b0
void sub_002CC060_0x2cc060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CC060_0x2cc060");
#endif

    switch (ctx->pc) {
        case 0x2cc08cu: goto label_2cc08c;
        case 0x2cc094u: goto label_2cc094;
        case 0x2cc09cu: goto label_2cc09c;
        default: break;
    }

    ctx->pc = 0x2cc060u;

    // 0x2cc060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cc060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cc064: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cc064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cc068: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2cc068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc06c: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2cc06cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2cc070: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2CC070u;
    {
        const bool branch_taken_0x2cc070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc070) {
            ctx->pc = 0x2CC09Cu;
            goto label_2cc09c;
        }
    }
    ctx->pc = 0x2CC078u;
    // 0x2cc078: 0x30c20100  andi        $v0, $a2, 0x100
    ctx->pc = 0x2cc078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)256);
    // 0x2cc07c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC07Cu;
    {
        const bool branch_taken_0x2cc07c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc07c) {
            ctx->pc = 0x2CC080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CC07Cu;
            // 0x2cc080: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CC094u;
            goto label_2cc094;
        }
    }
    ctx->pc = 0x2CC084u;
    // 0x2cc084: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CC084u;
    SET_GPR_U32(ctx, 31, 0x2CC08Cu);
    ctx->pc = 0x2CC088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC084u;
    // 0x2cc088: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CC084u, 0x2CC08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC08Cu;
label_2cc08c:
    // 0x2cc08c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC08Cu;
    {
        const bool branch_taken_0x2cc08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc08c) {
            ctx->pc = 0x2CC09Cu;
            goto label_2cc09c;
        }
    }
    ctx->pc = 0x2CC094u;
label_2cc094:
    // 0x2cc094: 0xc079038  jal         func_1E40E0
    ctx->pc = 0x2CC094u;
    SET_GPR_U32(ctx, 31, 0x2CC09Cu);
    ctx->pc = 0x1E40E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E40E0u, 0x2CC094u, 0x2CC09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC09Cu;
label_2cc09c:
    // 0x2cc09c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cc09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc0a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC0A0u;
        // 0x2cc0a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC0A8u;
    // 0x2cc0a8: 0x0  nop
    ctx->pc = 0x2cc0a8u;
    // NOP
    // 0x2cc0ac: 0x0  nop
    ctx->pc = 0x2cc0acu;
    // NOP
    ctx->pc = 0x2cc0b0u;
}
