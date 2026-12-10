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

// Function: sub_001DCA40
// Address: 0x1dca40 - 0x1dcab0
void sub_001DCA40_0x1dca40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCA40_0x1dca40");
#endif

    switch (ctx->pc) {
        case 0x1dca58u: goto label_1dca58;
        case 0x1dca8cu: goto label_1dca8c;
        case 0x1dca9cu: goto label_1dca9c;
        default: break;
    }

    ctx->pc = 0x1dca40u;

    // 0x1dca40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dca40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dca44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dca44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dca48: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DCA48u;
    {
        const bool branch_taken_0x1dca48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA48u;
        // 0x1dca4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca48) {
            ctx->pc = 0x1DCA9Cu;
            goto label_1dca9c;
        }
    }
    ctx->pc = 0x1DCA50u;
    // 0x1dca50: 0xc050244  jal         func_140910
    ctx->pc = 0x1DCA50u;
    SET_GPR_U32(ctx, 31, 0x1DCA58u);
    ctx->pc = 0x1DCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCA50u;
    // 0x1dca54: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x1DCA50u, 0x1DCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCA58u;
label_1dca58:
    // 0x1dca58: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1dca58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1dca5c: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DCA5Cu;
    {
        const bool branch_taken_0x1dca5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dca5c) {
            ctx->pc = 0x1DCA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCA5Cu;
            // 0x1dca60: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCA90u;
            goto label_1dca90;
        }
    }
    ctx->pc = 0x1DCA64u;
    // 0x1dca64: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x1dca64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1dca68: 0x50430009  beql        $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCA68u;
    {
        const bool branch_taken_0x1dca68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dca68) {
            ctx->pc = 0x1DCA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCA68u;
            // 0x1dca6c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCA90u;
            goto label_1dca90;
        }
    }
    ctx->pc = 0x1DCA70u;
    // 0x1dca70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1dca70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1dca74: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DCA74u;
    {
        const bool branch_taken_0x1dca74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1dca74) {
            ctx->pc = 0x1DCA8Cu;
            goto label_1dca8c;
        }
    }
    ctx->pc = 0x1DCA7Cu;
    // 0x1dca7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCA7Cu;
    {
        const bool branch_taken_0x1dca7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dca7c) {
            ctx->pc = 0x1DCA8Cu;
            goto label_1dca8c;
        }
    }
    ctx->pc = 0x1DCA84u;
    // 0x1dca84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCA84u;
    {
        const bool branch_taken_0x1dca84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA84u;
        // 0x1dca88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca84) {
            ctx->pc = 0x1DCA94u;
            goto label_1dca94;
        }
    }
    ctx->pc = 0x1DCA8Cu;
label_1dca8c:
    // 0x1dca8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1dca8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dca90:
    // 0x1dca90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dca90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dca94:
    // 0x1dca94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCA94u;
    {
        const bool branch_taken_0x1dca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA94u;
        // 0x1dca98: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca94) {
            ctx->pc = 0x1DCAA4u;
            goto label_1dcaa4;
        }
    }
    ctx->pc = 0x1DCA9Cu;
label_1dca9c:
    // 0x1dca9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dca9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcaa0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dcaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1dcaa4:
    // 0x1dcaa4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcaa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCAA8u;
        // 0x1dcaac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCAB0u;
}
