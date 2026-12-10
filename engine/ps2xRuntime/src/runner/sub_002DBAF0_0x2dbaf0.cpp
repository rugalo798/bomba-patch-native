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

// Function: sub_002DBAF0
// Address: 0x2dbaf0 - 0x2dbb40
void sub_002DBAF0_0x2dbaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBAF0_0x2dbaf0");
#endif

    switch (ctx->pc) {
        case 0x2dbb20u: goto label_2dbb20;
        case 0x2dbb28u: goto label_2dbb28;
        case 0x2dbb30u: goto label_2dbb30;
        default: break;
    }

    ctx->pc = 0x2dbaf0u;

    // 0x2dbaf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2dbaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2dbaf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dbaf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2dbaf8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x2dbaf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbafc: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2DBAFCu;
    {
        const bool branch_taken_0x2dbafc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbafc) {
            ctx->pc = 0x2DBB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBAFCu;
            // 0x2dbb00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBB34u;
            goto label_2dbb34;
        }
    }
    ctx->pc = 0x2DBB04u;
    // 0x2dbb04: 0xa0850002  sb          $a1, 0x2($a0)
    ctx->pc = 0x2dbb04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x2dbb08: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x2dbb08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2dbb0c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2dbb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2dbb10: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DBB10u;
    {
        const bool branch_taken_0x2dbb10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbb10) {
            ctx->pc = 0x2DBB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBB10u;
            // 0x2dbb14: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBB28u;
            goto label_2dbb28;
        }
    }
    ctx->pc = 0x2DBB18u;
    // 0x2dbb18: 0xc079f9c  jal         func_1E7E70
    ctx->pc = 0x2DBB18u;
    SET_GPR_U32(ctx, 31, 0x2DBB20u);
    ctx->pc = 0x2DBB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBB18u;
    // 0x2dbb1c: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E70u, 0x2DBB18u, 0x2DBB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB20u;
label_2dbb20:
    // 0x2dbb20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2DBB20u;
    {
        const bool branch_taken_0x2dbb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB20u;
        // 0x2dbb24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbb20) {
            ctx->pc = 0x2DBB34u;
            goto label_2dbb34;
        }
    }
    ctx->pc = 0x2DBB28u;
label_2dbb28:
    // 0x2dbb28: 0xc079f88  jal         func_1E7E20
    ctx->pc = 0x2DBB28u;
    SET_GPR_U32(ctx, 31, 0x2DBB30u);
    ctx->pc = 0x1E7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E20u, 0x2DBB28u, 0x2DBB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBB30u;
label_2dbb30:
    // 0x2dbb30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dbb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dbb34:
    // 0x2dbb34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2dbb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dbb38: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBB38u;
        // 0x2dbb3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBB40u;
}
