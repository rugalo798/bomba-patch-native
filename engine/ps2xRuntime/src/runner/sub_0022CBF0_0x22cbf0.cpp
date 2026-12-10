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

// Function: sub_0022CBF0
// Address: 0x22cbf0 - 0x22cca0
void sub_0022CBF0_0x22cbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CBF0_0x22cbf0");
#endif

    switch (ctx->pc) {
        case 0x22cc0cu: goto label_22cc0c;
        case 0x22cc20u: goto label_22cc20;
        case 0x22cc28u: goto label_22cc28;
        case 0x22cc40u: goto label_22cc40;
        case 0x22cc48u: goto label_22cc48;
        case 0x22cc50u: goto label_22cc50;
        case 0x22cc78u: goto label_22cc78;
        default: break;
    }

    ctx->pc = 0x22cbf0u;

    // 0x22cbf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22cbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22cbf4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22cbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22cbf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22cbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22cbfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22cbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22cc00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22cc00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22cc04: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CC04u;
    SET_GPR_U32(ctx, 31, 0x22CC0Cu);
    ctx->pc = 0x22CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC04u;
    // 0x22cc08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CC04u, 0x22CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC0Cu;
label_22cc0c:
    // 0x22cc0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cc10: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CC10u;
    {
        const bool branch_taken_0x22cc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22cc10) {
            ctx->pc = 0x22CC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CC10u;
            // 0x22cc14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CC20u;
            goto label_22cc20;
        }
    }
    ctx->pc = 0x22CC18u;
    // 0x22cc18: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x22CC18u;
    {
        const bool branch_taken_0x22cc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC18u;
        // 0x22cc1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cc18) {
            ctx->pc = 0x22CC8Cu;
            goto label_22cc8c;
        }
    }
    ctx->pc = 0x22CC20u;
label_22cc20:
    // 0x22cc20: 0xc088314  jal         func_220C50
    ctx->pc = 0x22CC20u;
    SET_GPR_U32(ctx, 31, 0x22CC28u);
    ctx->pc = 0x22CC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC20u;
    // 0x22cc24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220C50u, 0x22CC20u, 0x22CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC28u;
label_22cc28:
    // 0x22cc28: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x22cc28u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22cc2c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22cc30: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CC30u;
    {
        const bool branch_taken_0x22cc30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x22cc30) {
            ctx->pc = 0x22CC40u;
            goto label_22cc40;
        }
    }
    ctx->pc = 0x22CC38u;
    // 0x22cc38: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22CC38u;
    {
        const bool branch_taken_0x22cc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC38u;
        // 0x22cc3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cc38) {
            ctx->pc = 0x22CC8Cu;
            goto label_22cc8c;
        }
    }
    ctx->pc = 0x22CC40u;
label_22cc40:
    // 0x22cc40: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22CC40u;
    SET_GPR_U32(ctx, 31, 0x22CC48u);
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22CC40u, 0x22CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC48u;
label_22cc48:
    // 0x22cc48: 0xc08a010  jal         func_228040
    ctx->pc = 0x22CC48u;
    SET_GPR_U32(ctx, 31, 0x22CC50u);
    ctx->pc = 0x22CC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC48u;
    // 0x22cc4c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22CC48u, 0x22CC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC50u;
label_22cc50:
    // 0x22cc50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22cc54: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22CC54u;
    {
        const bool branch_taken_0x22cc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22cc54) {
            ctx->pc = 0x22CC58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CC54u;
            // 0x22cc58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CC8Cu;
            goto label_22cc8c;
        }
    }
    ctx->pc = 0x22CC5Cu;
    // 0x22cc5c: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22CC5Cu;
    {
        const bool branch_taken_0x22cc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cc5c) {
            ctx->pc = 0x22CC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CC5Cu;
            // 0x22cc60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CC8Cu;
            goto label_22cc8c;
        }
    }
    ctx->pc = 0x22CC64u;
    // 0x22cc64: 0x2a220071  slti        $v0, $s1, 0x71
    ctx->pc = 0x22cc64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x22cc68: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x22CC68u;
    {
        const bool branch_taken_0x22cc68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cc68) {
            ctx->pc = 0x22CC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CC68u;
            // 0x22cc6c: 0x322300ff  andi        $v1, $s1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CC78u;
            goto label_22cc78;
        }
    }
    ctx->pc = 0x22CC70u;
    // 0x22cc70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22CC70u;
    {
        const bool branch_taken_0x22cc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC70u;
        // 0x22cc74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cc70) {
            ctx->pc = 0x22CC8Cu;
            goto label_22cc8c;
        }
    }
    ctx->pc = 0x22CC78u;
label_22cc78:
    // 0x22cc78: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22cc7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22cc80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22cc84: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22cc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22cc88: 0x90424bad  lbu         $v0, 0x4BAD($v0)
    ctx->pc = 0x22cc88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19373)));
label_22cc8c:
    // 0x22cc8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22cc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22cc90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22cc90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22cc94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22cc94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22cc98: 0x3e00008  jr          $ra
    ctx->pc = 0x22CC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC98u;
        // 0x22cc9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CCA0u;
}
