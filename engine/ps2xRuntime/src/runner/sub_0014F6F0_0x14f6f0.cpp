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

// Function: sub_0014F6F0
// Address: 0x14f6f0 - 0x14f730
void sub_0014F6F0_0x14f6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F6F0_0x14f6f0");
#endif

    ctx->pc = 0x14f6f0u;

    // 0x14f6f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f6f4: 0xa22804  sllv        $a1, $v0, $a1
    ctx->pc = 0x14f6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x14f6f8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f6fc: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f700: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f700u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f704: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f708: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f70c: 0x2442cf58  addiu       $v0, $v0, -0x30A8
    ctx->pc = 0x14f70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954840));
    // 0x14f710: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f714: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f718: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14f718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f71c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x14f71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x14f720: 0x3e00008  jr          $ra
    ctx->pc = 0x14F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F720u;
        // 0x14f724: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F728u;
    // 0x14f728: 0x0  nop
    ctx->pc = 0x14f728u;
    // NOP
    // 0x14f72c: 0x0  nop
    ctx->pc = 0x14f72cu;
    // NOP
    ctx->pc = 0x14f730u;
}
