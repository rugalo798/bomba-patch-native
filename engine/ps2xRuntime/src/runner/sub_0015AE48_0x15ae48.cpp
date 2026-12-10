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

// Function: sub_0015AE48
// Address: 0x15ae48 - 0x15aea8
void sub_0015AE48_0x15ae48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015AE48_0x15ae48");
#endif

    switch (ctx->pc) {
        case 0x15ae6cu: goto label_15ae6c;
        case 0x15ae8cu: goto label_15ae8c;
        default: break;
    }

    ctx->pc = 0x15ae48u;

    // 0x15ae48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15ae48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15ae4c: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x15ae4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x15ae50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15ae50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae54: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x15ae54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x15ae58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x15ae58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ae5c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x15AE5Cu;
    {
        const bool branch_taken_0x15ae5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x15AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE5Cu;
        // 0x15ae60: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ae5c) {
            ctx->pc = 0x15AE90u;
            goto label_15ae90;
        }
    }
    ctx->pc = 0x15AE64u;
    // 0x15ae64: 0xc041498  jal         func_105260
    ctx->pc = 0x15AE64u;
    SET_GPR_U32(ctx, 31, 0x15AE6Cu);
    ctx->pc = 0x15AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE64u;
    // 0x15ae68: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105260u, 0x15AE64u, 0x15AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE6Cu;
label_15ae6c:
    // 0x15ae6c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x15ae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15ae70: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x15ae70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15ae74: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15AE74u;
    {
        const bool branch_taken_0x15ae74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AE74u;
        // 0x15ae78: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15ae74) {
            ctx->pc = 0x15AE90u;
            goto label_15ae90;
        }
    }
    ctx->pc = 0x15AE7Cu;
    // 0x15ae7c: 0x50640005  beql        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x15AE7Cu;
    {
        const bool branch_taken_0x15ae7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x15ae7c) {
            ctx->pc = 0x15AE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15AE7Cu;
            // 0x15ae80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15AE94u;
            goto label_15ae94;
        }
    }
    ctx->pc = 0x15AE84u;
    // 0x15ae84: 0xc0414b4  jal         func_1052D0
    ctx->pc = 0x15AE84u;
    SET_GPR_U32(ctx, 31, 0x15AE8Cu);
    ctx->pc = 0x15AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15AE84u;
    // 0x15ae88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1052D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1052D0u, 0x15AE84u, 0x15AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15AE8Cu;
label_15ae8c:
    // 0x15ae8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x15ae8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_15ae90:
    // 0x15ae90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x15ae90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15ae94:
    // 0x15ae94: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x15ae94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ae98: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x15ae98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x15ae9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15ae9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15aea0: 0x3e00008  jr          $ra
    ctx->pc = 0x15AEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15AEA0u;
        // 0x15aea4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15AEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15AEA8u;
}
