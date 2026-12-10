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

// Function: sub_002C9CE0
// Address: 0x2c9ce0 - 0x2c9d50
void sub_002C9CE0_0x2c9ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9CE0_0x2c9ce0");
#endif

    switch (ctx->pc) {
        case 0x2c9d04u: goto label_2c9d04;
        case 0x2c9d0cu: goto label_2c9d0c;
        case 0x2c9d28u: goto label_2c9d28;
        case 0x2c9d30u: goto label_2c9d30;
        default: break;
    }

    ctx->pc = 0x2c9ce0u;

    // 0x2c9ce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c9ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c9ce4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c9ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c9ce8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c9ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c9cec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c9cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c9cf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2c9cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9cf4: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x2C9CF4u;
    {
        const bool branch_taken_0x2c9cf4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9CF4u;
        // 0x2c9cf8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9cf4) {
            ctx->pc = 0x2C9D30u;
            goto label_2c9d30;
        }
    }
    ctx->pc = 0x2C9CFCu;
    // 0x2c9cfc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c9cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9d00: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2c9d00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c9d04:
    // 0x2c9d04: 0xc0b302c  jal         func_2CC0B0
    ctx->pc = 0x2C9D04u;
    SET_GPR_U32(ctx, 31, 0x2C9D0Cu);
    ctx->pc = 0x2C9D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9D04u;
    // 0x2c9d08: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC0B0u, 0x2C9D04u, 0x2C9D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9D0Cu;
label_2c9d0c:
    // 0x2c9d0c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c9d0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c9d10: 0x26100024  addiu       $s0, $s0, 0x24
    ctx->pc = 0x2c9d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x2c9d14: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2c9d14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c9d18: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C9D18u;
    {
        const bool branch_taken_0x2c9d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c9d18) {
            ctx->pc = 0x2C9D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9d04;
        }
    }
    ctx->pc = 0x2C9D20u;
    // 0x2c9d20: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x2C9D20u;
    SET_GPR_U32(ctx, 31, 0x2C9D28u);
    ctx->pc = 0x2C9D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9D20u;
    // 0x2c9d24: 0x8e440070  lw          $a0, 0x70($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x2C9D20u, 0x2C9D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9D28u;
label_2c9d28:
    // 0x2c9d28: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x2C9D28u;
    SET_GPR_U32(ctx, 31, 0x2C9D30u);
    ctx->pc = 0x2C9D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9D28u;
    // 0x2c9d2c: 0x8e440070  lw          $a0, 0x70($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x2C9D28u, 0x2C9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9D30u;
label_2c9d30:
    // 0x2c9d30: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c9d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9d34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c9d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9d38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c9d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9d3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c9d3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9d40: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9D40u;
        // 0x2c9d44: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9D48u;
    // 0x2c9d48: 0x0  nop
    ctx->pc = 0x2c9d48u;
    // NOP
    // 0x2c9d4c: 0x0  nop
    ctx->pc = 0x2c9d4cu;
    // NOP
    ctx->pc = 0x2c9d50u;
}
