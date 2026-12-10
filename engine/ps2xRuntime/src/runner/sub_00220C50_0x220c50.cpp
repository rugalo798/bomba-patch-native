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

// Function: sub_00220C50
// Address: 0x220c50 - 0x220ca0
void sub_00220C50_0x220c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00220C50_0x220c50");
#endif

    switch (ctx->pc) {
        case 0x220c6cu: goto label_220c6c;
        case 0x220c80u: goto label_220c80;
        case 0x220c8cu: goto label_220c8c;
        default: break;
    }

    ctx->pc = 0x220c50u;

    // 0x220c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x220c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x220c54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x220c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x220c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x220c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x220c5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x220c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x220c60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x220c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c64: 0xc08a010  jal         func_228040
    ctx->pc = 0x220C64u;
    SET_GPR_U32(ctx, 31, 0x220C6Cu);
    ctx->pc = 0x220C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220C64u;
    // 0x220c68: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x220C64u, 0x220C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C6Cu;
label_220c6c:
    // 0x220c6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x220c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x220c70: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x220C70u;
    {
        const bool branch_taken_0x220c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x220c70) {
            ctx->pc = 0x220C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x220C70u;
            // 0x220c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x220C80u;
            goto label_220c80;
        }
    }
    ctx->pc = 0x220C78u;
    // 0x220c78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x220C78u;
    {
        const bool branch_taken_0x220c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x220C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C78u;
        // 0x220c7c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x220c78) {
            ctx->pc = 0x220C8Cu;
            goto label_220c8c;
        }
    }
    ctx->pc = 0x220C80u;
label_220c80:
    // 0x220c80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x220c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x220c84: 0xc088214  jal         func_220850
    ctx->pc = 0x220C84u;
    SET_GPR_U32(ctx, 31, 0x220C8Cu);
    ctx->pc = 0x220C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x220C84u;
    // 0x220c88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220850u, 0x220C84u, 0x220C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x220C8Cu;
label_220c8c:
    // 0x220c8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x220c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x220c90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x220c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x220c94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x220c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x220c98: 0x3e00008  jr          $ra
    ctx->pc = 0x220C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x220C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x220C98u;
        // 0x220c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x220C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x220CA0u;
}
