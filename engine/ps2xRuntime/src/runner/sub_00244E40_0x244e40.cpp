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

// Function: sub_00244E40
// Address: 0x244e40 - 0x244e80
void sub_00244E40_0x244e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244E40_0x244e40");
#endif

    switch (ctx->pc) {
        case 0x244e6cu: goto label_244e6c;
        default: break;
    }

    ctx->pc = 0x244e40u;

    // 0x244e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244e48: 0x8f829e28  lw          $v0, -0x61D8($gp)
    ctx->pc = 0x244e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942248)));
    // 0x244e4c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x244E4Cu;
    {
        const bool branch_taken_0x244e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244e4c) {
            ctx->pc = 0x244E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244E4Cu;
            // 0x244e50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244E6Cu;
            goto label_244e6c;
        }
    }
    ctx->pc = 0x244E54u;
    // 0x244e54: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x244e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x244e58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x244e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x244e5c: 0x24422d30  addiu       $v0, $v0, 0x2D30
    ctx->pc = 0x244e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11568));
    // 0x244e60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x244e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244e64: 0xc058562  jal         func_161588
    ctx->pc = 0x244E64u;
    SET_GPR_U32(ctx, 31, 0x244E6Cu);
    ctx->pc = 0x244E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244E64u;
    // 0x244e68: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161588u, 0x244E64u, 0x244E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244E6Cu;
label_244e6c:
    // 0x244e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244e70: 0x3e00008  jr          $ra
    ctx->pc = 0x244E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244E70u;
        // 0x244e74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244E78u;
    // 0x244e78: 0x0  nop
    ctx->pc = 0x244e78u;
    // NOP
    // 0x244e7c: 0x0  nop
    ctx->pc = 0x244e7cu;
    // NOP
    ctx->pc = 0x244e80u;
}
