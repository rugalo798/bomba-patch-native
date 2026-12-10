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

// Function: sub_001E6BA0
// Address: 0x1e6ba0 - 0x1e6c40
void sub_001E6BA0_0x1e6ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6BA0_0x1e6ba0");
#endif

    switch (ctx->pc) {
        case 0x1e6bb4u: goto label_1e6bb4;
        case 0x1e6be0u: goto label_1e6be0;
        case 0x1e6bf4u: goto label_1e6bf4;
        case 0x1e6c10u: goto label_1e6c10;
        case 0x1e6c2cu: goto label_1e6c2c;
        default: break;
    }

    ctx->pc = 0x1e6ba0u;

    // 0x1e6ba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e6ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e6ba4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1e6ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1e6ba8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1e6ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6bac: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6BACu;
    {
        const bool branch_taken_0x1e6bac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6BACu;
        // 0x1e6bb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6bac) {
            ctx->pc = 0x1E6BD0u;
            goto label_1e6bd0;
        }
    }
    ctx->pc = 0x1E6BB4u;
label_1e6bb4:
    // 0x1e6bb4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x1e6bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e6bb8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e6bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e6bbc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1e6bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1e6bc0: 0x0  nop
    ctx->pc = 0x1e6bc0u;
    // NOP
    // 0x1e6bc4: 0x0  nop
    ctx->pc = 0x1e6bc4u;
    // NOP
    // 0x1e6bc8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E6BC8u;
    {
        const bool branch_taken_0x1e6bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6bc8) {
            ctx->pc = 0x1E6BB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6bb4;
        }
    }
    ctx->pc = 0x1E6BD0u;
label_1e6bd0:
    // 0x1e6bd0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1e6bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1e6bd4: 0x8c66aca0  lw          $a2, -0x5360($v1)
    ctx->pc = 0x1e6bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e6bd8: 0x50c00009  beql        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6BD8u;
    {
        const bool branch_taken_0x1e6bd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6bd8) {
            ctx->pc = 0x1E6BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6BD8u;
            // 0x1e6bdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6C00u;
            goto label_1e6c00;
        }
    }
    ctx->pc = 0x1E6BE0u;
label_1e6be0:
    // 0x1e6be0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1e6be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e6be4: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6BE4u;
    {
        const bool branch_taken_0x1e6be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1e6be4) {
            ctx->pc = 0x1E6BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6BE4u;
            // 0x1e6be8: 0x8cc60010  lw          $a2, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6BF4u;
            goto label_1e6bf4;
        }
    }
    ctx->pc = 0x1E6BECu;
    // 0x1e6bec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6BECu;
    {
        const bool branch_taken_0x1e6bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6bec) {
            ctx->pc = 0x1E6C00u;
            goto label_1e6c00;
        }
    }
    ctx->pc = 0x1E6BF4u;
label_1e6bf4:
    // 0x1e6bf4: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E6BF4u;
    {
        const bool branch_taken_0x1e6bf4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6bf4) {
            ctx->pc = 0x1E6BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6be0;
        }
    }
    ctx->pc = 0x1E6BFCu;
    // 0x1e6bfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e6bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6c00:
    // 0x1e6c00: 0x50c00003  beql        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6C00u;
    {
        const bool branch_taken_0x1e6c00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6c00) {
            ctx->pc = 0x1E6C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6C00u;
            // 0x1e6c04: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6C10u;
            goto label_1e6c10;
        }
    }
    ctx->pc = 0x1E6C08u;
    // 0x1e6c08: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E6C08u;
    {
        const bool branch_taken_0x1e6c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C08u;
        // 0x1e6c0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6c08) {
            ctx->pc = 0x1E6C30u;
            goto label_1e6c30;
        }
    }
    ctx->pc = 0x1E6C10u;
label_1e6c10:
    // 0x1e6c10: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x1e6c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1e6c14: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e6c14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6c18: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1e6c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e6c1c: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1e6c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1e6c20: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1e6c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1e6c24: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1E6C24u;
    SET_GPR_U32(ctx, 31, 0x1E6C2Cu);
    ctx->pc = 0x1E6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6C24u;
    // 0x1e6c28: 0x24a56d00  addiu       $a1, $a1, 0x6D00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1E6C24u, 0x1E6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6C2Cu;
label_1e6c2c:
    // 0x1e6c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e6c30:
    // 0x1e6c30: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6C30u;
        // 0x1e6c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6C38u;
    // 0x1e6c38: 0x0  nop
    ctx->pc = 0x1e6c38u;
    // NOP
    // 0x1e6c3c: 0x0  nop
    ctx->pc = 0x1e6c3cu;
    // NOP
    ctx->pc = 0x1e6c40u;
}
