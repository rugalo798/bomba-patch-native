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

// Function: sub_00146300
// Address: 0x146300 - 0x146330
void sub_00146300_0x146300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146300_0x146300");
#endif

    switch (ctx->pc) {
        case 0x146314u: goto label_146314;
        case 0x14631cu: goto label_14631c;
        default: break;
    }

    ctx->pc = 0x146300u;

    // 0x146300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x146300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x146304: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x146304u;
    {
        const bool branch_taken_0x146304 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x146308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146304u;
        // 0x146308: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146304) {
            ctx->pc = 0x146314u;
            goto label_146314;
        }
    }
    ctx->pc = 0x14630Cu;
    // 0x14630c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14630Cu;
    {
        const bool branch_taken_0x14630c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14630Cu;
        // 0x146310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14630c) {
            ctx->pc = 0x14631Cu;
            goto label_14631c;
        }
    }
    ctx->pc = 0x146314u;
label_146314:
    // 0x146314: 0xc050230  jal         func_1408C0
    ctx->pc = 0x146314u;
    SET_GPR_U32(ctx, 31, 0x14631Cu);
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x146314u, 0x14631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14631Cu;
label_14631c:
    // 0x14631c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14631cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146320: 0x3e00008  jr          $ra
    ctx->pc = 0x146320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146320u;
        // 0x146324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146328u;
    // 0x146328: 0x0  nop
    ctx->pc = 0x146328u;
    // NOP
    // 0x14632c: 0x0  nop
    ctx->pc = 0x14632cu;
    // NOP
    ctx->pc = 0x146330u;
}
