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

// Function: sub_001E2950
// Address: 0x1e2950 - 0x1e2990
void sub_001E2950_0x1e2950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E2950_0x1e2950");
#endif

    switch (ctx->pc) {
        case 0x1e2958u: goto label_1e2958;
        default: break;
    }

    ctx->pc = 0x1e2950u;

    // 0x1e2950: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E2950u;
    {
        const bool branch_taken_0x1e2950 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1E2954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2950u;
        // 0x1e2954: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2950) {
            ctx->pc = 0x1E2978u;
            goto label_1e2978;
        }
    }
    ctx->pc = 0x1E2958u;
label_1e2958:
    // 0x1e2958: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x1e2958u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e295c: 0x0  nop
    ctx->pc = 0x1e295cu;
    // NOP
    // 0x1e2960: 0x0  nop
    ctx->pc = 0x1e2960u;
    // NOP
    // 0x1e2964: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E2964u;
    {
        const bool branch_taken_0x1e2964 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2964) {
            ctx->pc = 0x1E297Cu;
            goto label_1e297c;
        }
    }
    ctx->pc = 0x1E296Cu;
    // 0x1e296c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E296Cu;
    {
        const bool branch_taken_0x1e296c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E296Cu;
        // 0x1e2970: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e296c) {
            ctx->pc = 0x1E2958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2958;
        }
    }
    ctx->pc = 0x1E2974u;
    // 0x1e2974: 0x0  nop
    ctx->pc = 0x1e2974u;
    // NOP
label_1e2978:
    // 0x1e2978: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e2978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e297c:
    // 0x1e297c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E297Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E297Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2984u;
    // 0x1e2984: 0x0  nop
    ctx->pc = 0x1e2984u;
    // NOP
    // 0x1e2988: 0x0  nop
    ctx->pc = 0x1e2988u;
    // NOP
    // 0x1e298c: 0x0  nop
    ctx->pc = 0x1e298cu;
    // NOP
    ctx->pc = 0x1e2990u;
}
