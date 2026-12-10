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

// Function: sub_0022D190
// Address: 0x22d190 - 0x22d240
void sub_0022D190_0x22d190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D190_0x22d190");
#endif

    switch (ctx->pc) {
        case 0x22d1acu: goto label_22d1ac;
        case 0x22d1c0u: goto label_22d1c0;
        case 0x22d1c8u: goto label_22d1c8;
        case 0x22d1e0u: goto label_22d1e0;
        case 0x22d1e8u: goto label_22d1e8;
        case 0x22d1f0u: goto label_22d1f0;
        case 0x22d218u: goto label_22d218;
        default: break;
    }

    ctx->pc = 0x22d190u;

    // 0x22d190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22d190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22d194: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22d194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22d198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22d19c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22d19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22d1a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d1a4: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D1A4u;
    SET_GPR_U32(ctx, 31, 0x22D1ACu);
    ctx->pc = 0x22D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D1A4u;
    // 0x22d1a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D1A4u, 0x22D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D1ACu;
label_22d1ac:
    // 0x22d1ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d1b0: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D1B0u;
    {
        const bool branch_taken_0x22d1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22d1b0) {
            ctx->pc = 0x22D1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D1B0u;
            // 0x22d1b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D1C0u;
            goto label_22d1c0;
        }
    }
    ctx->pc = 0x22D1B8u;
    // 0x22d1b8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22D1B8u;
    {
        const bool branch_taken_0x22d1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D1B8u;
        // 0x22d1bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d1b8) {
            ctx->pc = 0x22D22Cu;
            goto label_22d22c;
        }
    }
    ctx->pc = 0x22D1C0u;
label_22d1c0:
    // 0x22d1c0: 0xc088314  jal         func_220C50
    ctx->pc = 0x22D1C0u;
    SET_GPR_U32(ctx, 31, 0x22D1C8u);
    ctx->pc = 0x22D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D1C0u;
    // 0x22d1c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x22D1C0u, 0x22D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D1C8u;
label_22d1c8:
    // 0x22d1c8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22d1c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22d1cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22d1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22d1d0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D1D0u;
    {
        const bool branch_taken_0x22d1d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x22d1d0) {
            ctx->pc = 0x22D1E0u;
            goto label_22d1e0;
        }
    }
    ctx->pc = 0x22D1D8u;
    // 0x22d1d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22D1D8u;
    {
        const bool branch_taken_0x22d1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D1D8u;
        // 0x22d1dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d1d8) {
            ctx->pc = 0x22D22Cu;
            goto label_22d22c;
        }
    }
    ctx->pc = 0x22D1E0u;
label_22d1e0:
    // 0x22d1e0: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22D1E0u;
    SET_GPR_U32(ctx, 31, 0x22D1E8u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22D1E0u, 0x22D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D1E8u;
label_22d1e8:
    // 0x22d1e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x22D1E8u;
    SET_GPR_U32(ctx, 31, 0x22D1F0u);
    ctx->pc = 0x22D1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D1E8u;
    // 0x22d1ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22D1E8u, 0x22D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D1F0u;
label_22d1f0:
    // 0x22d1f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22d1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22d1f4: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22D1F4u;
    {
        const bool branch_taken_0x22d1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22d1f4) {
            ctx->pc = 0x22D1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D1F4u;
            // 0x22d1f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D22Cu;
            goto label_22d22c;
        }
    }
    ctx->pc = 0x22D1FCu;
    // 0x22d1fc: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22D1FCu;
    {
        const bool branch_taken_0x22d1fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22d1fc) {
            ctx->pc = 0x22D200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D1FCu;
            // 0x22d200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D22Cu;
            goto label_22d22c;
        }
    }
    ctx->pc = 0x22D204u;
    // 0x22d204: 0x2a220071  slti        $v0, $s1, 0x71
    ctx->pc = 0x22d204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22d208: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22D208u;
    {
        const bool branch_taken_0x22d208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d208) {
            ctx->pc = 0x22D20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D208u;
            // 0x22d20c: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D218u;
            goto label_22d218;
        }
    }
    ctx->pc = 0x22D210u;
    // 0x22d210: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22D210u;
    {
        const bool branch_taken_0x22d210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D210u;
        // 0x22d214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d210) {
            ctx->pc = 0x22D22Cu;
            goto label_22d22c;
        }
    }
    ctx->pc = 0x22D218u;
label_22d218:
    // 0x22d218: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22d218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22d21c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22d220: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22d220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22d224: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22d224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22d228: 0x90424baa  lbu         $v0, 0x4BAA($v0)
    ctx->pc = 0x22d228u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19370)));
label_22d22c:
    // 0x22d22c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22d22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d230: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22d230u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d234: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22d234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d238: 0x3e00008  jr          $ra
    ctx->pc = 0x22D238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D238u;
        // 0x22d23c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D240u;
}
