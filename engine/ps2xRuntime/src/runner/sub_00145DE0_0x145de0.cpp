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

// Function: sub_00145DE0
// Address: 0x145de0 - 0x145e70
void sub_00145DE0_0x145de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145DE0_0x145de0");
#endif

    switch (ctx->pc) {
        case 0x145e08u: goto label_145e08;
        case 0x145e1cu: goto label_145e1c;
        case 0x145e34u: goto label_145e34;
        default: break;
    }

    ctx->pc = 0x145de0u;

    // 0x145de0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x145de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x145de4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x145de4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145de8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x145de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x145dec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x145decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x145df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x145df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x145df4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x145df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145df8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x145df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x145dfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x145dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145e00: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x145e00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x145e04: 0x2610cec0  addiu       $s0, $s0, -0x3140
    ctx->pc = 0x145e04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954688));
label_145e08:
    // 0x145e08: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x145e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x145e0c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x145E0Cu;
    {
        const bool branch_taken_0x145e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x145e0c) {
            ctx->pc = 0x145E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145E0Cu;
            // 0x145e10: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145E34u;
            goto label_145e34;
        }
    }
    ctx->pc = 0x145E14u;
    // 0x145e14: 0xc043d08  jal         func_10F420
    ctx->pc = 0x145E14u;
    SET_GPR_U32(ctx, 31, 0x145E1Cu);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x145E14u, 0x145E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145E1Cu;
label_145e1c:
    // 0x145e1c: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x145e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x145e20: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x145e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x145e24: 0xf  sync
    ctx->pc = 0x145e24u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x145e28: 0x42000038  ei
    ctx->pc = 0x145e28u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x145e2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x145E2Cu;
    {
        const bool branch_taken_0x145e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E2Cu;
        // 0x145e30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e2c) {
            ctx->pc = 0x145E4Cu;
            goto label_145e4c;
        }
    }
    ctx->pc = 0x145E34u;
label_145e34:
    // 0x145e34: 0x28620008  slti        $v0, $v1, 0x8
    ctx->pc = 0x145e34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x145e38: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x145E38u;
    {
        const bool branch_taken_0x145e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x145E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E38u;
        // 0x145e3c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e38) {
            ctx->pc = 0x145E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145e08;
        }
    }
    ctx->pc = 0x145E40u;
    // 0x145e40: 0xf  sync
    ctx->pc = 0x145e40u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x145e44: 0x42000038  ei
    ctx->pc = 0x145e44u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x145e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x145e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_145e4c:
    // 0x145e4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x145e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145e50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x145e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145e54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x145e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145e58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x145E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E5Cu;
        // 0x145e60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145E64u;
    // 0x145e64: 0x0  nop
    ctx->pc = 0x145e64u;
    // NOP
    // 0x145e68: 0x0  nop
    ctx->pc = 0x145e68u;
    // NOP
    // 0x145e6c: 0x0  nop
    ctx->pc = 0x145e6cu;
    // NOP
    ctx->pc = 0x145e70u;
}
