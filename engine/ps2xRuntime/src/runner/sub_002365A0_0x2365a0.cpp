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

// Function: sub_002365A0
// Address: 0x2365a0 - 0x2365d0
void sub_002365A0_0x2365a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002365A0_0x2365a0");
#endif

    switch (ctx->pc) {
        case 0x2365b8u: goto label_2365b8;
        default: break;
    }

    ctx->pc = 0x2365a0u;

    // 0x2365a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2365a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2365a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2365a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2365a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2365a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2365ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2365acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365b0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2365B0u;
    SET_GPR_U32(ctx, 31, 0x2365B8u);
    ctx->pc = 0x2365B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365B0u;
    // 0x2365b4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2365B0u, 0x2365B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365B8u;
label_2365b8:
    // 0x2365b8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2365b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2365bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2365bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2365c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2365c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2365c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2365C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2365C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365C4u;
        // 0x2365c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2365C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2365CCu;
    // 0x2365cc: 0x0  nop
    ctx->pc = 0x2365ccu;
    // NOP
    ctx->pc = 0x2365d0u;
}
