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

// Function: sub_00135360
// Address: 0x135360 - 0x1353d0
void sub_00135360_0x135360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135360_0x135360");
#endif

    switch (ctx->pc) {
        case 0x1353a0u: goto label_1353a0;
        case 0x1353a8u: goto label_1353a8;
        case 0x1353b0u: goto label_1353b0;
        case 0x1353b8u: goto label_1353b8;
        default: break;
    }

    ctx->pc = 0x135360u;

    // 0x135360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x135360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x135364: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x135364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x135368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x135368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13536c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13536cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x135370: 0x8c63cbb0  lw          $v1, -0x3450($v1)
    ctx->pc = 0x135370u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBB0u));
    // 0x135374: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x135374u;
    {
        const bool branch_taken_0x135374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x135378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135374u;
        // 0x135378: 0x24a5cba0  addiu       $a1, $a1, -0x3460 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135374) {
            ctx->pc = 0x1353B8u;
            goto label_1353b8;
        }
    }
    ctx->pc = 0x13537Cu;
    // 0x13537c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x13537cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x135380: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x135380u;
    {
        const bool branch_taken_0x135380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x135380) {
            ctx->pc = 0x1353A8u;
            goto label_1353a8;
        }
    }
    ctx->pc = 0x135388u;
    // 0x135388: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x135388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x13538c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13538Cu;
    {
        const bool branch_taken_0x13538c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13538c) {
            ctx->pc = 0x1353A8u;
            goto label_1353a8;
        }
    }
    ctx->pc = 0x135394u;
    // 0x135394: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x135394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x135398: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135398u;
    {
        const bool branch_taken_0x135398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x135398) {
            ctx->pc = 0x1353A8u;
            goto label_1353a8;
        }
    }
    ctx->pc = 0x1353A0u;
label_1353a0:
    // 0x1353a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1353A0u;
    {
        const bool branch_taken_0x1353a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1353A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353A0u;
        // 0x1353a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1353a0) {
            ctx->pc = 0x1353BCu;
            goto label_1353bc;
        }
    }
    ctx->pc = 0x1353A8u;
label_1353a8:
    // 0x1353a8: 0xc04d4f4  jal         func_1353D0
    ctx->pc = 0x1353A8u;
    SET_GPR_U32(ctx, 31, 0x1353B0u);
    ctx->pc = 0x1353D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1353D0u, 0x1353A8u, 0x1353B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1353B0u;
label_1353b0:
    // 0x1353b0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1353B0u;
    {
        const bool branch_taken_0x1353b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1353b0) {
            ctx->pc = 0x1353A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1353a0;
        }
    }
    ctx->pc = 0x1353B8u;
label_1353b8:
    // 0x1353b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1353b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1353bc:
    // 0x1353bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1353BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1353C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1353BCu;
        // 0x1353c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1353BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1353C4u;
    // 0x1353c4: 0x0  nop
    ctx->pc = 0x1353c4u;
    // NOP
    // 0x1353c8: 0x0  nop
    ctx->pc = 0x1353c8u;
    // NOP
    // 0x1353cc: 0x0  nop
    ctx->pc = 0x1353ccu;
    // NOP
    ctx->pc = 0x1353d0u;
}
