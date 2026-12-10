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

// Function: sub_00168D70
// Address: 0x168d70 - 0x168de8
void sub_00168D70_0x168d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168D70_0x168d70");
#endif

    switch (ctx->pc) {
        case 0x168d94u: goto label_168d94;
        case 0x168da4u: goto label_168da4;
        case 0x168dc0u: goto label_168dc0;
        case 0x168dc8u: goto label_168dc8;
        default: break;
    }

    ctx->pc = 0x168d70u;

    // 0x168d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x168d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x168d74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168d78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x168d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168d80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x168d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168d88: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x168d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x168d8c: 0xc05a2a2  jal         func_168A88
    ctx->pc = 0x168D8Cu;
    SET_GPR_U32(ctx, 31, 0x168D94u);
    ctx->pc = 0x168D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168D8Cu;
    // 0x168d90: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A88u, 0x168D8Cu, 0x168D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D94u;
label_168d94:
    // 0x168d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x168d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x168d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d9c: 0xc042b4c  jal         func_10AD30
    ctx->pc = 0x168D9Cu;
    SET_GPR_U32(ctx, 31, 0x168DA4u);
    ctx->pc = 0x168DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168D9Cu;
    // 0x168da0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AD30u, 0x168D9Cu, 0x168DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168DA4u;
label_168da4:
    // 0x168da4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168da8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168dac: 0x2484c410  addiu       $a0, $a0, -0x3BF0
    ctx->pc = 0x168dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951952));
    // 0x168db0: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168DB0u;
    {
        const bool branch_taken_0x168db0 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x168DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168DB0u;
        // 0x168db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168db0) {
            ctx->pc = 0x168DC0u;
            goto label_168dc0;
        }
    }
    ctx->pc = 0x168DB8u;
    // 0x168db8: 0xc042012  jal         func_108048
    ctx->pc = 0x168DB8u;
    SET_GPR_U32(ctx, 31, 0x168DC0u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168DB8u, 0x168DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168DC0u;
label_168dc0:
    // 0x168dc0: 0xc05a2b0  jal         func_168AC0
    ctx->pc = 0x168DC0u;
    SET_GPR_U32(ctx, 31, 0x168DC8u);
    ctx->pc = 0x168AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168AC0u, 0x168DC0u, 0x168DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168DC8u;
label_168dc8:
    // 0x168dc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x168dc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168dcc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168dccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168dd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168dd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168dd4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168dd4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168dd8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x168dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x168DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168DDCu;
        // 0x168de0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168DE4u;
    // 0x168de4: 0x0  nop
    ctx->pc = 0x168de4u;
    // NOP
    ctx->pc = 0x168de8u;
}
