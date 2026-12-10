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

// Function: sub_00155148
// Address: 0x155148 - 0x1551b0
void sub_00155148_0x155148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155148_0x155148");
#endif

    switch (ctx->pc) {
        case 0x155168u: goto label_155168;
        case 0x155184u: goto label_155184;
        default: break;
    }

    ctx->pc = 0x155148u;

    // 0x155148: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x155148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x15514c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15514cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x155150: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x155150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x155154: 0x24a59de8  addiu       $a1, $a1, -0x6218
    ctx->pc = 0x155154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942184));
    // 0x155158: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x155158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15515c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15515cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x155160: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x155160u;
    SET_GPR_U32(ctx, 31, 0x155168u);
    ctx->pc = 0x155164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155160u;
    // 0x155164: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x155160u, 0x155168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155168u;
label_155168:
    // 0x155168: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x155168u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x15516c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x15516cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x155170: 0x24a59df0  addiu       $a1, $a1, -0x6210
    ctx->pc = 0x155170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942192));
    // 0x155174: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x155174u;
    {
        const bool branch_taken_0x155174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x155178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155174u;
        // 0x155178: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155174) {
            ctx->pc = 0x155198u;
            goto label_155198;
        }
    }
    ctx->pc = 0x15517Cu;
    // 0x15517c: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x15517Cu;
    SET_GPR_U32(ctx, 31, 0x155184u);
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x15517Cu, 0x155184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155184u;
label_155184:
    // 0x155184: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x155184u;
    {
        const bool branch_taken_0x155184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x155184) {
            ctx->pc = 0x155188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155184u;
            // 0x155188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15519Cu;
            goto label_15519c;
        }
    }
    ctx->pc = 0x15518Cu;
    // 0x15518c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15518Cu;
    {
        const bool branch_taken_0x15518c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15518Cu;
        // 0x155190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15518c) {
            ctx->pc = 0x15519Cu;
            goto label_15519c;
        }
    }
    ctx->pc = 0x155194u;
    // 0x155194: 0x0  nop
    ctx->pc = 0x155194u;
    // NOP
label_155198:
    // 0x155198: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x155198u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15519c:
    // 0x15519c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15519cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1551a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1551a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1551a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1551A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1551A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1551A4u;
        // 0x1551a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1551A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1551ACu;
    // 0x1551ac: 0x0  nop
    ctx->pc = 0x1551acu;
    // NOP
    ctx->pc = 0x1551b0u;
}
