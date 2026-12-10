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

// Function: sub_0012FB40
// Address: 0x12fb40 - 0x12fbc0
void sub_0012FB40_0x12fb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FB40_0x12fb40");
#endif

    switch (ctx->pc) {
        case 0x12fb6cu: goto label_12fb6c;
        case 0x12fb88u: goto label_12fb88;
        case 0x12fb90u: goto label_12fb90;
        case 0x12fbacu: goto label_12fbac;
        default: break;
    }

    ctx->pc = 0x12fb40u;

    // 0x12fb40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12fb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12fb44: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x12fb44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x12fb48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12fb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12fb4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12fb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12fb50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12fb50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fb54: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x12fb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x12fb58: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x12fb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12fb5c: 0x9063d0fe  lbu         $v1, -0x2F02($v1)
    ctx->pc = 0x12fb5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294955262)));
    // 0x12fb60: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12FB60u;
    {
        const bool branch_taken_0x12fb60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fb60) {
            ctx->pc = 0x12FB88u;
            goto label_12fb88;
        }
    }
    ctx->pc = 0x12FB68u;
    // 0x12fb68: 0x8f859ab0  lw          $a1, -0x6550($gp)
    ctx->pc = 0x12fb68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
label_12fb6c:
    // 0x12fb6c: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x12fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x12fb70: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12fb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12fb74: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x12fb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12fb78: 0xac60cea0  sw          $zero, -0x3160($v1)
    ctx->pc = 0x12fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954656), GPR_U32(ctx, 0));
    // 0x12fb7c: 0xaf849ab4  sw          $a0, -0x654C($gp)
    ctx->pc = 0x12fb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941364), GPR_U32(ctx, 4));
    // 0x12fb80: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12FB80u;
    {
        const bool branch_taken_0x12fb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FB80u;
        // 0x12fb84: 0xaf809ab8  sw          $zero, -0x6548($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941368), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fb80) {
            ctx->pc = 0x12FBACu;
            goto label_12fbac;
        }
    }
    ctx->pc = 0x12FB88u;
label_12fb88:
    // 0x12fb88: 0xc04043e  jal         func_1010F8
    ctx->pc = 0x12FB88u;
    SET_GPR_U32(ctx, 31, 0x12FB90u);
    ctx->pc = 0x12FB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FB88u;
    // 0x12fb8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010F8u, 0x12FB88u, 0x12FB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FB90u;
label_12fb90:
    // 0x12fb90: 0x0  nop
    ctx->pc = 0x12fb90u;
    // NOP
    // 0x12fb94: 0x0  nop
    ctx->pc = 0x12fb94u;
    // NOP
    // 0x12fb98: 0x0  nop
    ctx->pc = 0x12fb98u;
    // NOP
    // 0x12fb9c: 0x1202fffa  beq         $s0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12FB9Cu;
    {
        const bool branch_taken_0x12fb9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x12fb9c) {
            ctx->pc = 0x12FB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fb88;
        }
    }
    ctx->pc = 0x12FBA4u;
    // 0x12fba4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x12FBA4u;
    {
        const bool branch_taken_0x12fba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FBA4u;
        // 0x12fba8: 0x8f859ab0  lw          $a1, -0x6550($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fba4) {
            ctx->pc = 0x12FB6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fb6c;
        }
    }
    ctx->pc = 0x12FBACu;
label_12fbac:
    // 0x12fbac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12fbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12fbb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12fbb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x12FBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FBB4u;
        // 0x12fbb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FBBCu;
    // 0x12fbbc: 0x0  nop
    ctx->pc = 0x12fbbcu;
    // NOP
    ctx->pc = 0x12fbc0u;
}
