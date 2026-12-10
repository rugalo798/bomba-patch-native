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

// Function: sub_003106D0
// Address: 0x3106d0 - 0x310740
void sub_003106D0_0x3106d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003106D0_0x3106d0");
#endif

    switch (ctx->pc) {
        case 0x3106f0u: goto label_3106f0;
        case 0x310700u: goto label_310700;
        case 0x310720u: goto label_310720;
        default: break;
    }

    ctx->pc = 0x3106d0u;

    // 0x3106d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3106d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3106d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3106d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3106d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3106d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3106dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3106dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3106e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3106e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3106e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3106e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3106e8: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x3106E8u;
    SET_GPR_U32(ctx, 31, 0x3106F0u);
    ctx->pc = 0x3106ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3106E8u;
    // 0x3106ec: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x3106E8u, 0x3106F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3106F0u;
label_3106f0:
    // 0x3106f0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3106F0u;
    {
        const bool branch_taken_0x3106f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3106f0) {
            ctx->pc = 0x3106F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3106F0u;
            // 0x3106f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310700u;
            goto label_310700;
        }
    }
    ctx->pc = 0x3106F8u;
    // 0x3106f8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3106F8u;
    {
        const bool branch_taken_0x3106f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3106FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3106F8u;
        // 0x3106fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3106f8) {
            ctx->pc = 0x310724u;
            goto label_310724;
        }
    }
    ctx->pc = 0x310700u;
label_310700:
    // 0x310700: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x310700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x310704: 0xae25006c  sw          $a1, 0x6C($s1)
    ctx->pc = 0x310704u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 5));
    // 0x310708: 0x24420650  addiu       $v0, $v0, 0x650
    ctx->pc = 0x310708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1616));
    // 0x31070c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31070cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310710: 0xae220070  sw          $v0, 0x70($s1)
    ctx->pc = 0x310710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    // 0x310714: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x310714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310718: 0xc0c7460  jal         func_31D180
    ctx->pc = 0x310718u;
    SET_GPR_U32(ctx, 31, 0x310720u);
    ctx->pc = 0x31071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310718u;
    // 0x31071c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D180u, 0x310718u, 0x310720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310720u;
label_310720:
    // 0x310720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_310724:
    // 0x310724: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x310724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310728: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31072c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31072cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310730: 0x3e00008  jr          $ra
    ctx->pc = 0x310730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310730u;
        // 0x310734: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310738u;
    // 0x310738: 0x0  nop
    ctx->pc = 0x310738u;
    // NOP
    // 0x31073c: 0x0  nop
    ctx->pc = 0x31073cu;
    // NOP
    ctx->pc = 0x310740u;
}
