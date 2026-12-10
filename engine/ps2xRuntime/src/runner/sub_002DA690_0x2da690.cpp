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

// Function: sub_002DA690
// Address: 0x2da690 - 0x2da6c0
void sub_002DA690_0x2da690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DA690_0x2da690");
#endif

    switch (ctx->pc) {
        case 0x2da6a4u: goto label_2da6a4;
        case 0x2da6acu: goto label_2da6ac;
        default: break;
    }

    ctx->pc = 0x2da690u;

    // 0x2da690: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2da690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2da694: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DA694u;
    {
        const bool branch_taken_0x2da694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA694u;
        // 0x2da698: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da694) {
            ctx->pc = 0x2DA6ACu;
            goto label_2da6ac;
        }
    }
    ctx->pc = 0x2DA69Cu;
    // 0x2da69c: 0xc07a8c4  jal         func_1EA310
    ctx->pc = 0x2DA69Cu;
    SET_GPR_U32(ctx, 31, 0x2DA6A4u);
    ctx->pc = 0x2DA6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DA69Cu;
    // 0x2da6a0: 0x8c840064  lw          $a0, 0x64($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA310u, 0x2DA69Cu, 0x2DA6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DA6A4u;
label_2da6a4:
    // 0x2da6a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2DA6A4u;
    {
        const bool branch_taken_0x2da6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6A4u;
        // 0x2da6a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da6a4) {
            ctx->pc = 0x2DA6B4u;
            goto label_2da6b4;
        }
    }
    ctx->pc = 0x2DA6ACu;
label_2da6ac:
    // 0x2da6ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2da6acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2da6b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2da6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2da6b4:
    // 0x2da6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2DA6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DA6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA6B4u;
        // 0x2da6b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DA6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DA6BCu;
    // 0x2da6bc: 0x0  nop
    ctx->pc = 0x2da6bcu;
    // NOP
    ctx->pc = 0x2da6c0u;
}
