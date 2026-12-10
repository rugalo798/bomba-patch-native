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

// Function: sub_001722D0
// Address: 0x1722d0 - 0x172320
void sub_001722D0_0x1722d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001722D0_0x1722d0");
#endif

    switch (ctx->pc) {
        case 0x172300u: goto label_172300;
        default: break;
    }

    ctx->pc = 0x1722d0u;

    // 0x1722d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1722d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1722d4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x1722d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x1722d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1722d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1722dc: 0x24503bb8  addiu       $s0, $v0, 0x3BB8
    ctx->pc = 0x1722dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15288));
    // 0x1722e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1722e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x373BB8u));
    // 0x1722e4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1722E4u;
    {
        const bool branch_taken_0x1722e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1722E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1722E4u;
        // 0x1722e8: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1722e4) {
            ctx->pc = 0x172304u;
            goto label_172304;
        }
    }
    ctx->pc = 0x1722ECu;
    // 0x1722ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1722ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1722f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1722f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1722f4: 0x24843bc0  addiu       $a0, $a0, 0x3BC0
    ctx->pc = 0x1722f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15296));
    // 0x1722f8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1722F8u;
    SET_GPR_U32(ctx, 31, 0x172300u);
    ctx->pc = 0x1722FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1722F8u;
    // 0x1722fc: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1722F8u, 0x172300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172300u;
label_172300:
    // 0x172300: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x172300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_172304:
    // 0x172304: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x172304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x172308: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x17230c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x17230cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x172310: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172310u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172314: 0x3e00008  jr          $ra
    ctx->pc = 0x172314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172314u;
        // 0x172318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17231Cu;
    // 0x17231c: 0x0  nop
    ctx->pc = 0x17231cu;
    // NOP
    ctx->pc = 0x172320u;
}
