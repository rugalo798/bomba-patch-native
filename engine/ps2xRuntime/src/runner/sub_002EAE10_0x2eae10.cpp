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

// Function: sub_002EAE10
// Address: 0x2eae10 - 0x2eaeb0
void sub_002EAE10_0x2eae10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EAE10_0x2eae10");
#endif

    switch (ctx->pc) {
        case 0x2eae3cu: goto label_2eae3c;
        case 0x2eae4cu: goto label_2eae4c;
        case 0x2eae54u: goto label_2eae54;
        case 0x2eae6cu: goto label_2eae6c;
        case 0x2eae80u: goto label_2eae80;
        case 0x2eae90u: goto label_2eae90;
        default: break;
    }

    ctx->pc = 0x2eae10u;

    // 0x2eae10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eae10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2eae14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2eae14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2eae18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2eae1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eae20: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eae20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eae24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eae24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eae28: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eae28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2eae2c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2eae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2eae30: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EAE30u;
    {
        const bool branch_taken_0x2eae30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EAE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE30u;
        // 0x2eae34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eae30) {
            ctx->pc = 0x2EAE4Cu;
            goto label_2eae4c;
        }
    }
    ctx->pc = 0x2EAE38u;
    // 0x2eae38: 0x64110001  daddiu      $s1, $zero, 0x1
    ctx->pc = 0x2eae38u;
    SET_GPR_S64(ctx, 17, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2eae3c:
    // 0x2eae3c: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2EAE3Cu;
    {
        const bool branch_taken_0x2eae3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eae3c) {
            ctx->pc = 0x2EAE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAE3Cu;
            // 0x2eae40: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAE6Cu;
            goto label_2eae6c;
        }
    }
    ctx->pc = 0x2EAE44u;
    // 0x2eae44: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EAE44u;
    {
        const bool branch_taken_0x2eae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE44u;
        // 0x2eae48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eae44) {
            ctx->pc = 0x2EAE94u;
            goto label_2eae94;
        }
    }
    ctx->pc = 0x2EAE4Cu;
label_2eae4c:
    // 0x2eae4c: 0xc2e9328  jal         func_BA4CA0
    ctx->pc = 0x2EAE4Cu;
    SET_GPR_U32(ctx, 31, 0x2EAE54u);
    ctx->pc = 0xBA4CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4CA0u, 0x2EAE4Cu, 0x2EAE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAE54u;
label_2eae54:
    // 0x2eae54: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2EAE54u;
    {
        const bool branch_taken_0x2eae54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eae54) {
            ctx->pc = 0x2EAE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eae3c;
        }
    }
    ctx->pc = 0x2EAE5Cu;
    // 0x2eae5c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2eae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2eae60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2eae64: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2EAE64u;
    {
        const bool branch_taken_0x2eae64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE64u;
        // 0x2eae68: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eae64) {
            ctx->pc = 0x2EAE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eae3c;
        }
    }
    ctx->pc = 0x2EAE6Cu;
label_2eae6c:
    // 0x2eae6c: 0x27828280  addiu       $v0, $gp, -0x7D80
    ctx->pc = 0x2eae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935168));
    // 0x2eae70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eae70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eae74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eae74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eae78: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EAE78u;
    SET_GPR_U32(ctx, 31, 0x2EAE80u);
    ctx->pc = 0x2EAE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAE78u;
    // 0x2eae7c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EAE78u, 0x2EAE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAE80u;
label_2eae80:
    // 0x2eae80: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eae80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eae84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eae84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eae88: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EAE88u;
    SET_GPR_U32(ctx, 31, 0x2EAE90u);
    ctx->pc = 0x2EAE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAE88u;
    // 0x2eae8c: 0x24a5aeb0  addiu       $a1, $a1, -0x5150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EAE88u, 0x2EAE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAE90u;
label_2eae90:
    // 0x2eae90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eae90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eae94:
    // 0x2eae94: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2eae94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2eae98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eae98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eae9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eae9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eaea0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eaea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eaea4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EAEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAEA4u;
        // 0x2eaea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EAEACu;
    // 0x2eaeac: 0x0  nop
    ctx->pc = 0x2eaeacu;
    // NOP
    ctx->pc = 0x2eaeb0u;
}
