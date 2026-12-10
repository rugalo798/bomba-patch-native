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

// Function: sub_001CD0E0
// Address: 0x1cd0e0 - 0x1cd190
void sub_001CD0E0_0x1cd0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD0E0_0x1cd0e0");
#endif

    switch (ctx->pc) {
        case 0x1cd0f8u: goto label_1cd0f8;
        case 0x1cd108u: goto label_1cd108;
        case 0x1cd114u: goto label_1cd114;
        case 0x1cd150u: goto label_1cd150;
        case 0x1cd160u: goto label_1cd160;
        case 0x1cd17cu: goto label_1cd17c;
        default: break;
    }

    ctx->pc = 0x1cd0e0u;

    // 0x1cd0e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cd0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cd0e4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1cd0e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd0e8: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CD0E8u;
    {
        const bool branch_taken_0x1cd0e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD0E8u;
        // 0x1cd0ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd0e8) {
            ctx->pc = 0x1CD114u;
            goto label_1cd114;
        }
    }
    ctx->pc = 0x1CD0F0u;
    // 0x1cd0f0: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CD0F0u;
    SET_GPR_U32(ctx, 31, 0x1CD0F8u);
    ctx->pc = 0x1CD0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD0F0u;
    // 0x1cd0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CD0F0u, 0x1CD0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD0F8u;
label_1cd0f8:
    // 0x1cd0f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD0F8u;
    {
        const bool branch_taken_0x1cd0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd0f8) {
            ctx->pc = 0x1CD0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD0F8u;
            // 0x1cd0fc: 0x90420002  lbu         $v0, 0x2($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD108u;
            goto label_1cd108;
        }
    }
    ctx->pc = 0x1CD100u;
    // 0x1cd100: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CD100u;
    {
        const bool branch_taken_0x1cd100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD100u;
        // 0x1cd104: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd100) {
            ctx->pc = 0x1CD10Cu;
            goto label_1cd10c;
        }
    }
    ctx->pc = 0x1CD108u;
label_1cd108:
    // 0x1cd108: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1cd108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_1cd10c:
    // 0x1cd10c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD10Cu;
    {
        const bool branch_taken_0x1cd10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD10Cu;
        // 0x1cd110: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd10c) {
            ctx->pc = 0x1CD11Cu;
            goto label_1cd11c;
        }
    }
    ctx->pc = 0x1CD114u;
label_1cd114:
    // 0x1cd114: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cd114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cd118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cd118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cd11c:
    // 0x1cd11c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD11Cu;
        // 0x1cd120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD124u;
    // 0x1cd124: 0x0  nop
    ctx->pc = 0x1cd124u;
    // NOP
    // 0x1cd128: 0x0  nop
    ctx->pc = 0x1cd128u;
    // NOP
    // 0x1cd12c: 0x0  nop
    ctx->pc = 0x1cd12cu;
    // NOP
    // 0x1cd130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cd130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cd134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cd134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cd138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cd13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd140: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CD140u;
    {
        const bool branch_taken_0x1cd140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD140u;
        // 0x1cd144: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd140) {
            ctx->pc = 0x1CD17Cu;
            goto label_1cd17c;
        }
    }
    ctx->pc = 0x1CD148u;
    // 0x1cd148: 0xc073180  jal         func_1CC600
    ctx->pc = 0x1CD148u;
    SET_GPR_U32(ctx, 31, 0x1CD150u);
    ctx->pc = 0x1CD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD148u;
    // 0x1cd14c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC600u, 0x1CD148u, 0x1CD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD150u;
label_1cd150:
    // 0x1cd150: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD150u;
    {
        const bool branch_taken_0x1cd150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd150) {
            ctx->pc = 0x1CD154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD150u;
            // 0x1cd154: 0x90430001  lbu         $v1, 0x1($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD160u;
            goto label_1cd160;
        }
    }
    ctx->pc = 0x1CD158u;
    // 0x1cd158: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CD158u;
    {
        const bool branch_taken_0x1cd158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD158u;
        // 0x1cd15c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd158) {
            ctx->pc = 0x1CD174u;
            goto label_1cd174;
        }
    }
    ctx->pc = 0x1CD160u;
label_1cd160:
    // 0x1cd160: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x1cd160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1cd164: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cd164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cd168: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x1cd168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1cd16c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cd16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cd170: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cd170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1cd174:
    // 0x1cd174: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CD174u;
    {
        const bool branch_taken_0x1cd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD174u;
        // 0x1cd178: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd174) {
            ctx->pc = 0x1CD184u;
            goto label_1cd184;
        }
    }
    ctx->pc = 0x1CD17Cu;
label_1cd17c:
    // 0x1cd17c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cd17cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd180: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cd180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1cd184:
    // 0x1cd184: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd188: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD188u;
        // 0x1cd18c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD190u;
}
