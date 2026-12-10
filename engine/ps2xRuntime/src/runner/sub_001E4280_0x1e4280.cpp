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

// Function: sub_001E4280
// Address: 0x1e4280 - 0x1e42e0
void sub_001E4280_0x1e4280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4280_0x1e4280");
#endif

    switch (ctx->pc) {
        case 0x1e42acu: goto label_1e42ac;
        case 0x1e42c8u: goto label_1e42c8;
        default: break;
    }

    ctx->pc = 0x1e4280u;

    // 0x1e4280: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E4280u;
    {
        const bool branch_taken_0x1e4280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4280) {
            ctx->pc = 0x1E42C8u;
            goto label_1e42c8;
        }
    }
    ctx->pc = 0x1E4288u;
    // 0x1e4288: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e4288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e428c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1E428Cu;
    {
        const bool branch_taken_0x1e428c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e428c) {
            ctx->pc = 0x1E42C8u;
            goto label_1e42c8;
        }
    }
    ctx->pc = 0x1E4294u;
    // 0x1e4294: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1E4294u;
    {
        const bool branch_taken_0x1e4294 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1e4294) {
            ctx->pc = 0x1E42C8u;
            goto label_1e42c8;
        }
    }
    ctx->pc = 0x1E429Cu;
    // 0x1e429c: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x1e429cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1e42a0: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x1e42a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e42a4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E42A4u;
    {
        const bool branch_taken_0x1e42a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e42a4) {
            ctx->pc = 0x1E42C8u;
            goto label_1e42c8;
        }
    }
    ctx->pc = 0x1E42ACu;
label_1e42ac:
    // 0x1e42ac: 0x5182b  sltu        $v1, $zero, $a1
    ctx->pc = 0x1e42acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e42b0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1e42b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1e42b4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E42B4u;
    {
        const bool branch_taken_0x1e42b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e42b4) {
            ctx->pc = 0x1E42CCu;
            goto label_1e42cc;
        }
    }
    ctx->pc = 0x1E42BCu;
    // 0x1e42bc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1e42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1e42c0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E42C0u;
    {
        const bool branch_taken_0x1e42c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E42C0u;
        // 0x1e42c4: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e42c0) {
            ctx->pc = 0x1E42ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e42ac;
        }
    }
    ctx->pc = 0x1E42C8u;
label_1e42c8:
    // 0x1e42c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e42c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e42cc:
    // 0x1e42cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1E42CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E42CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E42D4u;
    // 0x1e42d4: 0x0  nop
    ctx->pc = 0x1e42d4u;
    // NOP
    // 0x1e42d8: 0x0  nop
    ctx->pc = 0x1e42d8u;
    // NOP
    // 0x1e42dc: 0x0  nop
    ctx->pc = 0x1e42dcu;
    // NOP
    ctx->pc = 0x1e42e0u;
}
