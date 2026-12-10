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

// Function: sub_00230F30
// Address: 0x230f30 - 0x230f70
void sub_00230F30_0x230f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230F30_0x230f30");
#endif

    switch (ctx->pc) {
        case 0x230f48u: goto label_230f48;
        case 0x230f50u: goto label_230f50;
        case 0x230f58u: goto label_230f58;
        case 0x230f60u: goto label_230f60;
        default: break;
    }

    ctx->pc = 0x230f30u;

    // 0x230f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x230f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x230f34: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x230f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x230f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230f3c: 0x93849d3c  lbu         $a0, -0x62C4($gp)
    ctx->pc = 0x230f3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x230f40: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x230F40u;
    {
        const bool branch_taken_0x230f40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x230f40) {
            ctx->pc = 0x230F50u;
            goto label_230f50;
        }
    }
    ctx->pc = 0x230F48u;
label_230f48:
    // 0x230f48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x230F48u;
    {
        const bool branch_taken_0x230f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F48u;
        // 0x230f4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230f48) {
            ctx->pc = 0x230F60u;
            goto label_230f60;
        }
    }
    ctx->pc = 0x230F50u;
label_230f50:
    // 0x230f50: 0xc235264  jal         func_8D4990
    ctx->pc = 0x230F50u;
    SET_GPR_U32(ctx, 31, 0x230F58u);
    ctx->pc = 0x8D4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4990u, 0x230F50u, 0x230F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F58u;
label_230f58:
    // 0x230f58: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x230F58u;
    {
        const bool branch_taken_0x230f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x230f58) {
            ctx->pc = 0x230F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230f48;
        }
    }
    ctx->pc = 0x230F60u;
label_230f60:
    // 0x230f60: 0x3e00008  jr          $ra
    ctx->pc = 0x230F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F60u;
        // 0x230f64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230F68u;
    // 0x230f68: 0x0  nop
    ctx->pc = 0x230f68u;
    // NOP
    // 0x230f6c: 0x0  nop
    ctx->pc = 0x230f6cu;
    // NOP
    ctx->pc = 0x230f70u;
}
