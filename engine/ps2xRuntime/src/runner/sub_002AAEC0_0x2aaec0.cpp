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

// Function: sub_002AAEC0
// Address: 0x2aaec0 - 0x2aaf00
void sub_002AAEC0_0x2aaec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AAEC0_0x2aaec0");
#endif

    switch (ctx->pc) {
        case 0x2aaed4u: goto label_2aaed4;
        case 0x2aaedcu: goto label_2aaedc;
        case 0x2aaee4u: goto label_2aaee4;
        case 0x2aaeecu: goto label_2aaeec;
        default: break;
    }

    ctx->pc = 0x2aaec0u;

    // 0x2aaec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2aaec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2aaec4: 0x2483fff7  addiu       $v1, $a0, -0x9
    ctx->pc = 0x2aaec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967287));
    // 0x2aaec8: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x2aaec8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2aaecc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AAECCu;
    {
        const bool branch_taken_0x2aaecc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAECCu;
        // 0x2aaed0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaecc) {
            ctx->pc = 0x2AAEDCu;
            goto label_2aaedc;
        }
    }
    ctx->pc = 0x2AAED4u;
label_2aaed4:
    // 0x2aaed4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2AAED4u;
    {
        const bool branch_taken_0x2aaed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAED4u;
        // 0x2aaed8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aaed4) {
            ctx->pc = 0x2AAEECu;
            goto label_2aaeec;
        }
    }
    ctx->pc = 0x2AAEDCu;
label_2aaedc:
    // 0x2aaedc: 0xc2f7f20  jal         func_BDFC80
    ctx->pc = 0x2AAEDCu;
    SET_GPR_U32(ctx, 31, 0x2AAEE4u);
    ctx->pc = 0x2AAEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AAEDCu;
    // 0x2aaee0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFC80u, 0x2AAEDCu, 0x2AAEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AAEE4u;
label_2aaee4:
    // 0x2aaee4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2AAEE4u;
    {
        const bool branch_taken_0x2aaee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aaee4) {
            ctx->pc = 0x2AAED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2aaed4;
        }
    }
    ctx->pc = 0x2AAEECu;
label_2aaeec:
    // 0x2aaeec: 0x3e00008  jr          $ra
    ctx->pc = 0x2AAEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AAEECu;
        // 0x2aaef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AAEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AAEF4u;
    // 0x2aaef4: 0x0  nop
    ctx->pc = 0x2aaef4u;
    // NOP
    // 0x2aaef8: 0x0  nop
    ctx->pc = 0x2aaef8u;
    // NOP
    // 0x2aaefc: 0x0  nop
    ctx->pc = 0x2aaefcu;
    // NOP
    ctx->pc = 0x2aaf00u;
}
