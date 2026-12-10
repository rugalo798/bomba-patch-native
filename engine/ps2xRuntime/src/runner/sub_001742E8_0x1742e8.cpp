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

// Function: sub_001742E8
// Address: 0x1742e8 - 0x174338
void sub_001742E8_0x1742e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001742E8_0x1742e8");
#endif

    switch (ctx->pc) {
        case 0x17431cu: goto label_17431c;
        default: break;
    }

    ctx->pc = 0x1742e8u;

    // 0x1742e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1742e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1742ec: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1742ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1742f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1742f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1742f4: 0x245089d4  addiu       $s0, $v0, -0x762C
    ctx->pc = 0x1742f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937044));
    // 0x1742f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1742f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1742fc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1742fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x174300: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x174300u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3789D4u));
    // 0x174304: 0x246389d0  addiu       $v1, $v1, -0x7630
    ctx->pc = 0x174304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937040));
    // 0x174308: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x174308u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3789D0u));
    // 0x17430c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17430Cu;
    {
        const bool branch_taken_0x17430c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x174310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17430Cu;
        // 0x174310: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17430c) {
            ctx->pc = 0x174324u;
            goto label_174324;
        }
    }
    ctx->pc = 0x174314u;
    // 0x174314: 0xc05a6b0  jal         func_169AC0
    ctx->pc = 0x174314u;
    SET_GPR_U32(ctx, 31, 0x17431Cu);
    ctx->pc = 0x169AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169AC0u, 0x174314u, 0x17431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17431Cu;
label_17431c:
    // 0x17431c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x17431cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x174320: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x174320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_174324:
    // 0x174324: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x174324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x174328: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x174328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x17432c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x17432cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174330: 0x3e00008  jr          $ra
    ctx->pc = 0x174330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174330u;
        // 0x174334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174338u;
}
