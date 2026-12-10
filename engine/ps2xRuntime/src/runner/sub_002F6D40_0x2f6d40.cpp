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

// Function: sub_002F6D40
// Address: 0x2f6d40 - 0x2f6de0
void sub_002F6D40_0x2f6d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6D40_0x2f6d40");
#endif

    switch (ctx->pc) {
        case 0x2f6d50u: goto label_2f6d50;
        case 0x2f6d58u: goto label_2f6d58;
        case 0x2f6d74u: goto label_2f6d74;
        case 0x2f6d7cu: goto label_2f6d7c;
        case 0x2f6d84u: goto label_2f6d84;
        case 0x2f6dc8u: goto label_2f6dc8;
        default: break;
    }

    ctx->pc = 0x2f6d40u;

    // 0x2f6d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f6d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f6d48: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x2F6D48u;
    SET_GPR_U32(ctx, 31, 0x2F6D50u);
    ctx->pc = 0x2F6D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6D48u;
    // 0x2f6d4c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x2F6D48u, 0x2F6D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6D50u;
label_2f6d50:
    // 0x2f6d50: 0xc089e08  jal         func_227820
    ctx->pc = 0x2F6D50u;
    SET_GPR_U32(ctx, 31, 0x2F6D58u);
    ctx->pc = 0x2F6D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6D50u;
    // 0x2f6d54: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x227820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227820u, 0x2F6D50u, 0x2F6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6D58u;
label_2f6d58:
    // 0x2f6d58: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f6d58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f6d5c: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x2f6d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x2f6d60: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F6D60u;
    {
        const bool branch_taken_0x2f6d60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6d60) {
            ctx->pc = 0x2F6D7Cu;
            goto label_2f6d7c;
        }
    }
    ctx->pc = 0x2F6D68u;
    // 0x2f6d68: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x2f6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2f6d6c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F6D6Cu;
    {
        const bool branch_taken_0x2f6d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6d6c) {
            ctx->pc = 0x2F6D7Cu;
            goto label_2f6d7c;
        }
    }
    ctx->pc = 0x2F6D74u;
label_2f6d74:
    // 0x2f6d74: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2F6D74u;
    {
        const bool branch_taken_0x2f6d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D74u;
        // 0x2f6d78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d74) {
            ctx->pc = 0x2F6DC8u;
            goto label_2f6dc8;
        }
    }
    ctx->pc = 0x2F6D7Cu;
label_2f6d7c:
    // 0x2f6d7c: 0xc087804  jal         func_21E010
    ctx->pc = 0x2F6D7Cu;
    SET_GPR_U32(ctx, 31, 0x2F6D84u);
    ctx->pc = 0x21E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E010u, 0x2F6D7Cu, 0x2F6D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6D84u;
label_2f6d84:
    // 0x2f6d84: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f6d84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f6d88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2f6d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f6d8c: 0x5062fff9  beql        $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F6D8Cu;
    {
        const bool branch_taken_0x2f6d8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6d8c) {
            ctx->pc = 0x2F6D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6D8Cu;
            // 0x2f6d90: 0x2610fffe  addiu       $s0, $s0, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6d74;
        }
    }
    ctx->pc = 0x2F6D94u;
    // 0x2f6d94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f6d98: 0x5062fff6  beql        $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2F6D98u;
    {
        const bool branch_taken_0x2f6d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6d98) {
            ctx->pc = 0x2F6D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6D98u;
            // 0x2f6d9c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6d74;
        }
    }
    ctx->pc = 0x2F6DA0u;
    // 0x2f6da0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f6da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f6da4: 0x5062fff3  beql        $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2F6DA4u;
    {
        const bool branch_taken_0x2f6da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6da4) {
            ctx->pc = 0x2F6DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6DA4u;
            // 0x2f6da8: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6d74;
        }
    }
    ctx->pc = 0x2F6DACu;
    // 0x2f6dac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6db0: 0x5062fff0  beql        $v1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2F6DB0u;
    {
        const bool branch_taken_0x2f6db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6db0) {
            ctx->pc = 0x2F6DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6DB0u;
            // 0x2f6db4: 0x2610fff6  addiu       $s0, $s0, -0xA (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967286));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6d74;
        }
    }
    ctx->pc = 0x2F6DB8u;
    // 0x2f6db8: 0x5060ffee  beql        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2F6DB8u;
    {
        const bool branch_taken_0x2f6db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6db8) {
            ctx->pc = 0x2F6DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6DB8u;
            // 0x2f6dbc: 0x2610fffe  addiu       $s0, $s0, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6d74;
        }
    }
    ctx->pc = 0x2F6DC0u;
    // 0x2f6dc0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x2F6DC0u;
    {
        const bool branch_taken_0x2f6dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6dc0) {
            ctx->pc = 0x2F6D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6d74;
        }
    }
    ctx->pc = 0x2F6DC8u;
label_2f6dc8:
    // 0x2f6dc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6dcc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f6dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DD0u;
        // 0x2f6dd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6DD8u;
    // 0x2f6dd8: 0x0  nop
    ctx->pc = 0x2f6dd8u;
    // NOP
    // 0x2f6ddc: 0x0  nop
    ctx->pc = 0x2f6ddcu;
    // NOP
    ctx->pc = 0x2f6de0u;
}
