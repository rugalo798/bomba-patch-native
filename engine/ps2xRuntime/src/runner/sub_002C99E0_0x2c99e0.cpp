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

// Function: sub_002C99E0
// Address: 0x2c99e0 - 0x2c9a40
void sub_002C99E0_0x2c99e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C99E0_0x2c99e0");
#endif

    switch (ctx->pc) {
        case 0x2c9a04u: goto label_2c9a04;
        case 0x2c9a10u: goto label_2c9a10;
        default: break;
    }

    ctx->pc = 0x2c99e0u;

    // 0x2c99e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c99e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c99e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2c99e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2c99e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c99e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c99ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c99ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c99f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c99f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c99f4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C99F4u;
    {
        const bool branch_taken_0x2c99f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C99F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C99F4u;
        // 0x2c99f8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c99f4) {
            ctx->pc = 0x2C9A20u;
            goto label_2c9a20;
        }
    }
    ctx->pc = 0x2C99FCu;
    // 0x2c99fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c99fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9a00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2c9a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c9a04:
    // 0x2c9a04: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2c9a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2c9a08: 0xc0b2f60  jal         func_2CBD80
    ctx->pc = 0x2C9A08u;
    SET_GPR_U32(ctx, 31, 0x2C9A10u);
    ctx->pc = 0x2C9A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9A08u;
    // 0x2c9a0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBD80u, 0x2C9A08u, 0x2C9A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9A10u;
label_2c9a10:
    // 0x2c9a10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2c9a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2c9a14: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2c9a14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2c9a18: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C9A18u;
    {
        const bool branch_taken_0x2c9a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C9A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9A18u;
        // 0x2c9a1c: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9a18) {
            ctx->pc = 0x2C9A04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c9a04;
        }
    }
    ctx->pc = 0x2C9A20u;
label_2c9a20:
    // 0x2c9a20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2c9a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c9a24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c9a24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c9a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c9a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c9a2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c9a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9a30: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9A30u;
        // 0x2c9a34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9A38u;
    // 0x2c9a38: 0x0  nop
    ctx->pc = 0x2c9a38u;
    // NOP
    // 0x2c9a3c: 0x0  nop
    ctx->pc = 0x2c9a3cu;
    // NOP
    ctx->pc = 0x2c9a40u;
}
