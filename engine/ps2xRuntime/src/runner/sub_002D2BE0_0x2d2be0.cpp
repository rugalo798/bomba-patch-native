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

// Function: sub_002D2BE0
// Address: 0x2d2be0 - 0x2d2c70
void sub_002D2BE0_0x2d2be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2BE0_0x2d2be0");
#endif

    switch (ctx->pc) {
        case 0x2d2bf4u: goto label_2d2bf4;
        case 0x2d2bfcu: goto label_2d2bfc;
        case 0x2d2c08u: goto label_2d2c08;
        case 0x2d2c10u: goto label_2d2c10;
        case 0x2d2c18u: goto label_2d2c18;
        case 0x2d2c28u: goto label_2d2c28;
        case 0x2d2c5cu: goto label_2d2c5c;
        default: break;
    }

    ctx->pc = 0x2d2be0u;

    // 0x2d2be0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d2be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d2be4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d2be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d2be8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d2be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d2bec: 0xc0b4b1c  jal         func_2D2C70
    ctx->pc = 0x2D2BECu;
    SET_GPR_U32(ctx, 31, 0x2D2BF4u);
    ctx->pc = 0x2D2BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2BECu;
    // 0x2d2bf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2C70u, 0x2D2BECu, 0x2D2BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2BF4u;
label_2d2bf4:
    // 0x2d2bf4: 0xc0b4dc0  jal         func_2D3700
    ctx->pc = 0x2D2BF4u;
    SET_GPR_U32(ctx, 31, 0x2D2BFCu);
    ctx->pc = 0x2D3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3700u, 0x2D2BF4u, 0x2D2BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2BFCu;
label_2d2bfc:
    // 0x2d2bfc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2d2bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2d2c00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D2C00u;
    {
        const bool branch_taken_0x2d2c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c00) {
            ctx->pc = 0x2D2C10u;
            goto label_2d2c10;
        }
    }
    ctx->pc = 0x2D2C08u;
label_2d2c08:
    // 0x2d2c08: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2D2C08u;
    {
        const bool branch_taken_0x2d2c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C08u;
        // 0x2d2c0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2c08) {
            ctx->pc = 0x2D2C5Cu;
            goto label_2d2c5c;
        }
    }
    ctx->pc = 0x2D2C10u;
label_2d2c10:
    // 0x2d2c10: 0xc0b4e04  jal         func_2D3810
    ctx->pc = 0x2D2C10u;
    SET_GPR_U32(ctx, 31, 0x2D2C18u);
    ctx->pc = 0x2D3810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3810u, 0x2D2C10u, 0x2D2C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C18u;
label_2d2c18:
    // 0x2d2c18: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2D2C18u;
    {
        const bool branch_taken_0x2d2c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c18) {
            ctx->pc = 0x2D2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2c08;
        }
    }
    ctx->pc = 0x2D2C20u;
    // 0x2d2c20: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x2D2C20u;
    SET_GPR_U32(ctx, 31, 0x2D2C28u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x2D2C20u, 0x2D2C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C28u;
label_2d2c28:
    // 0x2d2c28: 0x90420014  lbu         $v0, 0x14($v0)
    ctx->pc = 0x2d2c28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2d2c2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d2c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d2c30: 0x1444fff5  bne         $v0, $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2D2C30u;
    {
        const bool branch_taken_0x2d2c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2d2c30) {
            ctx->pc = 0x2D2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2c08;
        }
    }
    ctx->pc = 0x2D2C38u;
    // 0x2d2c38: 0x8782a0b8  lh          $v0, -0x5F48($gp)
    ctx->pc = 0x2d2c38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942904)));
    // 0x2d2c3c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d2c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d2c40: 0x1043fff1  beq         $v0, $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2D2C40u;
    {
        const bool branch_taken_0x2d2c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d2c40) {
            ctx->pc = 0x2D2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2c08;
        }
    }
    ctx->pc = 0x2D2C48u;
    // 0x2d2c48: 0x8782a0ba  lh          $v0, -0x5F46($gp)
    ctx->pc = 0x2d2c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942906)));
    // 0x2d2c4c: 0x1043ffee  beq         $v0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2D2C4Cu;
    {
        const bool branch_taken_0x2d2c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d2c4c) {
            ctx->pc = 0x2D2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2c08;
        }
    }
    ctx->pc = 0x2D2C54u;
    // 0x2d2c54: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2D2C54u;
    {
        const bool branch_taken_0x2d2c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C54u;
        // 0x2d2c58: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2c54) {
            ctx->pc = 0x2D2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d2c08;
        }
    }
    ctx->pc = 0x2D2C5Cu;
label_2d2c5c:
    // 0x2d2c5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d2c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d2c60: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d2c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d2c64: 0x3e00008  jr          $ra
    ctx->pc = 0x2D2C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C64u;
        // 0x2d2c68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2C6Cu;
    // 0x2d2c6c: 0x0  nop
    ctx->pc = 0x2d2c6cu;
    // NOP
    ctx->pc = 0x2d2c70u;
}
