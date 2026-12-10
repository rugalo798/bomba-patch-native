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

// Function: sub_003249F0
// Address: 0x3249f0 - 0x324a20
void sub_003249F0_0x3249f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003249F0_0x3249f0");
#endif

    ctx->pc = 0x3249f0u;

    // 0x3249f0: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3249F0u;
    {
        const bool branch_taken_0x3249f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3249f0) {
            ctx->pc = 0x3249F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3249F0u;
            // 0x3249f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324A14u;
            goto label_324a14;
        }
    }
    ctx->pc = 0x3249F8u;
    // 0x3249f8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3249f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3249fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3249fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x324a00: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x324A00u;
    {
        const bool branch_taken_0x324a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x324a00) {
            ctx->pc = 0x324A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x324A00u;
            // 0x324a04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324A14u;
            goto label_324a14;
        }
    }
    ctx->pc = 0x324A08u;
    // 0x324a08: 0x90820021  lbu         $v0, 0x21($a0)
    ctx->pc = 0x324a08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x324a0c: 0x38420010  xori        $v0, $v0, 0x10
    ctx->pc = 0x324a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)16);
    // 0x324a10: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x324a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_324a14:
    // 0x324a14: 0x3e00008  jr          $ra
    ctx->pc = 0x324A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324A1Cu;
    // 0x324a1c: 0x0  nop
    ctx->pc = 0x324a1cu;
    // NOP
    ctx->pc = 0x324a20u;
}
