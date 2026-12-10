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

// Function: sub_002EC6D0
// Address: 0x2ec6d0 - 0x2ec730
void sub_002EC6D0_0x2ec6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC6D0_0x2ec6d0");
#endif

    switch (ctx->pc) {
        case 0x2ec6d0u: goto label_2ec6d0;
        case 0x2ec6d4u: goto label_2ec6d4;
        case 0x2ec6d8u: goto label_2ec6d8;
        case 0x2ec6dcu: goto label_2ec6dc;
        case 0x2ec6e0u: goto label_2ec6e0;
        case 0x2ec6e4u: goto label_2ec6e4;
        case 0x2ec6e8u: goto label_2ec6e8;
        case 0x2ec6ecu: goto label_2ec6ec;
        case 0x2ec6f0u: goto label_2ec6f0;
        case 0x2ec6f4u: goto label_2ec6f4;
        case 0x2ec6f8u: goto label_2ec6f8;
        case 0x2ec6fcu: goto label_2ec6fc;
        case 0x2ec700u: goto label_2ec700;
        case 0x2ec704u: goto label_2ec704;
        case 0x2ec708u: goto label_2ec708;
        case 0x2ec70cu: goto label_2ec70c;
        case 0x2ec710u: goto label_2ec710;
        case 0x2ec714u: goto label_2ec714;
        case 0x2ec718u: goto label_2ec718;
        case 0x2ec71cu: goto label_2ec71c;
        case 0x2ec720u: goto label_2ec720;
        case 0x2ec724u: goto label_2ec724;
        case 0x2ec728u: goto label_2ec728;
        case 0x2ec72cu: goto label_2ec72c;
        default: break;
    }

    ctx->pc = 0x2ec6d0u;

label_2ec6d0:
    // 0x2ec6d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ec6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ec6d4:
    // 0x2ec6d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ec6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2ec6d8:
    // 0x2ec6d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ec6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2ec6dc:
    // 0x2ec6dc: 0xc0bbae4  jal         func_2EEB90
label_2ec6e0:
    if (ctx->pc == 0x2EC6E0u) {
        ctx->pc = 0x2EC6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6DCu;
        // 0x2ec6e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6E4u;
        goto label_2ec6e4;
    }
    ctx->pc = 0x2EC6DCu;
    SET_GPR_U32(ctx, 31, 0x2EC6E4u);
    ctx->pc = 0x2EC6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC6DCu;
    // 0x2ec6e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEB90u, 0x2EC6DCu, 0x2EC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC6E4u;
label_2ec6e4:
    // 0x2ec6e4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2ec6e8:
    if (ctx->pc == 0x2EC6E8u) {
        ctx->pc = 0x2EC6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6E4u;
        // 0x2ec6e8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6ECu;
        goto label_2ec6ec;
    }
    ctx->pc = 0x2EC6E4u;
    {
        const bool branch_taken_0x2ec6e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec6e4) {
            ctx->pc = 0x2EC6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC6E4u;
            // 0x2ec6e8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC6F4u;
            goto label_2ec6f4;
        }
    }
    ctx->pc = 0x2EC6ECu;
label_2ec6ec:
    // 0x2ec6ec: 0x10000009  b           . + 4 + (0x9 << 2)
label_2ec6f0:
    if (ctx->pc == 0x2EC6F0u) {
        ctx->pc = 0x2EC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6ECu;
        // 0x2ec6f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6F4u;
        goto label_2ec6f4;
    }
    ctx->pc = 0x2EC6ECu;
    {
        const bool branch_taken_0x2ec6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6ECu;
        // 0x2ec6f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec6ec) {
            ctx->pc = 0x2EC714u;
            goto label_2ec714;
        }
    }
    ctx->pc = 0x2EC6F4u;
label_2ec6f4:
    // 0x2ec6f4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x2ec6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_2ec6f8:
    // 0x2ec6f8: 0x40f809  jalr        $v0
label_2ec6fc:
    if (ctx->pc == 0x2EC6FCu) {
        ctx->pc = 0x2EC700u;
        goto label_2ec700;
    }
    ctx->pc = 0x2EC6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC700u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC6F8u, 0x2EC700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC700u;
label_2ec700:
    // 0x2ec700: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2ec704:
    // 0x2ec704: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ec704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec708:
    // 0x2ec708: 0xc0bbb44  jal         func_2EED10
label_2ec70c:
    if (ctx->pc == 0x2EC70Cu) {
        ctx->pc = 0x2EC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC708u;
        // 0x2ec70c: 0x24a5c680  addiu       $a1, $a1, -0x3980 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC710u;
        goto label_2ec710;
    }
    ctx->pc = 0x2EC708u;
    SET_GPR_U32(ctx, 31, 0x2EC710u);
    ctx->pc = 0x2EC70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC708u;
    // 0x2ec70c: 0x24a5c680  addiu       $a1, $a1, -0x3980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC708u, 0x2EC710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC710u;
label_2ec710:
    // 0x2ec710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec714:
    // 0x2ec714: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ec714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec718:
    // 0x2ec718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ec718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec71c:
    // 0x2ec71c: 0x3e00008  jr          $ra
label_2ec720:
    if (ctx->pc == 0x2EC720u) {
        ctx->pc = 0x2EC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC71Cu;
        // 0x2ec720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC724u;
        goto label_2ec724;
    }
    ctx->pc = 0x2EC71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC71Cu;
        // 0x2ec720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC724u;
label_2ec724:
    // 0x2ec724: 0x0  nop
    ctx->pc = 0x2ec724u;
    // NOP
label_2ec728:
    // 0x2ec728: 0x0  nop
    ctx->pc = 0x2ec728u;
    // NOP
label_2ec72c:
    // 0x2ec72c: 0x0  nop
    ctx->pc = 0x2ec72cu;
    // NOP
    ctx->pc = 0x2ec730u;
}
