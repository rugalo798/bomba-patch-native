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

// Function: sub_0015CCA8
// Address: 0x15cca8 - 0x15cd08
void sub_0015CCA8_0x15cca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CCA8_0x15cca8");
#endif

    switch (ctx->pc) {
        case 0x15ccd0u: goto label_15ccd0;
        case 0x15ccd8u: goto label_15ccd8;
        case 0x15cce8u: goto label_15cce8;
        case 0x15ccf8u: goto label_15ccf8;
        default: break;
    }

    ctx->pc = 0x15cca8u;

    // 0x15cca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15cca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15ccac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15ccacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15ccb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ccb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ccb4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x15CCB4u;
    {
        const bool branch_taken_0x15ccb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CCB4u;
        // 0x15ccb8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ccb4) {
            ctx->pc = 0x15CCF8u;
            goto label_15ccf8;
        }
    }
    ctx->pc = 0x15CCBCu;
    // 0x15ccbc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x15ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15ccc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15CCC0u;
    {
        const bool branch_taken_0x15ccc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15CCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CCC0u;
        // 0x15ccc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ccc0) {
            ctx->pc = 0x15CCD0u;
            goto label_15ccd0;
        }
    }
    ctx->pc = 0x15CCC8u;
    // 0x15ccc8: 0xc054d00  jal         func_153400
    ctx->pc = 0x15CCC8u;
    SET_GPR_U32(ctx, 31, 0x15CCD0u);
    ctx->pc = 0x15CCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CCC8u;
    // 0x15cccc: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153400u, 0x15CCC8u, 0x15CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CCD0u;
label_15ccd0:
    // 0x15ccd0: 0xc05549a  jal         func_155268
    ctx->pc = 0x15CCD0u;
    SET_GPR_U32(ctx, 31, 0x15CCD8u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x15CCD0u, 0x15CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CCD8u;
label_15ccd8:
    // 0x15ccd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15ccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ccdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ccdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cce0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x15CCE0u;
    SET_GPR_U32(ctx, 31, 0x15CCE8u);
    ctx->pc = 0x15CCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CCE0u;
    // 0x15cce4: 0x240600a8  addiu       $a2, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x15CCE0u, 0x15CCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CCE8u;
label_15cce8:
    // 0x15cce8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15cce8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ccec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15ccecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15ccf0: 0x80554a0  j           func_155280
    ctx->pc = 0x15CCF0u;
    ctx->pc = 0x15CCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CCF0u;
    // 0x15ccf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x15CCF8u;
label_15ccf8:
    // 0x15ccf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15ccf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ccfc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15ccfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15cd00: 0x3e00008  jr          $ra
    ctx->pc = 0x15CD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CD00u;
        // 0x15cd04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CD08u;
}
