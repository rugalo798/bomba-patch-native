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

// Function: sub_00334D20
// Address: 0x334d20 - 0x334db0
void sub_00334D20_0x334d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334D20_0x334d20");
#endif

    switch (ctx->pc) {
        case 0x334d34u: goto label_334d34;
        case 0x334d54u: goto label_334d54;
        case 0x334d5cu: goto label_334d5c;
        case 0x334d64u: goto label_334d64;
        case 0x334d6cu: goto label_334d6c;
        case 0x334d90u: goto label_334d90;
        default: break;
    }

    ctx->pc = 0x334d20u;

    // 0x334d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x334d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x334d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x334d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x334d28: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x334d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x334d2c: 0xc2e9158  jal         func_BA4560
    ctx->pc = 0x334D2Cu;
    SET_GPR_U32(ctx, 31, 0x334D34u);
    ctx->pc = 0x334D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334D2Cu;
    // 0x334d30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4560u, 0x334D2Cu, 0x334D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334D34u;
label_334d34:
    // 0x334d34: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x334D34u;
    {
        const bool branch_taken_0x334d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334d34) {
            ctx->pc = 0x334D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334D34u;
            // 0x334d38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334D94u;
            goto label_334d94;
        }
    }
    ctx->pc = 0x334D3Cu;
    // 0x334d3c: 0x8f83a1c8  lw          $v1, -0x5E38($gp)
    ctx->pc = 0x334d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943176)));
    // 0x334d40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x334d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334d44: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x334D44u;
    {
        const bool branch_taken_0x334d44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x334d44) {
            ctx->pc = 0x334D74u;
            goto label_334d74;
        }
    }
    ctx->pc = 0x334D4Cu;
    // 0x334d4c: 0xc31130c  jal         func_C44C30
    ctx->pc = 0x334D4Cu;
    SET_GPR_U32(ctx, 31, 0x334D54u);
    ctx->pc = 0x334D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334D4Cu;
    // 0x334d50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC44C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC44C30u, 0x334D4Cu, 0x334D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334D54u;
label_334d54:
    // 0x334d54: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x334D54u;
    {
        const bool branch_taken_0x334d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x334d54) {
            ctx->pc = 0x334D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x334D54u;
            // 0x334d58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x334D64u;
            goto label_334d64;
        }
    }
    ctx->pc = 0x334D5Cu;
label_334d5c:
    // 0x334d5c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x334D5Cu;
    {
        const bool branch_taken_0x334d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D5Cu;
        // 0x334d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334d5c) {
            ctx->pc = 0x334D94u;
            goto label_334d94;
        }
    }
    ctx->pc = 0x334D64u;
label_334d64:
    // 0x334d64: 0xc31130c  jal         func_C44C30
    ctx->pc = 0x334D64u;
    SET_GPR_U32(ctx, 31, 0x334D6Cu);
    ctx->pc = 0xC44C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC44C30u, 0x334D64u, 0x334D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334D6Cu;
label_334d6c:
    // 0x334d6c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x334D6Cu;
    {
        const bool branch_taken_0x334d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x334d6c) {
            ctx->pc = 0x334D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334d5c;
        }
    }
    ctx->pc = 0x334D74u;
label_334d74:
    // 0x334d74: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x334d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x334d78: 0xa380a1c0  sb          $zero, -0x5E40($gp)
    ctx->pc = 0x334d78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943168), (uint8_t)GPR_U32(ctx, 0));
    // 0x334d7c: 0xaf82a1c8  sw          $v0, -0x5E38($gp)
    ctx->pc = 0x334d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943176), GPR_U32(ctx, 2));
    // 0x334d80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x334d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334d84: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x334d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x334d88: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x334D88u;
    SET_GPR_U32(ctx, 31, 0x334D90u);
    ctx->pc = 0x334D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334D88u;
    // 0x334d8c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x334D88u, 0x334D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334D90u;
label_334d90:
    // 0x334d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x334d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_334d94:
    // 0x334d94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x334d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334d98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x334d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x334d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x334D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334D9Cu;
        // 0x334da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334DA4u;
    // 0x334da4: 0x0  nop
    ctx->pc = 0x334da4u;
    // NOP
    // 0x334da8: 0x0  nop
    ctx->pc = 0x334da8u;
    // NOP
    // 0x334dac: 0x0  nop
    ctx->pc = 0x334dacu;
    // NOP
    ctx->pc = 0x334db0u;
}
