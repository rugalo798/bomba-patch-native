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

// Function: sub_0017ACD0
// Address: 0x17acd0 - 0x17ad30
void sub_0017ACD0_0x17acd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017ACD0_0x17acd0");
#endif

    switch (ctx->pc) {
        case 0x17ace8u: goto label_17ace8;
        case 0x17acf4u: goto label_17acf4;
        case 0x17ad04u: goto label_17ad04;
        default: break;
    }

    ctx->pc = 0x17acd0u;

    // 0x17acd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17acd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17acd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17acd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17acd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17acd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17acdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17acdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17ace0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x17ace0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ace4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x17ace4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17ace8:
    // 0x17ace8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17ace8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17acec: 0xc05e820  jal         func_17A080
    ctx->pc = 0x17ACECu;
    SET_GPR_U32(ctx, 31, 0x17ACF4u);
    ctx->pc = 0x17ACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ACECu;
    // 0x17acf0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A080u, 0x17ACECu, 0x17ACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17ACF4u;
label_17acf4:
    // 0x17acf4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17ACF4u;
    {
        const bool branch_taken_0x17acf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17acf4) {
            ctx->pc = 0x17ACF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17ACF4u;
            // 0x17acf8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AD04u;
            goto label_17ad04;
        }
    }
    ctx->pc = 0x17ACFCu;
    // 0x17acfc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17ACFCu;
    {
        const bool branch_taken_0x17acfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ACFCu;
        // 0x17ad00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17acfc) {
            ctx->pc = 0x17AD14u;
            goto label_17ad14;
        }
    }
    ctx->pc = 0x17AD04u;
label_17ad04:
    // 0x17ad04: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x17ad04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x17ad08: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17AD08u;
    {
        const bool branch_taken_0x17ad08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ad08) {
            ctx->pc = 0x17ACE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17ace8;
        }
    }
    ctx->pc = 0x17AD10u;
    // 0x17ad10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_17ad14:
    // 0x17ad14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17ad14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17ad18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17ad18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ad1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17ad1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17ad20: 0x3e00008  jr          $ra
    ctx->pc = 0x17AD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD20u;
        // 0x17ad24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AD28u;
    // 0x17ad28: 0x0  nop
    ctx->pc = 0x17ad28u;
    // NOP
    // 0x17ad2c: 0x0  nop
    ctx->pc = 0x17ad2cu;
    // NOP
    ctx->pc = 0x17ad30u;
}
