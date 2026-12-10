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

// Function: sub_0029B950
// Address: 0x29b950 - 0x29b990
void sub_0029B950_0x29b950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B950_0x29b950");
#endif

    switch (ctx->pc) {
        case 0x29b978u: goto label_29b978;
        default: break;
    }

    ctx->pc = 0x29b950u;

    // 0x29b950: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x29b950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29b954: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x29b954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29b958: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29b958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29b95c: 0x24421e64  addiu       $v0, $v0, 0x1E64
    ctx->pc = 0x29b95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7780));
    // 0x29b960: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29b960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29b964: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x29b964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29b968: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B968u;
    {
        const bool branch_taken_0x29b968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b968) {
            ctx->pc = 0x29B96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B968u;
            // 0x29b96c: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B978u;
            goto label_29b978;
        }
    }
    ctx->pc = 0x29B970u;
    // 0x29b970: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29B970u;
    {
        const bool branch_taken_0x29b970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B970u;
        // 0x29b974: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b970) {
            ctx->pc = 0x29B984u;
            goto label_29b984;
        }
    }
    ctx->pc = 0x29B978u;
label_29b978:
    // 0x29b978: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29b978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29b97c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x29b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29b980: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x29b980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_29b984:
    // 0x29b984: 0x3e00008  jr          $ra
    ctx->pc = 0x29B984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B98Cu;
    // 0x29b98c: 0x0  nop
    ctx->pc = 0x29b98cu;
    // NOP
    ctx->pc = 0x29b990u;
}
