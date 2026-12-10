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

// Function: sub_0022D000
// Address: 0x22d000 - 0x22d070
void sub_0022D000_0x22d000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D000_0x22d000");
#endif

    switch (ctx->pc) {
        case 0x22d018u: goto label_22d018;
        case 0x22d020u: goto label_22d020;
        case 0x22d04cu: goto label_22d04c;
        default: break;
    }

    ctx->pc = 0x22d000u;

    // 0x22d000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d004: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22d004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22d008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d00c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d00cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d010: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D010u;
    SET_GPR_U32(ctx, 31, 0x22D018u);
    ctx->pc = 0x22D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D010u;
    // 0x22d014: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D010u, 0x22D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D018u;
label_22d018:
    // 0x22d018: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D018u;
    SET_GPR_U32(ctx, 31, 0x22D020u);
    ctx->pc = 0x22D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D018u;
    // 0x22d01c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D018u, 0x22D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D020u;
label_22d020:
    // 0x22d020: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d024: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22D024u;
    {
        const bool branch_taken_0x22d024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d024) {
            ctx->pc = 0x22D028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D024u;
            // 0x22d028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D05Cu;
            goto label_22d05c;
        }
    }
    ctx->pc = 0x22D02Cu;
    // 0x22d02c: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22D02Cu;
    {
        const bool branch_taken_0x22d02c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d02c) {
            ctx->pc = 0x22D030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D02Cu;
            // 0x22d030: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D05Cu;
            goto label_22d05c;
        }
    }
    ctx->pc = 0x22D034u;
    // 0x22d034: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22d034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22d038: 0x28620071  slti        $v0, $v1, 0x71
    ctx->pc = 0x22d038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22d03c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D03Cu;
    {
        const bool branch_taken_0x22d03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d03c) {
            ctx->pc = 0x22D040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D03Cu;
            // 0x22d040: 0x31040  sll         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D04Cu;
            goto label_22d04c;
        }
    }
    ctx->pc = 0x22D044u;
    // 0x22d044: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x22D044u;
    {
        const bool branch_taken_0x22d044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D044u;
        // 0x22d048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d044) {
            ctx->pc = 0x22D05Cu;
            goto label_22d05c;
        }
    }
    ctx->pc = 0x22D04Cu;
label_22d04c:
    // 0x22d04c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d050: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d054: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d058: 0x90424bab  lbu         $v0, 0x4BAB($v0)
    ctx->pc = 0x22d058u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19371)));
label_22d05c:
    // 0x22d05c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22d05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d060: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d064: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d068: 0x3e00008  jr          $ra
    ctx->pc = 0x22D068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D068u;
        // 0x22d06c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D070u;
}
