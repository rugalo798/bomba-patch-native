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

// Function: sub_00184130
// Address: 0x184130 - 0x184190
void sub_00184130_0x184130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184130_0x184130");
#endif

    switch (ctx->pc) {
        case 0x184144u: goto label_184144;
        case 0x184178u: goto label_184178;
        default: break;
    }

    ctx->pc = 0x184130u;

    // 0x184130: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x184130u;
    {
        const bool branch_taken_0x184130 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x184130) {
            ctx->pc = 0x184144u;
            goto label_184144;
        }
    }
    ctx->pc = 0x184138u;
    // 0x184138: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18413c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18413Cu;
    {
        const bool branch_taken_0x18413c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18413Cu;
        // 0x184140: 0x9042f9c9  lbu         $v0, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18413c) {
            ctx->pc = 0x18414Cu;
            goto label_18414c;
        }
    }
    ctx->pc = 0x184144u;
label_184144:
    // 0x184144: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184148: 0x9042f9c8  lbu         $v0, -0x638($v0)
    ctx->pc = 0x184148u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C8u));
label_18414c:
    // 0x18414c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18414Cu;
    {
        const bool branch_taken_0x18414c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18414c) {
            ctx->pc = 0x184178u;
            goto label_184178;
        }
    }
    ctx->pc = 0x184154u;
    // 0x184154: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x184154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x184158: 0x2442fb30  addiu       $v0, $v0, -0x4D0
    ctx->pc = 0x184158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966064));
    // 0x18415c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x18415cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x184160: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x184160u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x184164: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x184164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x184168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x184168u;
    {
        const bool branch_taken_0x184168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184168) {
            ctx->pc = 0x184178u;
            goto label_184178;
        }
    }
    ctx->pc = 0x184170u;
    // 0x184170: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x184170u;
    {
        const bool branch_taken_0x184170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184170u;
        // 0x184174: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184170) {
            ctx->pc = 0x18417Cu;
            goto label_18417c;
        }
    }
    ctx->pc = 0x184178u;
label_184178:
    // 0x184178: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x184178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18417c:
    // 0x18417c: 0x3e00008  jr          $ra
    ctx->pc = 0x18417Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18417Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184184u;
    // 0x184184: 0x0  nop
    ctx->pc = 0x184184u;
    // NOP
    // 0x184188: 0x0  nop
    ctx->pc = 0x184188u;
    // NOP
    // 0x18418c: 0x0  nop
    ctx->pc = 0x18418cu;
    // NOP
    ctx->pc = 0x184190u;
}
