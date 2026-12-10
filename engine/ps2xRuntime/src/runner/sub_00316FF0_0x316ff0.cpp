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

// Function: sub_00316FF0
// Address: 0x316ff0 - 0x317040
void sub_00316FF0_0x316ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00316FF0_0x316ff0");
#endif

    switch (ctx->pc) {
        case 0x317018u: goto label_317018;
        default: break;
    }

    ctx->pc = 0x316ff0u;

    // 0x316ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x316ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x316ff4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x316ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x316ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x316ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x316ffc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x316ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x317000: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x317000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317004: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x317004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317008: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x317008u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31700c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x31700cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x317010: 0xc098e04  jal         func_263810
    ctx->pc = 0x317010u;
    SET_GPR_U32(ctx, 31, 0x317018u);
    ctx->pc = 0x317014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317010u;
    // 0x317014: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x317010u, 0x317018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317018u;
label_317018:
    // 0x317018: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x317018u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31701c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31701Cu;
    {
        const bool branch_taken_0x31701c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31701c) {
            ctx->pc = 0x317030u;
            goto label_317030;
        }
    }
    ctx->pc = 0x317024u;
    // 0x317024: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x317024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x317028: 0x8c42b958  lw          $v0, -0x46A8($v0)
    ctx->pc = 0x317028u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5CB958u));
    // 0x31702c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31702cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_317030:
    // 0x317030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x317030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x317034: 0x3e00008  jr          $ra
    ctx->pc = 0x317034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x317038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317034u;
        // 0x317038: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31703Cu;
    // 0x31703c: 0x0  nop
    ctx->pc = 0x31703cu;
    // NOP
    ctx->pc = 0x317040u;
}
