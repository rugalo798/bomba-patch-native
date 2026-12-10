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

// Function: sub_00131B80
// Address: 0x131b80 - 0x131bd0
void sub_00131B80_0x131b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131B80_0x131b80");
#endif

    switch (ctx->pc) {
        case 0x131b94u: goto label_131b94;
        default: break;
    }

    ctx->pc = 0x131b80u;

    // 0x131b80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x131b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x131b84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x131b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x131b88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x131b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x131b8c: 0xc04c748  jal         func_131D20
    ctx->pc = 0x131B8Cu;
    SET_GPR_U32(ctx, 31, 0x131B94u);
    ctx->pc = 0x131B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131B8Cu;
    // 0x131b90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D20u, 0x131B8Cu, 0x131B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131B94u;
label_131b94:
    // 0x131b94: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x131b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x131b98: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x131b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x131b9c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x131b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x131ba0: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x131ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x131ba4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x131ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x131ba8: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x131ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x131bac: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x131bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x131bb0: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x131bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x131bb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x131bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x131bb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x131bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x131bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x131BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131BBCu;
        // 0x131bc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131BC4u;
    // 0x131bc4: 0x0  nop
    ctx->pc = 0x131bc4u;
    // NOP
    // 0x131bc8: 0x0  nop
    ctx->pc = 0x131bc8u;
    // NOP
    // 0x131bcc: 0x0  nop
    ctx->pc = 0x131bccu;
    // NOP
    ctx->pc = 0x131bd0u;
}
