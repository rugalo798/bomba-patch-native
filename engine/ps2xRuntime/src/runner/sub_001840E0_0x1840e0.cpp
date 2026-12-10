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

// Function: sub_001840E0
// Address: 0x1840e0 - 0x184130
void sub_001840E0_0x1840e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001840E0_0x1840e0");
#endif

    switch (ctx->pc) {
        case 0x1840fcu: goto label_1840fc;
        case 0x184110u: goto label_184110;
        default: break;
    }

    ctx->pc = 0x1840e0u;

    // 0x1840e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1840e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1840e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1840e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1840e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1840e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1840ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1840ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1840f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1840f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1840f4: 0xc061128  jal         func_1844A0
    ctx->pc = 0x1840F4u;
    SET_GPR_U32(ctx, 31, 0x1840FCu);
    ctx->pc = 0x1840F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840F4u;
    // 0x1840f8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1844A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1844A0u, 0x1840F4u, 0x1840FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840FCu;
label_1840fc:
    // 0x1840fc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1840FCu;
    {
        const bool branch_taken_0x1840fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1840fc) {
            ctx->pc = 0x184100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1840FCu;
            // 0x184100: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184114u;
            goto label_184114;
        }
    }
    ctx->pc = 0x184104u;
    // 0x184104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x184104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184108: 0xc0611b0  jal         func_1846C0
    ctx->pc = 0x184108u;
    SET_GPR_U32(ctx, 31, 0x184110u);
    ctx->pc = 0x18410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184108u;
    // 0x18410c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1846C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1846C0u, 0x184108u, 0x184110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184110u;
label_184110:
    // 0x184110: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_184114:
    // 0x184114: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x184114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184118: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18411c: 0x3e00008  jr          $ra
    ctx->pc = 0x18411Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18411Cu;
        // 0x184120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18411Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184124u;
    // 0x184124: 0x0  nop
    ctx->pc = 0x184124u;
    // NOP
    // 0x184128: 0x0  nop
    ctx->pc = 0x184128u;
    // NOP
    // 0x18412c: 0x0  nop
    ctx->pc = 0x18412cu;
    // NOP
    ctx->pc = 0x184130u;
}
