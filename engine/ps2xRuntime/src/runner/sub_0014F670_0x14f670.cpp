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

// Function: sub_0014F670
// Address: 0x14f670 - 0x14f6b0
void sub_0014F670_0x14f670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F670_0x14f670");
#endif

    ctx->pc = 0x14f670u;

    // 0x14f670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f674: 0xa22804  sllv        $a1, $v0, $a1
    ctx->pc = 0x14f674u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x14f678: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f67c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f680: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f684: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f688: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f68c: 0x2442cf60  addiu       $v0, $v0, -0x30A0
    ctx->pc = 0x14f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954848));
    // 0x14f690: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f698: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14f698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f69c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x14f69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x14f6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x14F6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F6A0u;
        // 0x14f6a4: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F6A8u;
    // 0x14f6a8: 0x0  nop
    ctx->pc = 0x14f6a8u;
    // NOP
    // 0x14f6ac: 0x0  nop
    ctx->pc = 0x14f6acu;
    // NOP
    ctx->pc = 0x14f6b0u;
}
