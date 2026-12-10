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

// Function: sub_0016D5D8
// Address: 0x16d5d8 - 0x16d618
void sub_0016D5D8_0x16d5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D5D8_0x16d5d8");
#endif

    switch (ctx->pc) {
        case 0x16d5f8u: goto label_16d5f8;
        default: break;
    }

    ctx->pc = 0x16d5d8u;

    // 0x16d5d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16d5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16d5dc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D5DCu;
    {
        const bool branch_taken_0x16d5dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5DCu;
        // 0x16d5e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5dc) {
            ctx->pc = 0x16D5F8u;
            goto label_16d5f8;
        }
    }
    ctx->pc = 0x16D5E4u;
    // 0x16d5e4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16d5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x16d5e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16d5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d5ec: 0x2484d058  addiu       $a0, $a0, -0x2FA8
    ctx->pc = 0x16d5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955096));
    // 0x16d5f0: 0x805b700  j           func_16DC00
    ctx->pc = 0x16D5F0u;
    ctx->pc = 0x16D5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D5F0u;
    // 0x16d5f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DC00u;
    sub_0016DC00_0x16dc00(rdram, ctx, runtime); return;
    ctx->pc = 0x16D5F8u;
label_16d5f8:
    // 0x16d5f8: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x16d5f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x16d5fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16D5FCu;
    {
        const bool branch_taken_0x16d5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D5FCu;
        // 0x16d600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d5fc) {
            ctx->pc = 0x16D610u;
            goto label_16d610;
        }
    }
    ctx->pc = 0x16D604u;
    // 0x16d604: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x16d604u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x16d608: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x16d608u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x16d60c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x16d60cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
label_16d610:
    // 0x16d610: 0x3e00008  jr          $ra
    ctx->pc = 0x16D610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D610u;
        // 0x16d614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D618u;
}
