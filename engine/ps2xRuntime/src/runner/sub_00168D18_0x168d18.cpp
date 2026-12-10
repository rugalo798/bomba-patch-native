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

// Function: sub_00168D18
// Address: 0x168d18 - 0x168d70
void sub_00168D18_0x168d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168D18_0x168d18");
#endif

    switch (ctx->pc) {
        case 0x168d2cu: goto label_168d2c;
        case 0x168d34u: goto label_168d34;
        case 0x168d50u: goto label_168d50;
        case 0x168d58u: goto label_168d58;
        default: break;
    }

    ctx->pc = 0x168d18u;

    // 0x168d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168d1c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168d20: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x168d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x168d24: 0xc05a2a2  jal         func_168A88
    ctx->pc = 0x168D24u;
    SET_GPR_U32(ctx, 31, 0x168D2Cu);
    ctx->pc = 0x168D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168D24u;
    // 0x168d28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168A88u, 0x168D24u, 0x168D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D2Cu;
label_168d2c:
    // 0x168d2c: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x168D2Cu;
    SET_GPR_U32(ctx, 31, 0x168D34u);
    ctx->pc = 0x168D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168D2Cu;
    // 0x168d30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x168D2Cu, 0x168D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D34u;
label_168d34:
    // 0x168d34: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168d38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x168d38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d3c: 0x2484c3f0  addiu       $a0, $a0, -0x3C10
    ctx->pc = 0x168d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951920));
    // 0x168d40: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x168D40u;
    {
        const bool branch_taken_0x168d40 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x168D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D40u;
        // 0x168d44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168d40) {
            ctx->pc = 0x168D50u;
            goto label_168d50;
        }
    }
    ctx->pc = 0x168D48u;
    // 0x168d48: 0xc042012  jal         func_108048
    ctx->pc = 0x168D48u;
    SET_GPR_U32(ctx, 31, 0x168D50u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x168D48u, 0x168D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D50u;
label_168d50:
    // 0x168d50: 0xc05a2b0  jal         func_168AC0
    ctx->pc = 0x168D50u;
    SET_GPR_U32(ctx, 31, 0x168D58u);
    ctx->pc = 0x168AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168AC0u, 0x168D50u, 0x168D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D58u;
label_168d58:
    // 0x168d58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x168d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x168d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168d60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168d60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168d64: 0x3e00008  jr          $ra
    ctx->pc = 0x168D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D64u;
        // 0x168d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168D6Cu;
    // 0x168d6c: 0x0  nop
    ctx->pc = 0x168d6cu;
    // NOP
    ctx->pc = 0x168d70u;
}
