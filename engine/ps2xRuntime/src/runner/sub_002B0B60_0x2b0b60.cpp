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

// Function: sub_002B0B60
// Address: 0x2b0b60 - 0x2b0bd0
void sub_002B0B60_0x2b0b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0B60_0x2b0b60");
#endif

    switch (ctx->pc) {
        case 0x2b0b7cu: goto label_2b0b7c;
        case 0x2b0b98u: goto label_2b0b98;
        case 0x2b0ba0u: goto label_2b0ba0;
        case 0x2b0ba8u: goto label_2b0ba8;
        case 0x2b0bbcu: goto label_2b0bbc;
        default: break;
    }

    ctx->pc = 0x2b0b60u;

    // 0x2b0b60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b0b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b0b64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b0b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b0b68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b0b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b0b6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b0b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b0b70: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b0b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0b74: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B0B74u;
    SET_GPR_U32(ctx, 31, 0x2B0B7Cu);
    ctx->pc = 0x2B0B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0B74u;
    // 0x2b0b78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0B74u, 0x2B0B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0B7Cu;
label_2b0b7c:
    // 0x2b0b7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b0b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0b80: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2b0b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2b0b84: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0B84u;
    {
        const bool branch_taken_0x2b0b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0b84) {
            ctx->pc = 0x2B0BA0u;
            goto label_2b0ba0;
        }
    }
    ctx->pc = 0x2B0B8Cu;
    // 0x2b0b8c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2b0b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b0b90: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0B90u;
    {
        const bool branch_taken_0x2b0b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0b90) {
            ctx->pc = 0x2B0BA0u;
            goto label_2b0ba0;
        }
    }
    ctx->pc = 0x2B0B98u;
label_2b0b98:
    // 0x2b0b98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2B0B98u;
    {
        const bool branch_taken_0x2b0b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B98u;
        // 0x2b0b9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0b98) {
            ctx->pc = 0x2B0BBCu;
            goto label_2b0bbc;
        }
    }
    ctx->pc = 0x2B0BA0u;
label_2b0ba0:
    // 0x2b0ba0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B0BA0u;
    SET_GPR_U32(ctx, 31, 0x2B0BA8u);
    ctx->pc = 0x2B0BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0BA0u;
    // 0x2b0ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B0BA0u, 0x2B0BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0BA8u;
label_2b0ba8:
    // 0x2b0ba8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b0ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b0bac: 0x938281f0  lbu         $v0, -0x7E10($gp)
    ctx->pc = 0x2b0bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935024)));
    // 0x2b0bb0: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2b0bb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2b0bb4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2B0BB4u;
    {
        const bool branch_taken_0x2b0bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0BB4u;
        // 0x2b0bb8: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0bb4) {
            ctx->pc = 0x2B0B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0b98;
        }
    }
    ctx->pc = 0x2B0BBCu;
label_2b0bbc:
    // 0x2b0bbc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b0bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0bc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b0bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0bc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b0bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0BC8u;
        // 0x2b0bcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0BD0u;
}
