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

// Function: sub_0031D110
// Address: 0x31d110 - 0x31d150
void sub_0031D110_0x31d110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D110_0x31d110");
#endif

    switch (ctx->pc) {
        case 0x31d13cu: goto label_31d13c;
        default: break;
    }

    ctx->pc = 0x31d110u;

    // 0x31d110: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31d110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31d114: 0x50c20009  beql        $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31D114u;
    {
        const bool branch_taken_0x31d114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d114) {
            ctx->pc = 0x31D118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D114u;
            // 0x31d118: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D13Cu;
            goto label_31d13c;
        }
    }
    ctx->pc = 0x31D11Cu;
    // 0x31d11c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x31d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x31d120: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x31d120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x31d124: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x31d124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x31d128: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x31d128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x31d12c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d130: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x31d130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x31d134: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31D134u;
    {
        const bool branch_taken_0x31d134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D134u;
        // 0x31d138: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d134) {
            ctx->pc = 0x31D140u;
            goto label_31d140;
        }
    }
    ctx->pc = 0x31D13Cu;
label_31d13c:
    // 0x31d13c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31d13cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31d140:
    // 0x31d140: 0x3e00008  jr          $ra
    ctx->pc = 0x31D140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D148u;
    // 0x31d148: 0x0  nop
    ctx->pc = 0x31d148u;
    // NOP
    // 0x31d14c: 0x0  nop
    ctx->pc = 0x31d14cu;
    // NOP
    ctx->pc = 0x31d150u;
}
