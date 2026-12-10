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

// Function: sub_001459C0
// Address: 0x1459c0 - 0x145a20
void sub_001459C0_0x1459c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001459C0_0x1459c0");
#endif

    switch (ctx->pc) {
        case 0x1459e0u: goto label_1459e0;
        case 0x145a04u: goto label_145a04;
        case 0x145a10u: goto label_145a10;
        case 0x1459d0u: goto label_1459d0;
        default: break;
    }

    ctx->pc = 0x1459c0u;

    // 0x1459c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1459C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1459C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1459C8u;
    // 0x1459c8: 0x0  nop
    ctx->pc = 0x1459c8u;
    // NOP
    // 0x1459cc: 0x0  nop
    ctx->pc = 0x1459ccu;
    // NOP
label_1459d0:
    // 0x1459d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1459d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1459d4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1459d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1459d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1459d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1459dc: 0x8c64a8bc  lw          $a0, -0x5744($v1)
    ctx->pc = 0x1459dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4EA8BCu));
label_1459e0:
    // 0x1459e0: 0x94830020  lhu         $v1, 0x20($a0)
    ctx->pc = 0x1459e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1459e4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1459E4u;
    {
        const bool branch_taken_0x1459e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1459E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1459E4u;
        // 0x1459e8: 0x8c89000c  lw          $t1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1459e4) {
            ctx->pc = 0x145A08u;
            goto label_145a08;
        }
    }
    ctx->pc = 0x1459ECu;
    // 0x1459ec: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1459ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1459f0: 0x2463a8b0  addiu       $v1, $v1, -0x5750
    ctx->pc = 0x1459f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944944));
    // 0x1459f4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1459F4u;
    {
        const bool branch_taken_0x1459f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1459f4) {
            ctx->pc = 0x145A10u;
            goto label_145a10;
        }
    }
    ctx->pc = 0x1459FCu;
    // 0x1459fc: 0xc051624  jal         func_145890
    ctx->pc = 0x1459FCu;
    SET_GPR_U32(ctx, 31, 0x145A04u);
    ctx->pc = 0x145890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145890u, 0x1459FCu, 0x145A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A04u;
label_145a04:
    // 0x145a04: 0x0  nop
    ctx->pc = 0x145a04u;
    // NOP
label_145a08:
    // 0x145a08: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x145A08u;
    {
        const bool branch_taken_0x145a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A08u;
        // 0x145a0c: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a08) {
            ctx->pc = 0x1459E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1459e0;
        }
    }
    ctx->pc = 0x145A10u;
label_145a10:
    // 0x145a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x145a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145a14: 0x3e00008  jr          $ra
    ctx->pc = 0x145A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A14u;
        // 0x145a18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145A1Cu;
    // 0x145a1c: 0x0  nop
    ctx->pc = 0x145a1cu;
    // NOP
    ctx->pc = 0x145a20u;
}
