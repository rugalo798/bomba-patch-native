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

// Function: sub_00309F90
// Address: 0x309f90 - 0x30a000
void sub_00309F90_0x309f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00309F90_0x309f90");
#endif

    switch (ctx->pc) {
        case 0x309fbcu: goto label_309fbc;
        case 0x309fdcu: goto label_309fdc;
        case 0x309fe8u: goto label_309fe8;
        case 0x309ff0u: goto label_309ff0;
        default: break;
    }

    ctx->pc = 0x309f90u;

    // 0x309f90: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x309f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x309f94: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x309f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x309f98: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x309F98u;
    {
        const bool branch_taken_0x309f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309f98) {
            ctx->pc = 0x309FE8u;
            goto label_309fe8;
        }
    }
    ctx->pc = 0x309FA0u;
    // 0x309fa0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x309fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x309fa4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x309FA4u;
    {
        const bool branch_taken_0x309fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309fa4) {
            ctx->pc = 0x309FE8u;
            goto label_309fe8;
        }
    }
    ctx->pc = 0x309FACu;
    // 0x309fac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x309facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x309fb0: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x309FB0u;
    {
        const bool branch_taken_0x309fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x309fb0) {
            ctx->pc = 0x309FE8u;
            goto label_309fe8;
        }
    }
    ctx->pc = 0x309FB8u;
    // 0x309fb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x309fb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_309fbc:
    // 0x309fbc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x309FBCu;
    {
        const bool branch_taken_0x309fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x309fbc) {
            ctx->pc = 0x309FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309FBCu;
            // 0x309fc0: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309FDCu;
            goto label_309fdc;
        }
    }
    ctx->pc = 0x309FC4u;
    // 0x309fc4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x309fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x309fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x309fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309fcc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x309fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x309fd0: 0x8c6308d8  lw          $v1, 0x8D8($v1)
    ctx->pc = 0x309fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2264)));
    // 0x309fd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x309FD4u;
    {
        const bool branch_taken_0x309fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309FD4u;
        // 0x309fd8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309fd4) {
            ctx->pc = 0x309FF0u;
            goto label_309ff0;
        }
    }
    ctx->pc = 0x309FDCu;
label_309fdc:
    // 0x309fdc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x309fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309fe0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x309FE0u;
    {
        const bool branch_taken_0x309fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309FE0u;
        // 0x309fe4: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309fe0) {
            ctx->pc = 0x309FF0u;
            goto label_309ff0;
        }
    }
    ctx->pc = 0x309FE8u;
label_309fe8:
    // 0x309fe8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x309FE8u;
    {
        const bool branch_taken_0x309fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309FE8u;
        // 0x309fec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309fe8) {
            ctx->pc = 0x309FBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_309fbc;
        }
    }
    ctx->pc = 0x309FF0u;
label_309ff0:
    // 0x309ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x309FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x309FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x309FF8u;
    // 0x309ff8: 0x0  nop
    ctx->pc = 0x309ff8u;
    // NOP
    // 0x309ffc: 0x0  nop
    ctx->pc = 0x309ffcu;
    // NOP
    ctx->pc = 0x30a000u;
}
