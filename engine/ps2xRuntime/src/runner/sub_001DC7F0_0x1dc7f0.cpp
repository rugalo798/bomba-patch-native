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

// Function: sub_001DC7F0
// Address: 0x1dc7f0 - 0x1dc840
void sub_001DC7F0_0x1dc7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC7F0_0x1dc7f0");
#endif

    switch (ctx->pc) {
        case 0x1dc808u: goto label_1dc808;
        case 0x1dc810u: goto label_1dc810;
        case 0x1dc818u: goto label_1dc818;
        case 0x1dc820u: goto label_1dc820;
        case 0x1dc828u: goto label_1dc828;
        default: break;
    }

    ctx->pc = 0x1dc7f0u;

    // 0x1dc7f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc7f4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1dc7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1dc7f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc7fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc800: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC800u;
    {
        const bool branch_taken_0x1dc800 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DC804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC800u;
        // 0x1dc804: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc800) {
            ctx->pc = 0x1DC810u;
            goto label_1dc810;
        }
    }
    ctx->pc = 0x1DC808u;
label_1dc808:
    // 0x1dc808: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC808u;
    {
        const bool branch_taken_0x1dc808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC808u;
        // 0x1dc80c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc808) {
            ctx->pc = 0x1DC828u;
            goto label_1dc828;
        }
    }
    ctx->pc = 0x1DC810u;
label_1dc810:
    // 0x1dc810: 0xc040de4  jal         func_103790
    ctx->pc = 0x1DC810u;
    SET_GPR_U32(ctx, 31, 0x1DC818u);
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1DC810u, 0x1DC818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC818u;
label_1dc818:
    // 0x1dc818: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1DC818u;
    SET_GPR_U32(ctx, 31, 0x1DC820u);
    ctx->pc = 0x1DC81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC818u;
    // 0x1dc81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1DC818u, 0x1DC820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC820u;
label_1dc820:
    // 0x1dc820: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DC820u;
    {
        const bool branch_taken_0x1dc820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc820) {
            ctx->pc = 0x1DC808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc808;
        }
    }
    ctx->pc = 0x1DC828u;
label_1dc828:
    // 0x1dc828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc82c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC82Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC82Cu;
        // 0x1dc830: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC82Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC834u;
    // 0x1dc834: 0x0  nop
    ctx->pc = 0x1dc834u;
    // NOP
    // 0x1dc838: 0x0  nop
    ctx->pc = 0x1dc838u;
    // NOP
    // 0x1dc83c: 0x0  nop
    ctx->pc = 0x1dc83cu;
    // NOP
    ctx->pc = 0x1dc840u;
}
