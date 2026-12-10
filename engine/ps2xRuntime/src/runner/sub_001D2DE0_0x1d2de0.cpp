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

// Function: sub_001D2DE0
// Address: 0x1d2de0 - 0x1d2e80
void sub_001D2DE0_0x1d2de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2DE0_0x1d2de0");
#endif

    switch (ctx->pc) {
        case 0x1d2e08u: goto label_1d2e08;
        case 0x1d2e14u: goto label_1d2e14;
        case 0x1d2e3cu: goto label_1d2e3c;
        case 0x1d2e44u: goto label_1d2e44;
        case 0x1d2e4cu: goto label_1d2e4c;
        case 0x1d2e58u: goto label_1d2e58;
        case 0x1d2e64u: goto label_1d2e64;
        default: break;
    }

    ctx->pc = 0x1d2de0u;

    // 0x1d2de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d2de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d2de4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d2de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d2de8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d2de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d2dec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d2decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2df0: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D2DF0u;
    {
        const bool branch_taken_0x1d2df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2df0) {
            ctx->pc = 0x1D2E64u;
            goto label_1d2e64;
        }
    }
    ctx->pc = 0x1D2DF8u;
    // 0x1d2df8: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x1d2df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1d2dfc: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D2DFCu;
    {
        const bool branch_taken_0x1d2dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2DFCu;
        // 0x1d2e00: 0x8e030060  lw          $v1, 0x60($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2dfc) {
            ctx->pc = 0x1D2E4Cu;
            goto label_1d2e4c;
        }
    }
    ctx->pc = 0x1D2E04u;
    // 0x1d2e04: 0xac830060  sw          $v1, 0x60($a0)
    ctx->pc = 0x1d2e04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 96), GPR_U32(ctx, 3));
label_1d2e08:
    // 0x1d2e08: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D2E08u;
    {
        const bool branch_taken_0x1d2e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2e08) {
            ctx->pc = 0x1D2E58u;
            goto label_1d2e58;
        }
    }
    ctx->pc = 0x1D2E10u;
    // 0x1d2e10: 0xac64005c  sw          $a0, 0x5C($v1)
    ctx->pc = 0x1d2e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 4));
label_1d2e14:
    // 0x1d2e14: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1d2e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d2e18: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2e1c: 0x2442a67c  addiu       $v0, $v0, -0x5984
    ctx->pc = 0x1d2e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944380));
    // 0x1d2e20: 0x2463987c  addiu       $v1, $v1, -0x6784
    ctx->pc = 0x1d2e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940796));
    // 0x1d2e24: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d2e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d2e28: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1d2e28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d2e2c: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x1d2e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x1d2e30: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1d2e30u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d2e34: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x1D2E34u;
    SET_GPR_U32(ctx, 31, 0x1D2E3Cu);
    ctx->pc = 0x1D2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E34u;
    // 0x1d2e38: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1D2E34u, 0x1D2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E3Cu;
label_1d2e3c:
    // 0x1d2e3c: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D2E3Cu;
    SET_GPR_U32(ctx, 31, 0x1D2E44u);
    ctx->pc = 0x1D2E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2E3Cu;
    // 0x1d2e40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D2E3Cu, 0x1D2E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2E44u;
label_1d2e44:
    // 0x1d2e44: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2E44u;
    {
        const bool branch_taken_0x1d2e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E44u;
        // 0x1d2e48: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e44) {
            ctx->pc = 0x1D2E68u;
            goto label_1d2e68;
        }
    }
    ctx->pc = 0x1D2E4Cu;
label_1d2e4c:
    // 0x1d2e4c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2e50: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D2E50u;
    {
        const bool branch_taken_0x1d2e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E50u;
        // 0x1d2e54: 0xac43a670  sw          $v1, -0x5990($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944368), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e50) {
            ctx->pc = 0x1D2E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2e08;
        }
    }
    ctx->pc = 0x1D2E58u;
label_1d2e58:
    // 0x1d2e58: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d2e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d2e5c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D2E5Cu;
    {
        const bool branch_taken_0x1d2e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E5Cu;
        // 0x1d2e60: 0xac44a674  sw          $a0, -0x598C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294944372), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2e5c) {
            ctx->pc = 0x1D2E14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2e14;
        }
    }
    ctx->pc = 0x1D2E64u;
label_1d2e64:
    // 0x1d2e64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d2e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d2e68:
    // 0x1d2e68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d2e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2e6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2E6Cu;
        // 0x1d2e70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2E74u;
    // 0x1d2e74: 0x0  nop
    ctx->pc = 0x1d2e74u;
    // NOP
    // 0x1d2e78: 0x0  nop
    ctx->pc = 0x1d2e78u;
    // NOP
    // 0x1d2e7c: 0x0  nop
    ctx->pc = 0x1d2e7cu;
    // NOP
    ctx->pc = 0x1d2e80u;
}
