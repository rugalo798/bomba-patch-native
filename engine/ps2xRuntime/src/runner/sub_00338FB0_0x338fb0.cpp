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

// Function: sub_00338FB0
// Address: 0x338fb0 - 0x339070
void sub_00338FB0_0x338fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00338FB0_0x338fb0");
#endif

    switch (ctx->pc) {
        case 0x338fd0u: goto label_338fd0;
        case 0x338fd8u: goto label_338fd8;
        case 0x338fe0u: goto label_338fe0;
        case 0x339008u: goto label_339008;
        case 0x339014u: goto label_339014;
        case 0x339020u: goto label_339020;
        case 0x33902cu: goto label_33902c;
        case 0x339038u: goto label_339038;
        case 0x339044u: goto label_339044;
        case 0x339050u: goto label_339050;
        case 0x33905cu: goto label_33905c;
        default: break;
    }

    ctx->pc = 0x338fb0u;

    // 0x338fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x338fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x338fb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x338fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x338fb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x338fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x338fbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x338fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x338fc0: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x338FC0u;
    {
        const bool branch_taken_0x338fc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x338FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FC0u;
        // 0x338fc4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338fc0) {
            ctx->pc = 0x338FD8u;
            goto label_338fd8;
        }
    }
    ctx->pc = 0x338FC8u;
    // 0x338fc8: 0x8f82a1b0  lw          $v0, -0x5E50($gp)
    ctx->pc = 0x338fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943152)));
    // 0x338fcc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x338fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_338fd0:
    // 0x338fd0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x338FD0u;
    {
        const bool branch_taken_0x338fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x338FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x338FD0u;
        // 0x338fd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x338fd0) {
            ctx->pc = 0x33905Cu;
            goto label_33905c;
        }
    }
    ctx->pc = 0x338FD8u;
label_338fd8:
    // 0x338fd8: 0xc259dfc  jal         func_9677F0
    ctx->pc = 0x338FD8u;
    SET_GPR_U32(ctx, 31, 0x338FE0u);
    ctx->pc = 0x9677F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9677F0u, 0x338FD8u, 0x338FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x338FE0u;
label_338fe0:
    // 0x338fe0: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x338fe0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x338fe4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x338FE4u;
    {
        const bool branch_taken_0x338fe4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x338fe4) {
            ctx->pc = 0x339050u;
            goto label_339050;
        }
    }
    ctx->pc = 0x338FECu;
    // 0x338fec: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x338fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x338ff0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x338ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x338ff4: 0x24636d20  addiu       $v1, $v1, 0x6D20
    ctx->pc = 0x338ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 27936));
    // 0x338ff8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x338ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x338ffc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x338ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x339000: 0x400008  jr          $v0
    ctx->pc = 0x339000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x339008u: goto label_339008;
            case 0x339014u: goto label_339014;
            case 0x339020u: goto label_339020;
            case 0x33902Cu: goto label_33902c;
            case 0x339038u: goto label_339038;
            case 0x339044u: goto label_339044;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339000u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x339008u;
label_339008:
    // 0x339008: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x339008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x33900c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x33900Cu;
    {
        const bool branch_taken_0x33900c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33900Cu;
        // 0x339010: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33900c) {
            ctx->pc = 0x338FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338fd0;
        }
    }
    ctx->pc = 0x339014u;
label_339014:
    // 0x339014: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x339014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x339018: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x339018u;
    {
        const bool branch_taken_0x339018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339018u;
        // 0x33901c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339018) {
            ctx->pc = 0x338FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338fd0;
        }
    }
    ctx->pc = 0x339020u;
label_339020:
    // 0x339020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x339020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x339024: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x339024u;
    {
        const bool branch_taken_0x339024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339024u;
        // 0x339028: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339024) {
            ctx->pc = 0x338FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338fd0;
        }
    }
    ctx->pc = 0x33902Cu;
label_33902c:
    // 0x33902c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33902cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x339030: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x339030u;
    {
        const bool branch_taken_0x339030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339030u;
        // 0x339034: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339030) {
            ctx->pc = 0x338FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338fd0;
        }
    }
    ctx->pc = 0x339038u;
label_339038:
    // 0x339038: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x339038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33903c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x33903Cu;
    {
        const bool branch_taken_0x33903c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33903Cu;
        // 0x339040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33903c) {
            ctx->pc = 0x338FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338fd0;
        }
    }
    ctx->pc = 0x339044u;
label_339044:
    // 0x339044: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x339044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x339048: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x339048u;
    {
        const bool branch_taken_0x339048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339048u;
        // 0x33904c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339048) {
            ctx->pc = 0x338FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338fd0;
        }
    }
    ctx->pc = 0x339050u;
label_339050:
    // 0x339050: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x339050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x339054: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x339054u;
    {
        const bool branch_taken_0x339054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339054u;
        // 0x339058: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339054) {
            ctx->pc = 0x338FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_338fd0;
        }
    }
    ctx->pc = 0x33905Cu;
label_33905c:
    // 0x33905c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33905cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x339060: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x339060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x339064: 0x3e00008  jr          $ra
    ctx->pc = 0x339064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x339068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339064u;
        // 0x339068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33906Cu;
    // 0x33906c: 0x0  nop
    ctx->pc = 0x33906cu;
    // NOP
    ctx->pc = 0x339070u;
}
