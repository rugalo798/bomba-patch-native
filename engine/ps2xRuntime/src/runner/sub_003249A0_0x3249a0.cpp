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

// Function: sub_003249A0
// Address: 0x3249a0 - 0x3249f0
void sub_003249A0_0x3249a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003249A0_0x3249a0");
#endif

    switch (ctx->pc) {
        case 0x3249dcu: goto label_3249dc;
        default: break;
    }

    ctx->pc = 0x3249a0u;

    // 0x3249a0: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3249A0u;
    {
        const bool branch_taken_0x3249a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3249a0) {
            ctx->pc = 0x3249A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3249A0u;
            // 0x3249a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3249E0u;
            goto label_3249e0;
        }
    }
    ctx->pc = 0x3249A8u;
    // 0x3249a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3249a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3249ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3249acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3249b0: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3249B0u;
    {
        const bool branch_taken_0x3249b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3249b0) {
            ctx->pc = 0x3249B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3249B0u;
            // 0x3249b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3249E0u;
            goto label_3249e0;
        }
    }
    ctx->pc = 0x3249B8u;
    // 0x3249b8: 0x90830021  lbu         $v1, 0x21($a0)
    ctx->pc = 0x3249b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 33)));
    // 0x3249bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3249bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3249c0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3249C0u;
    {
        const bool branch_taken_0x3249c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3249c0) {
            ctx->pc = 0x3249DCu;
            goto label_3249dc;
        }
    }
    ctx->pc = 0x3249C8u;
    // 0x3249c8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3249c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3249cc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3249CCu;
    {
        const bool branch_taken_0x3249cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3249cc) {
            ctx->pc = 0x3249DCu;
            goto label_3249dc;
        }
    }
    ctx->pc = 0x3249D4u;
    // 0x3249d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3249D4u;
    {
        const bool branch_taken_0x3249d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3249D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3249D4u;
        // 0x3249d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3249d4) {
            ctx->pc = 0x3249E0u;
            goto label_3249e0;
        }
    }
    ctx->pc = 0x3249DCu;
label_3249dc:
    // 0x3249dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3249dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3249e0:
    // 0x3249e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3249E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3249E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3249E8u;
    // 0x3249e8: 0x0  nop
    ctx->pc = 0x3249e8u;
    // NOP
    // 0x3249ec: 0x0  nop
    ctx->pc = 0x3249ecu;
    // NOP
    ctx->pc = 0x3249f0u;
}
