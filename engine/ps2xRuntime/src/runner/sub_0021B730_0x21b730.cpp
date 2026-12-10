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

// Function: sub_0021B730
// Address: 0x21b730 - 0x21b770
void sub_0021B730_0x21b730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B730_0x21b730");
#endif

    switch (ctx->pc) {
        case 0x21b75cu: goto label_21b75c;
        default: break;
    }

    ctx->pc = 0x21b730u;

    // 0x21b730: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x21b730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x21b734: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x21b734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x21b738: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21B738u;
    {
        const bool branch_taken_0x21b738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21b738) {
            ctx->pc = 0x21B75Cu;
            goto label_21b75c;
        }
    }
    ctx->pc = 0x21B740u;
    // 0x21b740: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x21b740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x21b744: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B744u;
    {
        const bool branch_taken_0x21b744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21b744) {
            ctx->pc = 0x21B748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21B744u;
            // 0x21b748: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21B754u;
            goto label_21b754;
        }
    }
    ctx->pc = 0x21B74Cu;
    // 0x21b74c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x21b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21b750: 0x8c42afcc  lw          $v0, -0x5034($v0)
    ctx->pc = 0x21b750u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38AFCCu));
label_21b754:
    // 0x21b754: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21B754u;
    {
        const bool branch_taken_0x21b754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21b754) {
            ctx->pc = 0x21B764u;
            goto label_21b764;
        }
    }
    ctx->pc = 0x21B75Cu;
label_21b75c:
    // 0x21b75c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x21b75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x21b760: 0x8c42afc8  lw          $v0, -0x5038($v0)
    ctx->pc = 0x21b760u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38AFC8u));
label_21b764:
    // 0x21b764: 0x3e00008  jr          $ra
    ctx->pc = 0x21B764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B76Cu;
    // 0x21b76c: 0x0  nop
    ctx->pc = 0x21b76cu;
    // NOP
    ctx->pc = 0x21b770u;
}
