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

// Function: sub_0014F630
// Address: 0x14f630 - 0x14f670
void sub_0014F630_0x14f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F630_0x14f630");
#endif

    ctx->pc = 0x14f630u;

    // 0x14f630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14f630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14f634: 0xa22804  sllv        $a1, $v0, $a1
    ctx->pc = 0x14f634u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x14f638: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14f638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14f63c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14f640: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14f640u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14f644: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14f644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14f648: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14f648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14f64c: 0x2442cf64  addiu       $v0, $v0, -0x309C
    ctx->pc = 0x14f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954852));
    // 0x14f650: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x14f650u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14f654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14f654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14f658: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x14f658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14f65c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x14f65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x14f660: 0x3e00008  jr          $ra
    ctx->pc = 0x14F660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F660u;
        // 0x14f664: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F668u;
    // 0x14f668: 0x0  nop
    ctx->pc = 0x14f668u;
    // NOP
    // 0x14f66c: 0x0  nop
    ctx->pc = 0x14f66cu;
    // NOP
    ctx->pc = 0x14f670u;
}
