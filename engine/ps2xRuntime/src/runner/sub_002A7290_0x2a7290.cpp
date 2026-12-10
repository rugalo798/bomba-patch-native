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

// Function: sub_002A7290
// Address: 0x2a7290 - 0x2a72f0
void sub_002A7290_0x2a7290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7290_0x2a7290");
#endif

    switch (ctx->pc) {
        case 0x2a72a0u: goto label_2a72a0;
        case 0x2a72a8u: goto label_2a72a8;
        default: break;
    }

    ctx->pc = 0x2a7290u;

    // 0x2a7290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a7290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a7294: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a7294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a7298: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a7298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a729c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2a729cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a72a0:
    // 0x2a72a0: 0xc0a9cbc  jal         func_2A72F0
    ctx->pc = 0x2A72A0u;
    SET_GPR_U32(ctx, 31, 0x2A72A8u);
    ctx->pc = 0x2A72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A72A0u;
    // 0x2a72a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A72F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A72F0u, 0x2A72A0u, 0x2A72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A72A8u;
label_2a72a8:
    // 0x2a72a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2a72a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2a72ac: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2a72acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a72b0: 0x0  nop
    ctx->pc = 0x2a72b0u;
    // NOP
    // 0x2a72b4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2A72B4u;
    {
        const bool branch_taken_0x2a72b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a72b4) {
            ctx->pc = 0x2A72A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a72a0;
        }
    }
    ctx->pc = 0x2A72BCu;
    // 0x2a72bc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2a72bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2a72c0: 0x24842410  addiu       $a0, $a0, 0x2410
    ctx->pc = 0x2a72c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9232));
    // 0x2a72c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A72C4u;
    {
        const bool branch_taken_0x2a72c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a72c4) {
            ctx->pc = 0x2A72D8u;
            goto label_2a72d8;
        }
    }
    ctx->pc = 0x2A72CCu;
    // 0x2a72cc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2a72ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a72d0: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x2a72d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2a72d4: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2a72d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a72d8:
    // 0x2a72d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a72d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a72dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a72dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a72e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A72E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A72E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A72E0u;
        // 0x2a72e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A72E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A72E8u;
    // 0x2a72e8: 0x0  nop
    ctx->pc = 0x2a72e8u;
    // NOP
    // 0x2a72ec: 0x0  nop
    ctx->pc = 0x2a72ecu;
    // NOP
    ctx->pc = 0x2a72f0u;
}
