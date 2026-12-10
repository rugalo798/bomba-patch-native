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

// Function: sub_002EA640
// Address: 0x2ea640 - 0x2ea6b0
void sub_002EA640_0x2ea640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA640_0x2ea640");
#endif

    switch (ctx->pc) {
        case 0x2ea65cu: goto label_2ea65c;
        case 0x2ea66cu: goto label_2ea66c;
        case 0x2ea684u: goto label_2ea684;
        case 0x2ea694u: goto label_2ea694;
        default: break;
    }

    ctx->pc = 0x2ea640u;

    // 0x2ea640: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ea640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ea644: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ea644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ea648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea64c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea650: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2ea650u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea654: 0xc2e92e8  jal         func_BA4BA0
    ctx->pc = 0x2EA654u;
    SET_GPR_U32(ctx, 31, 0x2EA65Cu);
    ctx->pc = 0x2EA658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA654u;
    // 0x2ea658: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4BA0u, 0x2EA654u, 0x2EA65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA65Cu;
label_2ea65c:
    // 0x2ea65c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA65Cu;
    {
        const bool branch_taken_0x2ea65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea65c) {
            ctx->pc = 0x2EA660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA65Cu;
            // 0x2ea660: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA66Cu;
            goto label_2ea66c;
        }
    }
    ctx->pc = 0x2EA664u;
    // 0x2ea664: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2EA664u;
    {
        const bool branch_taken_0x2ea664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA664u;
        // 0x2ea668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea664) {
            ctx->pc = 0x2EA698u;
            goto label_2ea698;
        }
    }
    ctx->pc = 0x2EA66Cu;
label_2ea66c:
    // 0x2ea66c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea670: 0x24426eb0  addiu       $v0, $v0, 0x6EB0
    ctx->pc = 0x2ea670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28336));
    // 0x2ea674: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea67c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EA67Cu;
    SET_GPR_U32(ctx, 31, 0x2EA684u);
    ctx->pc = 0x2EA680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA67Cu;
    // 0x2ea680: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EA67Cu, 0x2EA684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA684u;
label_2ea684:
    // 0x2ea684: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ea688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea68c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA68Cu;
    SET_GPR_U32(ctx, 31, 0x2EA694u);
    ctx->pc = 0x2EA690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA68Cu;
    // 0x2ea690: 0x24a5a6b0  addiu       $a1, $a1, -0x5950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA68Cu, 0x2EA694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA694u;
label_2ea694:
    // 0x2ea694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea698:
    // 0x2ea698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ea698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea69c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea69cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea6a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA6A4u;
        // 0x2ea6a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA6ACu;
    // 0x2ea6ac: 0x0  nop
    ctx->pc = 0x2ea6acu;
    // NOP
    ctx->pc = 0x2ea6b0u;
}
