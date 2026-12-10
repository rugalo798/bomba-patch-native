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

// Function: sub_002DDF80
// Address: 0x2ddf80 - 0x2ddfe0
void sub_002DDF80_0x2ddf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DDF80_0x2ddf80");
#endif

    switch (ctx->pc) {
        case 0x2ddfa4u: goto label_2ddfa4;
        case 0x2ddfb0u: goto label_2ddfb0;
        case 0x2ddfc8u: goto label_2ddfc8;
        default: break;
    }

    ctx->pc = 0x2ddf80u;

    // 0x2ddf80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ddf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ddf84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ddf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ddf88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ddf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ddf8c: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x2DDF8Cu;
    {
        const bool branch_taken_0x2ddf8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF8Cu;
        // 0x2ddf90: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddf8c) {
            ctx->pc = 0x2DDFC8u;
            goto label_2ddfc8;
        }
    }
    ctx->pc = 0x2DDF94u;
    // 0x2ddf94: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2ddf94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ddf98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ddf98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ddf9c: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x2ddf9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ddfa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ddfa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ddfa4:
    // 0x2ddfa4: 0x8e0400a4  lw          $a0, 0xA4($s0)
    ctx->pc = 0x2ddfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x2ddfa8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2DDFA8u;
    SET_GPR_U32(ctx, 31, 0x2DDFB0u);
    ctx->pc = 0x2DDFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDFA8u;
    // 0x2ddfac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2DDFA8u, 0x2DDFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDFB0u;
label_2ddfb0:
    // 0x2ddfb0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ddfb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ddfb4: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x2ddfb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2ddfb8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DDFB8u;
    {
        const bool branch_taken_0x2ddfb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DDFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFB8u;
        // 0x2ddfbc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddfb8) {
            ctx->pc = 0x2DDFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ddfa4;
        }
    }
    ctx->pc = 0x2DDFC0u;
    // 0x2ddfc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DDFC0u;
    {
        const bool branch_taken_0x2ddfc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFC0u;
        // 0x2ddfc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddfc0) {
            ctx->pc = 0x2DDFCCu;
            goto label_2ddfcc;
        }
    }
    ctx->pc = 0x2DDFC8u;
label_2ddfc8:
    // 0x2ddfc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ddfc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ddfcc:
    // 0x2ddfcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ddfccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ddfd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ddfd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ddfd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ddfd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ddfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2DDFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDFD8u;
        // 0x2ddfdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DDFE0u;
}
