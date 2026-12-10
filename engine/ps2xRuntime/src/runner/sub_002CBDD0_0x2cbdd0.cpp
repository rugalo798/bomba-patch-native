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

// Function: sub_002CBDD0
// Address: 0x2cbdd0 - 0x2cbe20
void sub_002CBDD0_0x2cbdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CBDD0_0x2cbdd0");
#endif

    switch (ctx->pc) {
        case 0x2cbdf4u: goto label_2cbdf4;
        case 0x2cbdfcu: goto label_2cbdfc;
        case 0x2cbe04u: goto label_2cbe04;
        case 0x2cbe0cu: goto label_2cbe0c;
        default: break;
    }

    ctx->pc = 0x2cbdd0u;

    // 0x2cbdd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cbdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cbdd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cbdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cbdd8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2cbdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cbddc: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2cbddcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2cbde0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2CBDE0u;
    {
        const bool branch_taken_0x2cbde0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbde0) {
            ctx->pc = 0x2CBE0Cu;
            goto label_2cbe0c;
        }
    }
    ctx->pc = 0x2CBDE8u;
    // 0x2cbde8: 0x30a30100  andi        $v1, $a1, 0x100
    ctx->pc = 0x2cbde8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
    // 0x2cbdec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBDECu;
    {
        const bool branch_taken_0x2cbdec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbdec) {
            ctx->pc = 0x2CBDFCu;
            goto label_2cbdfc;
        }
    }
    ctx->pc = 0x2CBDF4u;
label_2cbdf4:
    // 0x2cbdf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBDF4u;
    {
        const bool branch_taken_0x2cbdf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBDF4u;
        // 0x2cbdf8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cbdf4) {
            ctx->pc = 0x2CBE10u;
            goto label_2cbe10;
        }
    }
    ctx->pc = 0x2CBDFCu;
label_2cbdfc:
    // 0x2cbdfc: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2CBDFCu;
    SET_GPR_U32(ctx, 31, 0x2CBE04u);
    ctx->pc = 0x2CBE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBDFCu;
    // 0x2cbe00: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2CBDFCu, 0x2CBE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBE04u;
label_2cbe04:
    // 0x2cbe04: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2CBE04u;
    {
        const bool branch_taken_0x2cbe04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbe04) {
            ctx->pc = 0x2CBDF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cbdf4;
        }
    }
    ctx->pc = 0x2CBE0Cu;
label_2cbe0c:
    // 0x2cbe0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cbe0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cbe10:
    // 0x2cbe10: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBE10u;
        // 0x2cbe14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBE18u;
    // 0x2cbe18: 0x0  nop
    ctx->pc = 0x2cbe18u;
    // NOP
    // 0x2cbe1c: 0x0  nop
    ctx->pc = 0x2cbe1cu;
    // NOP
    ctx->pc = 0x2cbe20u;
}
