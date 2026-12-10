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

// Function: sub_0019FAC0
// Address: 0x19fac0 - 0x19fb10
void sub_0019FAC0_0x19fac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FAC0_0x19fac0");
#endif

    switch (ctx->pc) {
        case 0x19fadcu: goto label_19fadc;
        case 0x19faf0u: goto label_19faf0;
        default: break;
    }

    ctx->pc = 0x19fac0u;

    // 0x19fac0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19fac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19fac4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19fac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19fac8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19fac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19facc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19faccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19fad0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19fad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fad4: 0xc04acec  jal         func_12B3B0
    ctx->pc = 0x19FAD4u;
    SET_GPR_U32(ctx, 31, 0x19FADCu);
    ctx->pc = 0x19FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAD4u;
    // 0x19fad8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B3B0u, 0x19FAD4u, 0x19FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FADCu;
label_19fadc:
    // 0x19fadc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19fadcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x19fae0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19fae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19fae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fae8: 0xc04ad00  jal         func_12B400
    ctx->pc = 0x19FAE8u;
    SET_GPR_U32(ctx, 31, 0x19FAF0u);
    ctx->pc = 0x19FAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAE8u;
    // 0x19faec: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B400u, 0x19FAE8u, 0x19FAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAF0u;
label_19faf0:
    // 0x19faf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19faf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19faf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19faf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19faf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19faf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fafc: 0x3e00008  jr          $ra
    ctx->pc = 0x19FAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAFCu;
        // 0x19fb00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FB04u;
    // 0x19fb04: 0x0  nop
    ctx->pc = 0x19fb04u;
    // NOP
    // 0x19fb08: 0x0  nop
    ctx->pc = 0x19fb08u;
    // NOP
    // 0x19fb0c: 0x0  nop
    ctx->pc = 0x19fb0cu;
    // NOP
    ctx->pc = 0x19fb10u;
}
