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

// Function: sub_0022D070
// Address: 0x22d070 - 0x22d120
void sub_0022D070_0x22d070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D070_0x22d070");
#endif

    switch (ctx->pc) {
        case 0x22d08cu: goto label_22d08c;
        case 0x22d0a0u: goto label_22d0a0;
        case 0x22d0a8u: goto label_22d0a8;
        case 0x22d0c0u: goto label_22d0c0;
        case 0x22d0c8u: goto label_22d0c8;
        case 0x22d0d0u: goto label_22d0d0;
        case 0x22d0f8u: goto label_22d0f8;
        default: break;
    }

    ctx->pc = 0x22d070u;

    // 0x22d070: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d074: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22d074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22d078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d07c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d080: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d084: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D084u;
    SET_GPR_U32(ctx, 31, 0x22D08Cu);
    ctx->pc = 0x22D088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D084u;
    // 0x22d088: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D084u, 0x22D08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D08Cu;
label_22d08c:
    // 0x22d08c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d090: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D090u;
    {
        const bool branch_taken_0x22d090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d090) {
            ctx->pc = 0x22D094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D090u;
            // 0x22d094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D0A0u;
            goto label_22d0a0;
        }
    }
    ctx->pc = 0x22D098u;
    // 0x22d098: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22D098u;
    {
        const bool branch_taken_0x22d098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D098u;
        // 0x22d09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d098) {
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0A0u;
label_22d0a0:
    // 0x22d0a0: 0xc088314  jal         func_220C50
    ctx->pc = 0x22D0A0u;
    SET_GPR_U32(ctx, 31, 0x22D0A8u);
    ctx->pc = 0x22D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D0A0u;
    // 0x22d0a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x22D0A0u, 0x22D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D0A8u;
label_22d0a8:
    // 0x22d0a8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22d0a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d0ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22d0b0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D0B0u;
    {
        const bool branch_taken_0x22d0b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d0b0) {
            ctx->pc = 0x22D0C0u;
            goto label_22d0c0;
        }
    }
    ctx->pc = 0x22D0B8u;
    // 0x22d0b8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22D0B8u;
    {
        const bool branch_taken_0x22d0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0B8u;
        // 0x22d0bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0b8) {
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0C0u;
label_22d0c0:
    // 0x22d0c0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D0C0u;
    SET_GPR_U32(ctx, 31, 0x22D0C8u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D0C0u, 0x22D0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D0C8u;
label_22d0c8:
    // 0x22d0c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D0C8u;
    SET_GPR_U32(ctx, 31, 0x22D0D0u);
    ctx->pc = 0x22D0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D0C8u;
    // 0x22d0cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D0C8u, 0x22D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D0D0u;
label_22d0d0:
    // 0x22d0d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d0d4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22D0D4u;
    {
        const bool branch_taken_0x22d0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d0d4) {
            ctx->pc = 0x22D0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D0D4u;
            // 0x22d0d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0DCu;
    // 0x22d0dc: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22D0DCu;
    {
        const bool branch_taken_0x22d0dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d0dc) {
            ctx->pc = 0x22D0E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D0DCu;
            // 0x22d0e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0E4u;
    // 0x22d0e4: 0x2a220071  slti        $v0, $s1, 0x71
    ctx->pc = 0x22d0e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22d0e8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D0E8u;
    {
        const bool branch_taken_0x22d0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d0e8) {
            ctx->pc = 0x22D0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D0E8u;
            // 0x22d0ec: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D0F8u;
            goto label_22d0f8;
        }
    }
    ctx->pc = 0x22D0F0u;
    // 0x22d0f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22D0F0u;
    {
        const bool branch_taken_0x22d0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D0F0u;
        // 0x22d0f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d0f0) {
            ctx->pc = 0x22D10Cu;
            goto label_22d10c;
        }
    }
    ctx->pc = 0x22D0F8u;
label_22d0f8:
    // 0x22d0f8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22d0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d0fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d100: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d104: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d108: 0x90424bac  lbu         $v0, 0x4BAC($v0)
    ctx->pc = 0x22d108u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19372)));
label_22d10c:
    // 0x22d10c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22d10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d110: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d110u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d118: 0x3e00008  jr          $ra
    ctx->pc = 0x22D118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D118u;
        // 0x22d11c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D120u;
}
