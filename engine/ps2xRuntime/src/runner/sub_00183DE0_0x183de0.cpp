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

// Function: sub_00183DE0
// Address: 0x183de0 - 0x183e70
void sub_00183DE0_0x183de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183DE0_0x183de0");
#endif

    switch (ctx->pc) {
        case 0x183df4u: goto label_183df4;
        case 0x183e30u: goto label_183e30;
        case 0x183e3cu: goto label_183e3c;
        case 0x183e4cu: goto label_183e4c;
        case 0x183e5cu: goto label_183e5c;
        default: break;
    }

    ctx->pc = 0x183de0u;

    // 0x183de0: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x183DE0u;
    {
        const bool branch_taken_0x183de0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x183de0) {
            ctx->pc = 0x183DF4u;
            goto label_183df4;
        }
    }
    ctx->pc = 0x183DE8u;
    // 0x183de8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183dec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x183DECu;
    {
        const bool branch_taken_0x183dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183DECu;
        // 0x183df0: 0x9042f9c9  lbu         $v0, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183dec) {
            ctx->pc = 0x183DFCu;
            goto label_183dfc;
        }
    }
    ctx->pc = 0x183DF4u;
label_183df4:
    // 0x183df4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183df8: 0x9042f9c8  lbu         $v0, -0x638($v0)
    ctx->pc = 0x183df8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C8u));
label_183dfc:
    // 0x183dfc: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x183DFCu;
    {
        const bool branch_taken_0x183dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x183dfc) {
            ctx->pc = 0x183E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x183DFCu;
            // 0x183e00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x183E5Cu;
            goto label_183e5c;
        }
    }
    ctx->pc = 0x183E04u;
    // 0x183e04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183e08: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x183E08u;
    {
        const bool branch_taken_0x183e08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x183e08) {
            ctx->pc = 0x183E4Cu;
            goto label_183e4c;
        }
    }
    ctx->pc = 0x183E10u;
    // 0x183e10: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183e14: 0x9042f9d1  lbu         $v0, -0x62F($v0)
    ctx->pc = 0x183e14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9D1u));
    // 0x183e18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x183E18u;
    {
        const bool branch_taken_0x183e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x183e18) {
            ctx->pc = 0x183E30u;
            goto label_183e30;
        }
    }
    ctx->pc = 0x183E20u;
    // 0x183e20: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183e24: 0x8c42fb10  lw          $v0, -0x4F0($v0)
    ctx->pc = 0x183e24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x183e28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x183E28u;
    {
        const bool branch_taken_0x183e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183E28u;
        // 0x183e2c: 0x8c430030  lw          $v1, 0x30($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183e28) {
            ctx->pc = 0x183E3Cu;
            goto label_183e3c;
        }
    }
    ctx->pc = 0x183E30u;
label_183e30:
    // 0x183e30: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183e34: 0x8c42fb10  lw          $v0, -0x4F0($v0)
    ctx->pc = 0x183e34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x183e38: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x183e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_183e3c:
    // 0x183e3c: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x183e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x183e40: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x183e40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x183e44: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x183E44u;
    {
        const bool branch_taken_0x183e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183E44u;
        // 0x183e48: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183e44) {
            ctx->pc = 0x183E5Cu;
            goto label_183e5c;
        }
    }
    ctx->pc = 0x183E4Cu;
label_183e4c:
    // 0x183e4c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183e50: 0x8c42fb10  lw          $v0, -0x4F0($v0)
    ctx->pc = 0x183e50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFB10u));
    // 0x183e54: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x183E54u;
    {
        const bool branch_taken_0x183e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183E54u;
        // 0x183e58: 0x8c43002c  lw          $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183e54) {
            ctx->pc = 0x183E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183e3c;
        }
    }
    ctx->pc = 0x183E5Cu;
label_183e5c:
    // 0x183e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x183E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183E64u;
    // 0x183e64: 0x0  nop
    ctx->pc = 0x183e64u;
    // NOP
    // 0x183e68: 0x0  nop
    ctx->pc = 0x183e68u;
    // NOP
    // 0x183e6c: 0x0  nop
    ctx->pc = 0x183e6cu;
    // NOP
    ctx->pc = 0x183e70u;
}
