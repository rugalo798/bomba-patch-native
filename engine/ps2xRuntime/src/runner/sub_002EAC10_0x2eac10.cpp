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

// Function: sub_002EAC10
// Address: 0x2eac10 - 0x2eacf0
void sub_002EAC10_0x2eac10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EAC10_0x2eac10");
#endif

    switch (ctx->pc) {
        case 0x2eac4cu: goto label_2eac4c;
        case 0x2eac60u: goto label_2eac60;
        case 0x2eac74u: goto label_2eac74;
        case 0x2eac90u: goto label_2eac90;
        case 0x2eac98u: goto label_2eac98;
        case 0x2eaca8u: goto label_2eaca8;
        case 0x2eacc0u: goto label_2eacc0;
        case 0x2eacd0u: goto label_2eacd0;
        default: break;
    }

    ctx->pc = 0x2eac10u;

    // 0x2eac10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eac10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2eac14: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2eac14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2eac18: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2eac18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2eac1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2eac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eac20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eac20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2eac24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eac24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2eac28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eac28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eac2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2eac2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2eac30: 0x9042e7b9  lbu         $v0, -0x1847($v0)
    ctx->pc = 0x2eac30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E7B9u));
    // 0x2eac34: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2eac34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2eac38: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EAC38u;
    {
        const bool branch_taken_0x2eac38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC38u;
        // 0x2eac3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eac38) {
            ctx->pc = 0x2EAC44u;
            goto label_2eac44;
        }
    }
    ctx->pc = 0x2EAC40u;
    // 0x2eac40: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x2eac40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2eac44:
    // 0x2eac44: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EAC44u;
    SET_GPR_U32(ctx, 31, 0x2EAC4Cu);
    ctx->pc = 0x2EAC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAC44u;
    // 0x2eac48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EAC44u, 0x2EAC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAC4Cu;
label_2eac4c:
    // 0x2eac4c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2eac4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2eac50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2eac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2eac54: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2EAC54u;
    {
        const bool branch_taken_0x2eac54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2eac54) {
            ctx->pc = 0x2EAC90u;
            goto label_2eac90;
        }
    }
    ctx->pc = 0x2EAC5Cu;
    // 0x2eac5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2eac5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eac60:
    // 0x2eac60: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EAC60u;
    {
        const bool branch_taken_0x2eac60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eac60) {
            ctx->pc = 0x2EAC6Cu;
            goto label_2eac6c;
        }
    }
    ctx->pc = 0x2EAC68u;
    // 0x2eac68: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2eac68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eac6c:
    // 0x2eac6c: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2EAC6Cu;
    SET_GPR_U32(ctx, 31, 0x2EAC74u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2EAC6Cu, 0x2EAC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAC74u;
label_2eac74:
    // 0x2eac74: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EAC74u;
    {
        const bool branch_taken_0x2eac74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eac74) {
            ctx->pc = 0x2EAC80u;
            goto label_2eac80;
        }
    }
    ctx->pc = 0x2EAC7Cu;
    // 0x2eac7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2eac7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2eac80:
    // 0x2eac80: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2EAC80u;
    {
        const bool branch_taken_0x2eac80 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eac80) {
            ctx->pc = 0x2EAC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAC80u;
            // 0x2eac84: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EACA8u;
            goto label_2eaca8;
        }
    }
    ctx->pc = 0x2EAC88u;
    // 0x2eac88: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2EAC88u;
    {
        const bool branch_taken_0x2eac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAC88u;
        // 0x2eac8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eac88) {
            ctx->pc = 0x2EACD4u;
            goto label_2eacd4;
        }
    }
    ctx->pc = 0x2EAC90u;
label_2eac90:
    // 0x2eac90: 0xc2e922c  jal         func_BA48B0
    ctx->pc = 0x2EAC90u;
    SET_GPR_U32(ctx, 31, 0x2EAC98u);
    ctx->pc = 0xBA48B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA48B0u, 0x2EAC90u, 0x2EAC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAC98u;
label_2eac98:
    // 0x2eac98: 0x5040fff1  beql        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x2EAC98u;
    {
        const bool branch_taken_0x2eac98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eac98) {
            ctx->pc = 0x2EAC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAC98u;
            // 0x2eac9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eac60;
        }
    }
    ctx->pc = 0x2EACA0u;
    // 0x2eaca0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2EACA0u;
    {
        const bool branch_taken_0x2eaca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EACA0u;
        // 0x2eaca4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaca0) {
            ctx->pc = 0x2EAC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2eac60;
        }
    }
    ctx->pc = 0x2EACA8u;
label_2eaca8:
    // 0x2eaca8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2eaca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2eacac: 0x24426e70  addiu       $v0, $v0, 0x6E70
    ctx->pc = 0x2eacacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28272));
    // 0x2eacb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eacb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eacb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eacb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2eacb8: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EACB8u;
    SET_GPR_U32(ctx, 31, 0x2EACC0u);
    ctx->pc = 0x2EACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EACB8u;
    // 0x2eacbc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EACB8u, 0x2EACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EACC0u;
label_2eacc0:
    // 0x2eacc0: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eacc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eacc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2eacc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eacc8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EACC8u;
    SET_GPR_U32(ctx, 31, 0x2EACD0u);
    ctx->pc = 0x2EACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EACC8u;
    // 0x2eaccc: 0x24a5ab90  addiu       $a1, $a1, -0x5470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EACC8u, 0x2EACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EACD0u;
label_2eacd0:
    // 0x2eacd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eacd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eacd4:
    // 0x2eacd4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2eacd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2eacd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eacd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eacdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eacdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eace0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eace0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eace4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EACE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EACE4u;
        // 0x2eace8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EACE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EACECu;
    // 0x2eacec: 0x0  nop
    ctx->pc = 0x2eacecu;
    // NOP
    ctx->pc = 0x2eacf0u;
}
