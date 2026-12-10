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

// Function: sub_002E69E0
// Address: 0x2e69e0 - 0x2e6a60
void sub_002E69E0_0x2e69e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E69E0_0x2e69e0");
#endif

    switch (ctx->pc) {
        case 0x2e69f4u: goto label_2e69f4;
        case 0x2e6a04u: goto label_2e6a04;
        case 0x2e6a14u: goto label_2e6a14;
        case 0x2e6a1cu: goto label_2e6a1c;
        case 0x2e6a2cu: goto label_2e6a2c;
        case 0x2e6a34u: goto label_2e6a34;
        case 0x2e6a44u: goto label_2e6a44;
        case 0x2e6a4cu: goto label_2e6a4c;
        default: break;
    }

    ctx->pc = 0x2e69e0u;

    // 0x2e69e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e69e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e69e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e69e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e69e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e69e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e69ec: 0xc089f60  jal         func_227D80
    ctx->pc = 0x2E69ECu;
    SET_GPR_U32(ctx, 31, 0x2E69F4u);
    ctx->pc = 0x2E69F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E69ECu;
    // 0x2e69f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D80u, 0x2E69ECu, 0x2E69F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E69F4u;
label_2e69f4:
    // 0x2e69f4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E69F4u;
    {
        const bool branch_taken_0x2e69f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e69f4) {
            ctx->pc = 0x2E6A14u;
            goto label_2e6a14;
        }
    }
    ctx->pc = 0x2E69FCu;
    // 0x2e69fc: 0xc089e0c  jal         func_227830
    ctx->pc = 0x2E69FCu;
    SET_GPR_U32(ctx, 31, 0x2E6A04u);
    ctx->pc = 0x227830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227830u, 0x2E69FCu, 0x2E6A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6A04u;
label_2e6a04:
    // 0x2e6a04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6A04u;
    {
        const bool branch_taken_0x2e6a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e6a04) {
            ctx->pc = 0x2E6A14u;
            goto label_2e6a14;
        }
    }
    ctx->pc = 0x2E6A0Cu;
    // 0x2e6a0c: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E6A0Cu;
    SET_GPR_U32(ctx, 31, 0x2E6A14u);
    ctx->pc = 0x2E6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6A0Cu;
    // 0x2e6a10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E6A0Cu, 0x2E6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6A14u;
label_2e6a14:
    // 0x2e6a14: 0xc08c40c  jal         func_231030
    ctx->pc = 0x2E6A14u;
    SET_GPR_U32(ctx, 31, 0x2E6A1Cu);
    ctx->pc = 0x231030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231030u, 0x2E6A14u, 0x2E6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6A1Cu;
label_2e6a1c:
    // 0x2e6a1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e6a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e6a20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e6a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e6a24: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6A24u;
    {
        const bool branch_taken_0x2e6a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e6a24) {
            ctx->pc = 0x2E6A34u;
            goto label_2e6a34;
        }
    }
    ctx->pc = 0x2E6A2Cu;
label_2e6a2c:
    // 0x2e6a2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2E6A2Cu;
    {
        const bool branch_taken_0x2e6a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A2Cu;
        // 0x2e6a30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6a2c) {
            ctx->pc = 0x2E6A4Cu;
            goto label_2e6a4c;
        }
    }
    ctx->pc = 0x2E6A34u;
label_2e6a34:
    // 0x2e6a34: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e6a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e6a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e6a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6a3c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E6A3Cu;
    SET_GPR_U32(ctx, 31, 0x2E6A44u);
    ctx->pc = 0x2E6A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6A3Cu;
    // 0x2e6a40: 0x24a568d0  addiu       $a1, $a1, 0x68D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E6A3Cu, 0x2E6A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6A44u;
label_2e6a44:
    // 0x2e6a44: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2E6A44u;
    {
        const bool branch_taken_0x2e6a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6a44) {
            ctx->pc = 0x2E6A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6a2c;
        }
    }
    ctx->pc = 0x2E6A4Cu;
label_2e6a4c:
    // 0x2e6a4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e6a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e6a50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e6a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e6a54: 0x3e00008  jr          $ra
    ctx->pc = 0x2E6A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6A54u;
        // 0x2e6a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6A5Cu;
    // 0x2e6a5c: 0x0  nop
    ctx->pc = 0x2e6a5cu;
    // NOP
    ctx->pc = 0x2e6a60u;
}
