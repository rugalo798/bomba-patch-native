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

// Function: sub_0016BD88
// Address: 0x16bd88 - 0x16bdc0
void sub_0016BD88_0x16bd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BD88_0x16bd88");
#endif

    switch (ctx->pc) {
        case 0x16bd98u: goto label_16bd98;
        default: break;
    }

    ctx->pc = 0x16bd88u;

    // 0x16bd88: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16bd8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16bd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16bd90: 0x24439ba0  addiu       $v1, $v0, -0x6460
    ctx->pc = 0x16bd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941600));
    // 0x16bd94: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x16bd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_16bd98:
    // 0x16bd98: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x16bd98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16bd9c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x16bd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x16bda0: 0x38420000  xori        $v0, $v0, 0x0
    ctx->pc = 0x16bda0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)0);
    // 0x16bda4: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x16bda4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x16bda8: 0x0  nop
    ctx->pc = 0x16bda8u;
    // NOP
    // 0x16bdac: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16BDACu;
    {
        const bool branch_taken_0x16bdac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16BDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDACu;
        // 0x16bdb0: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bdac) {
            ctx->pc = 0x16BD98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16bd98;
        }
    }
    ctx->pc = 0x16BDB4u;
    // 0x16bdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x16BDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BDB4u;
        // 0x16bdb8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BDBCu;
    // 0x16bdbc: 0x0  nop
    ctx->pc = 0x16bdbcu;
    // NOP
    ctx->pc = 0x16bdc0u;
}
