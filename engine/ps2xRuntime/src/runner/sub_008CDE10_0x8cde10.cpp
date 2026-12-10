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

// Function: sub_008CDE10
// Address: 0x8cde10 - 0x8cdeb0
void sub_008CDE10_0x8cde10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CDE10_0x8cde10");
#endif

    switch (ctx->pc) {
        case 0x8cde38u: goto label_8cde38;
        case 0x8cde58u: goto label_8cde58;
        case 0x8cde60u: goto label_8cde60;
        case 0x8cde90u: goto label_8cde90;
        default: break;
    }

    ctx->pc = 0x8cde10u;

    // 0x8cde10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cde10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cde14: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cde14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cde18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cde18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cde1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cde1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cde20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cde20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cde24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cde24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cde28: 0x8c44fab0  lw          $a0, -0x550($v0)
    ctx->pc = 0x8cde28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8CFAB0u));
    // 0x8cde2c: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cde2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cde30: 0xc0b778c  jal         func_2DDE30
    ctx->pc = 0x8CDE30u;
    SET_GPR_U32(ctx, 31, 0x8CDE38u);
    ctx->pc = 0x8CDE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CDE30u;
    // 0x8cde34: 0x2610fab0  addiu       $s0, $s0, -0x550 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDE30u, 0x8CDE30u, 0x8CDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CDE38u;
label_8cde38:
    // 0x8cde38: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x8cde38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cde3c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CDE3Cu;
    {
        const bool branch_taken_0x8cde3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cde3c) {
            ctx->pc = 0x8CDE60u;
            goto label_8cde60;
        }
    }
    ctx->pc = 0x8CDE44u;
    // 0x8cde44: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CDE44u;
    {
        const bool branch_taken_0x8cde44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cde44) {
            ctx->pc = 0x8CDE60u;
            goto label_8cde60;
        }
    }
    ctx->pc = 0x8CDE4Cu;
    // 0x8cde4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8cde4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8cde50: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CDE50u;
    {
        const bool branch_taken_0x8cde50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cde50) {
            ctx->pc = 0x8CDE60u;
            goto label_8cde60;
        }
    }
    ctx->pc = 0x8CDE58u;
label_8cde58:
    // 0x8cde58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x8CDE58u;
    {
        const bool branch_taken_0x8cde58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDE58u;
        // 0x8cde5c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cde58) {
            ctx->pc = 0x8CDE90u;
            goto label_8cde90;
        }
    }
    ctx->pc = 0x8CDE60u;
label_8cde60:
    // 0x8cde60: 0x9202009e  lbu         $v0, 0x9E($s0)
    ctx->pc = 0x8cde60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 158)));
    // 0x8cde64: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x8CDE64u;
    {
        const bool branch_taken_0x8cde64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cde64) {
            ctx->pc = 0x8CDE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cde58;
        }
    }
    ctx->pc = 0x8CDE6Cu;
    // 0x8cde6c: 0x9202009f  lbu         $v0, 0x9F($s0)
    ctx->pc = 0x8cde6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 159)));
    // 0x8cde70: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CDE70u;
    {
        const bool branch_taken_0x8cde70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cde70) {
            ctx->pc = 0x8CDE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cde58;
        }
    }
    ctx->pc = 0x8CDE78u;
    // 0x8cde78: 0x920300a0  lbu         $v1, 0xA0($s0)
    ctx->pc = 0x8cde78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x8cde7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8cde7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cde80: 0x1062fff5  beq         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x8CDE80u;
    {
        const bool branch_taken_0x8cde80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cde80) {
            ctx->pc = 0x8CDE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cde58;
        }
    }
    ctx->pc = 0x8CDE88u;
    // 0x8cde88: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x8CDE88u;
    {
        const bool branch_taken_0x8cde88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CDE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDE88u;
        // 0x8cde8c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cde88) {
            ctx->pc = 0x8CDE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cde58;
        }
    }
    ctx->pc = 0x8CDE90u;
label_8cde90:
    // 0x8cde90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cde90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cde94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cde94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cde98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cde98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cde9c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CDE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CDEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CDE9Cu;
        // 0x8cdea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CDE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CDEA4u;
    // 0x8cdea4: 0x0  nop
    ctx->pc = 0x8cdea4u;
    // NOP
    // 0x8cdea8: 0x0  nop
    ctx->pc = 0x8cdea8u;
    // NOP
    // 0x8cdeac: 0x0  nop
    ctx->pc = 0x8cdeacu;
    // NOP
    ctx->pc = 0x8cdeb0u;
}
