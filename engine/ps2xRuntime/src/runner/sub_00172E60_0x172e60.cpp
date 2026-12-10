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

// Function: sub_00172E60
// Address: 0x172e60 - 0x172ea8
void sub_00172E60_0x172e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172E60_0x172e60");
#endif

    switch (ctx->pc) {
        case 0x172e80u: goto label_172e80;
        case 0x172e8cu: goto label_172e8c;
        case 0x172e94u: goto label_172e94;
        default: break;
    }

    ctx->pc = 0x172e60u;

    // 0x172e60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x172e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x172e64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x172e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e68: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x172e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x172e6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x172e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e74: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x172e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x172e78: 0xc070482  jal         func_1C1208
    ctx->pc = 0x172E78u;
    SET_GPR_U32(ctx, 31, 0x172E80u);
    ctx->pc = 0x172E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E78u;
    // 0x172e7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x172E78u, 0x172E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172E80u;
label_172e80:
    // 0x172e80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x172e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e84: 0xc04841c  jal         func_121070
    ctx->pc = 0x172E84u;
    SET_GPR_U32(ctx, 31, 0x172E8Cu);
    ctx->pc = 0x172E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E84u;
    // 0x172e88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x172E84u, 0x172E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172E8Cu;
label_172e8c:
    // 0x172e8c: 0xc05c602  jal         func_171808
    ctx->pc = 0x172E8Cu;
    SET_GPR_U32(ctx, 31, 0x172E94u);
    ctx->pc = 0x172E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E8Cu;
    // 0x172e90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171808u, 0x172E8Cu, 0x172E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172E94u;
label_172e94:
    // 0x172e94: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x172e94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x172e98: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x172e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x172e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x172E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172E9Cu;
        // 0x172ea0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172EA4u;
    // 0x172ea4: 0x0  nop
    ctx->pc = 0x172ea4u;
    // NOP
    ctx->pc = 0x172ea8u;
}
