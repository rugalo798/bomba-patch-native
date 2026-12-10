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

// Function: sub_001F30E0
// Address: 0x1f30e0 - 0x1f31c0
void sub_001F30E0_0x1f30e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F30E0_0x1f30e0");
#endif

    switch (ctx->pc) {
        case 0x1f30f0u: goto label_1f30f0;
        case 0x1f313cu: goto label_1f313c;
        case 0x1f3150u: goto label_1f3150;
        case 0x1f315cu: goto label_1f315c;
        case 0x1f3170u: goto label_1f3170;
        case 0x1f3190u: goto label_1f3190;
        default: break;
    }

    ctx->pc = 0x1f30e0u;

    // 0x1f30e0: 0x807cd20  j           func_1F3480
    ctx->pc = 0x1F30E0u;
    ctx->pc = 0x1F3480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3480u, 0x1F30E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1F30E8u;
    // 0x1f30e8: 0x0  nop
    ctx->pc = 0x1f30e8u;
    // NOP
    // 0x1f30ec: 0x0  nop
    ctx->pc = 0x1f30ecu;
    // NOP
label_1f30f0:
    // 0x1f30f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f30f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f30f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f30f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f30f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f30f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f30fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f30fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f3100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f3100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f3104: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f3104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3108: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f3108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f310c: 0x8c632a00  lw          $v1, 0x2A00($v1)
    ctx->pc = 0x1f310cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A00u));
    // 0x1f3110: 0x243082a  slt         $at, $s2, $v1
    ctx->pc = 0x1f3110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f3114: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F3114u;
    {
        const bool branch_taken_0x1f3114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3114) {
            ctx->pc = 0x1F3170u;
            goto label_1f3170;
        }
    }
    ctx->pc = 0x1F311Cu;
    // 0x1f311c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f311cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f3120: 0x128900  sll         $s1, $s2, 4
    ctx->pc = 0x1f3120u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1f3124: 0x8c422a04  lw          $v0, 0x2A04($v0)
    ctx->pc = 0x1f3124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10756)));
    // 0x1f3128: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x1f3128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f312c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f312cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f3130: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x1f3130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1f3134: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1F3134u;
    SET_GPR_U32(ctx, 31, 0x1F313Cu);
    ctx->pc = 0x1F3138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3134u;
    // 0x1f3138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1F3134u, 0x1F313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F313Cu;
label_1f313c:
    // 0x1f313c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f313cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3140: 0x8c632a00  lw          $v1, 0x2A00($v1)
    ctx->pc = 0x1f3140u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A00u));
    // 0x1f3144: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x1f3144u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f3148: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F3148u;
    {
        const bool branch_taken_0x1f3148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f3148) {
            ctx->pc = 0x1F315Cu;
            goto label_1f315c;
        }
    }
    ctx->pc = 0x1F3150u;
label_1f3150:
    // 0x1f3150: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1f3150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f3154: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F3154u;
    {
        const bool branch_taken_0x1f3154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3154u;
        // 0x1f3158: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3154) {
            ctx->pc = 0x1F3170u;
            goto label_1f3170;
        }
    }
    ctx->pc = 0x1F315Cu;
label_1f315c:
    // 0x1f315c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f315cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3160: 0x8c632a04  lw          $v1, 0x2A04($v1)
    ctx->pc = 0x1f3160u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A04u));
    // 0x1f3164: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1f3164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1f3168: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F3168u;
    {
        const bool branch_taken_0x1f3168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3168u;
        // 0x1f316c: 0xa060000c  sb          $zero, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3168) {
            ctx->pc = 0x1F3150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f3150;
        }
    }
    ctx->pc = 0x1F3170u;
label_1f3170:
    // 0x1f3170: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f3170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f3174: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f3174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f3178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f317c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f317cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3180: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3180u;
        // 0x1f3184: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3188u;
    // 0x1f3188: 0x0  nop
    ctx->pc = 0x1f3188u;
    // NOP
    // 0x1f318c: 0x0  nop
    ctx->pc = 0x1f318cu;
    // NOP
label_1f3190:
    // 0x1f3190: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f3190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f3194: 0x8c632a00  lw          $v1, 0x2A00($v1)
    ctx->pc = 0x1f3194u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x512A00u));
    // 0x1f3198: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1f3198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f319c: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F319Cu;
    {
        const bool branch_taken_0x1f319c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f319c) {
            ctx->pc = 0x1F31B8u;
            goto label_1f31b8;
        }
    }
    ctx->pc = 0x1F31A4u;
    // 0x1f31a4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f31a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f31a8: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1f31a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1f31ac: 0x8c632a04  lw          $v1, 0x2A04($v1)
    ctx->pc = 0x1f31acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10756)));
    // 0x1f31b0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1f31b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f31b4: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x1f31b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
label_1f31b8:
    // 0x1f31b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F31B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F31B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F31C0u;
}
