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

// Function: sub_0030E0F0
// Address: 0x30e0f0 - 0x30e140
void sub_0030E0F0_0x30e0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E0F0_0x30e0f0");
#endif

    switch (ctx->pc) {
        case 0x30e11cu: goto label_30e11c;
        case 0x30e124u: goto label_30e124;
        default: break;
    }

    ctx->pc = 0x30e0f0u;

    // 0x30e0f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x30e0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x30e0f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30e0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x30e0f8: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x30e0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30e0fc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x30e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x30e100: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30E100u;
    {
        const bool branch_taken_0x30e100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e100) {
            ctx->pc = 0x30E11Cu;
            goto label_30e11c;
        }
    }
    ctx->pc = 0x30E108u;
    // 0x30e108: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x30e108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x30e10c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30e10cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e110: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x30e110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x30e114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x30E114u;
    {
        const bool branch_taken_0x30e114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E114u;
        // 0x30e118: 0xaca30014  sw          $v1, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e114) {
            ctx->pc = 0x30E128u;
            goto label_30e128;
        }
    }
    ctx->pc = 0x30E11Cu;
label_30e11c:
    // 0x30e11c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30E11Cu;
    SET_GPR_U32(ctx, 31, 0x30E124u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30E11Cu, 0x30E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E124u;
label_30e124:
    // 0x30e124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30e124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30e128:
    // 0x30e128: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30e128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30e12c: 0x3e00008  jr          $ra
    ctx->pc = 0x30E12Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E12Cu;
        // 0x30e130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E12Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E134u;
    // 0x30e134: 0x0  nop
    ctx->pc = 0x30e134u;
    // NOP
    // 0x30e138: 0x0  nop
    ctx->pc = 0x30e138u;
    // NOP
    // 0x30e13c: 0x0  nop
    ctx->pc = 0x30e13cu;
    // NOP
    ctx->pc = 0x30e140u;
}
