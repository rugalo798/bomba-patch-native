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

// Function: sub_0012FBC0
// Address: 0x12fbc0 - 0x12fc10
void sub_0012FBC0_0x12fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012FBC0_0x12fbc0");
#endif

    switch (ctx->pc) {
        case 0x12fbd4u: goto label_12fbd4;
        case 0x12fbe4u: goto label_12fbe4;
        case 0x12fbf4u: goto label_12fbf4;
        case 0x12fbfcu: goto label_12fbfc;
        default: break;
    }

    ctx->pc = 0x12fbc0u;

    // 0x12fbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x12fbc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12fbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12fbc8: 0x8f829abc  lw          $v0, -0x6544($gp)
    ctx->pc = 0x12fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941372)));
    // 0x12fbcc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x12FBCCu;
    {
        const bool branch_taken_0x12fbcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12fbcc) {
            ctx->pc = 0x12FBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FBCCu;
            // 0x12fbd0: 0x8f829ab0  lw          $v0, -0x6550($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FBE4u;
            goto label_12fbe4;
        }
    }
    ctx->pc = 0x12FBD4u;
label_12fbd4:
    // 0x12fbd4: 0xf  sync
    ctx->pc = 0x12fbd4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x12fbd8: 0x42000038  ei
    ctx->pc = 0x12fbd8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x12fbdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12FBDCu;
    {
        const bool branch_taken_0x12fbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FBDCu;
        // 0x12fbe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fbdc) {
            ctx->pc = 0x12FBFCu;
            goto label_12fbfc;
        }
    }
    ctx->pc = 0x12FBE4u;
label_12fbe4:
    // 0x12fbe4: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x12fbe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x12fbe8: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x12fbe8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x12fbec: 0xc04cf5c  jal         func_133D70
    ctx->pc = 0x12FBECu;
    SET_GPR_U32(ctx, 31, 0x12FBF4u);
    ctx->pc = 0x12FBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FBECu;
    // 0x12fbf0: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133D70u, 0x12FBECu, 0x12FBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12FBF4u;
label_12fbf4:
    // 0x12fbf4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12FBF4u;
    {
        const bool branch_taken_0x12fbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FBF4u;
        // 0x12fbf8: 0xaf809abc  sw          $zero, -0x6544($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941372), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fbf4) {
            ctx->pc = 0x12FBD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12fbd4;
        }
    }
    ctx->pc = 0x12FBFCu;
label_12fbfc:
    // 0x12fbfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12fbfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12fc00: 0x3e00008  jr          $ra
    ctx->pc = 0x12FC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12FC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FC00u;
        // 0x12fc04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12FC08u;
    // 0x12fc08: 0x0  nop
    ctx->pc = 0x12fc08u;
    // NOP
    // 0x12fc0c: 0x0  nop
    ctx->pc = 0x12fc0cu;
    // NOP
    ctx->pc = 0x12fc10u;
}
