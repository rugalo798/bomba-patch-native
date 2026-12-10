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

// Function: sub_001E82E0
// Address: 0x1e82e0 - 0x1e8330
void sub_001E82E0_0x1e82e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E82E0_0x1e82e0");
#endif

    switch (ctx->pc) {
        case 0x1e830cu: goto label_1e830c;
        case 0x1e8324u: goto label_1e8324;
        default: break;
    }

    ctx->pc = 0x1e82e0u;

    // 0x1e82e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e82e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e82e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e82e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e82e8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x1e82e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1e82ec: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E82ECu;
    {
        const bool branch_taken_0x1e82ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e82ec) {
            ctx->pc = 0x1E8324u;
            goto label_1e8324;
        }
    }
    ctx->pc = 0x1E82F4u;
    // 0x1e82f4: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x1e82f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x1e82f8: 0x90a30079  lbu         $v1, 0x79($a1)
    ctx->pc = 0x1e82f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 121)));
    // 0x1e82fc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E82FCu;
    {
        const bool branch_taken_0x1e82fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e82fc) {
            ctx->pc = 0x1E830Cu;
            goto label_1e830c;
        }
    }
    ctx->pc = 0x1E8304u;
    // 0x1e8304: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8304u;
    {
        const bool branch_taken_0x1e8304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8304u;
        // 0x1e8308: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8304) {
            ctx->pc = 0x1E8328u;
            goto label_1e8328;
        }
    }
    ctx->pc = 0x1E830Cu;
label_1e830c:
    // 0x1e830c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1e830cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1e8310: 0x8ca20058  lw          $v0, 0x58($a1)
    ctx->pc = 0x1e8310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x1e8314: 0x8c63001c  lw          $v1, 0x1C($v1)
    ctx->pc = 0x1e8314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1e8318: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x1e8318u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x1e831c: 0xc0753e0  jal         func_1D4F80
    ctx->pc = 0x1E831Cu;
    SET_GPR_U32(ctx, 31, 0x1E8324u);
    ctx->pc = 0x1E8320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E831Cu;
    // 0x1e8320: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4F80u, 0x1E831Cu, 0x1E8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8324u;
label_1e8324:
    // 0x1e8324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e8324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e8328:
    // 0x1e8328: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8328u;
        // 0x1e832c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8330u;
}
