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

// Function: sub_002CBBD0
// Address: 0x2cbbd0 - 0x2cbc20
void sub_002CBBD0_0x2cbbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CBBD0_0x2cbbd0");
#endif

    switch (ctx->pc) {
        case 0x2cbc00u: goto label_2cbc00;
        case 0x2cbc08u: goto label_2cbc08;
        case 0x2cbc10u: goto label_2cbc10;
        default: break;
    }

    ctx->pc = 0x2cbbd0u;

    // 0x2cbbd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cbbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cbbd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cbbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cbbd8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x2cbbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cbbdc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x2cbbdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2cbbe0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2CBBE0u;
    {
        const bool branch_taken_0x2cbbe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbbe0) {
            ctx->pc = 0x2CBC10u;
            goto label_2cbc10;
        }
    }
    ctx->pc = 0x2CBBE8u;
    // 0x2cbbe8: 0x30c20100  andi        $v0, $a2, 0x100
    ctx->pc = 0x2cbbe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)256);
    // 0x2cbbec: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CBBECu;
    {
        const bool branch_taken_0x2cbbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbbec) {
            ctx->pc = 0x2CBBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CBBECu;
            // 0x2cbbf0: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CBC08u;
            goto label_2cbc08;
        }
    }
    ctx->pc = 0x2CBBF4u;
    // 0x2cbbf4: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2cbbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2cbbf8: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x2CBBF8u;
    SET_GPR_U32(ctx, 31, 0x2CBC00u);
    ctx->pc = 0x2CBBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBBF8u;
    // 0x2cbbfc: 0x8c440048  lw          $a0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x2CBBF8u, 0x2CBC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC00u;
label_2cbc00:
    // 0x2cbc00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CBC00u;
    {
        const bool branch_taken_0x2cbc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cbc00) {
            ctx->pc = 0x2CBC10u;
            goto label_2cbc10;
        }
    }
    ctx->pc = 0x2CBC08u;
label_2cbc08:
    // 0x2cbc08: 0xc078fbc  jal         func_1E3EF0
    ctx->pc = 0x2CBC08u;
    SET_GPR_U32(ctx, 31, 0x2CBC10u);
    ctx->pc = 0x1E3EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3EF0u, 0x2CBC08u, 0x2CBC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBC10u;
label_2cbc10:
    // 0x2cbc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cbc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cbc14: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBC14u;
        // 0x2cbc18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBC1Cu;
    // 0x2cbc1c: 0x0  nop
    ctx->pc = 0x2cbc1cu;
    // NOP
    ctx->pc = 0x2cbc20u;
}
