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

// Function: sub_00166188
// Address: 0x166188 - 0x1661f0
void sub_00166188_0x166188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166188_0x166188");
#endif

    switch (ctx->pc) {
        case 0x1661a8u: goto label_1661a8;
        default: break;
    }

    ctx->pc = 0x166188u;

    // 0x166188: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x166188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x16618c: 0x24a2dec0  addiu       $v0, $a1, -0x2140
    ctx->pc = 0x16618cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958784));
    // 0x166190: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x166190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x166194: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x166194u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EDEC4u));
    // 0x166198: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x166198u;
    {
        const bool branch_taken_0x166198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166198u;
        // 0x16619c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166198) {
            ctx->pc = 0x1661CCu;
            goto label_1661cc;
        }
    }
    ctx->pc = 0x1661A0u;
    // 0x1661a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1661a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1661a4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1661a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1661a8:
    // 0x1661a8: 0x28820028  slti        $v0, $a0, 0x28
    ctx->pc = 0x1661a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x1661ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1661ACu;
    {
        const bool branch_taken_0x1661ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1661B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661ACu;
        // 0x1661b0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661ac) {
            ctx->pc = 0x1661CCu;
            goto label_1661cc;
        }
    }
    ctx->pc = 0x1661B4u;
    // 0x1661b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1661b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1661b8: 0x0  nop
    ctx->pc = 0x1661b8u;
    // NOP
    // 0x1661bc: 0x0  nop
    ctx->pc = 0x1661bcu;
    // NOP
    // 0x1661c0: 0x0  nop
    ctx->pc = 0x1661c0u;
    // NOP
    // 0x1661c4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1661C4u;
    {
        const bool branch_taken_0x1661c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1661c4) {
            ctx->pc = 0x1661C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1661C4u;
            // 0x1661c8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1661A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1661a8;
        }
    }
    ctx->pc = 0x1661CCu;
label_1661cc:
    // 0x1661cc: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x1661ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1661d0: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1661D0u;
    {
        const bool branch_taken_0x1661d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1661D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661D0u;
        // 0x1661d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661d0) {
            ctx->pc = 0x1661E4u;
            goto label_1661e4;
        }
    }
    ctx->pc = 0x1661D8u;
    // 0x1661d8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1661d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1661dc: 0x24a2dec0  addiu       $v0, $a1, -0x2140
    ctx->pc = 0x1661dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958784));
    // 0x1661e0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1661e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1661e4:
    // 0x1661e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1661E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1661E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1661ECu;
    // 0x1661ec: 0x0  nop
    ctx->pc = 0x1661ecu;
    // NOP
    ctx->pc = 0x1661f0u;
}
