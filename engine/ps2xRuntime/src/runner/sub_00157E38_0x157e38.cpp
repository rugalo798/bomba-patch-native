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

// Function: sub_00157E38
// Address: 0x157e38 - 0x157e90
void sub_00157E38_0x157e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157E38_0x157e38");
#endif

    switch (ctx->pc) {
        case 0x157e58u: goto label_157e58;
        case 0x157e5cu: goto label_157e5c;
        default: break;
    }

    ctx->pc = 0x157e38u;

    // 0x157e38: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x157e38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x157e3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x157e3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157e40: 0x24c3a8d0  addiu       $v1, $a2, -0x5730
    ctx->pc = 0x157e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944976));
    // 0x157e44: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x157e44u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x35A8D0u));
    // 0x157e48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x157E48u;
    {
        const bool branch_taken_0x157e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E48u;
        // 0x157e4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157e48) {
            ctx->pc = 0x157E58u;
            goto label_157e58;
        }
    }
    ctx->pc = 0x157E50u;
    // 0x157e50: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x157E50u;
    {
        const bool branch_taken_0x157e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E50u;
        // 0x157e54: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157e50) {
            ctx->pc = 0x157E88u;
            goto label_157e88;
        }
    }
    ctx->pc = 0x157E58u;
label_157e58:
    // 0x157e58: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x157e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_157e5c:
    // 0x157e5c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x157e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x157e60: 0x28a30010  slti        $v1, $a1, 0x10
    ctx->pc = 0x157e60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x157e64: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x157E64u;
    {
        const bool branch_taken_0x157e64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x157E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E64u;
        // 0x157e68: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157e64) {
            ctx->pc = 0x157E88u;
            goto label_157e88;
        }
    }
    ctx->pc = 0x157E6Cu;
    // 0x157e6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x157e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x157e70: 0x24c3a8d0  addiu       $v1, $a2, -0x5730
    ctx->pc = 0x157e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944976));
    // 0x157e74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x157e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x157e78: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x157e78u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157e7c: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x157E7Cu;
    {
        const bool branch_taken_0x157e7c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x157e7c) {
            ctx->pc = 0x157E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x157E7Cu;
            // 0x157e80: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x157E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_157e5c;
        }
    }
    ctx->pc = 0x157E84u;
    // 0x157e84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x157e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_157e88:
    // 0x157e88: 0x3e00008  jr          $ra
    ctx->pc = 0x157E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157E88u;
        // 0x157e8c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157E90u;
}
