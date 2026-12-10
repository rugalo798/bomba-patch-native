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

// Function: sub_002C4D30
// Address: 0x2c4d30 - 0x2c4de0
void sub_002C4D30_0x2c4d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4D30_0x2c4d30");
#endif

    switch (ctx->pc) {
        case 0x2c4d54u: goto label_2c4d54;
        case 0x2c4d5cu: goto label_2c4d5c;
        case 0x2c4d7cu: goto label_2c4d7c;
        case 0x2c4d98u: goto label_2c4d98;
        case 0x2c4da0u: goto label_2c4da0;
        case 0x2c4dacu: goto label_2c4dac;
        default: break;
    }

    ctx->pc = 0x2c4d30u;

    // 0x2c4d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c4d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c4d34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x2c4d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x2c4d38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c4d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c4d3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c4d40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c4d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c4d44: 0x9063f9cd  lbu         $v1, -0x633($v1)
    ctx->pc = 0x2c4d44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9CDu));
    // 0x2c4d48: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C4D48u;
    {
        const bool branch_taken_0x2c4d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4d48) {
            ctx->pc = 0x2C4DCCu;
            goto label_2c4dcc;
        }
    }
    ctx->pc = 0x2C4D50u;
    // 0x2c4d50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c4d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c4d54:
    // 0x2c4d54: 0xc0b1378  jal         func_2C4DE0
    ctx->pc = 0x2C4D54u;
    SET_GPR_U32(ctx, 31, 0x2C4D5Cu);
    ctx->pc = 0x2C4D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4D54u;
    // 0x2c4d58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4DE0u, 0x2C4D54u, 0x2C4D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4D5Cu;
label_2c4d5c:
    // 0x2c4d5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c4d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c4d60: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x2c4d60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2c4d64: 0x0  nop
    ctx->pc = 0x2c4d64u;
    // NOP
    // 0x2c4d68: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C4D68u;
    {
        const bool branch_taken_0x2c4d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4d68) {
            ctx->pc = 0x2C4D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4d54;
        }
    }
    ctx->pc = 0x2C4D70u;
    // 0x2c4d70: 0x3c11005c  lui         $s1, 0x5C
    ctx->pc = 0x2c4d70u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)92 << 16));
    // 0x2c4d74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c4d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4d78: 0x26315250  addiu       $s1, $s1, 0x5250
    ctx->pc = 0x2c4d78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21072));
label_2c4d7c:
    // 0x2c4d7c: 0x8f83a060  lw          $v1, -0x5FA0($gp)
    ctx->pc = 0x2c4d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942816)));
    // 0x2c4d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4d84: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4D84u;
    {
        const bool branch_taken_0x2c4d84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c4d84) {
            ctx->pc = 0x2C4DA0u;
            goto label_2c4da0;
        }
    }
    ctx->pc = 0x2C4D8Cu;
    // 0x2c4d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c4d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4d90: 0xc0615e8  jal         func_1857A0
    ctx->pc = 0x2C4D90u;
    SET_GPR_U32(ctx, 31, 0x2C4D98u);
    ctx->pc = 0x2C4D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4D90u;
    // 0x2c4d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1857A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1857A0u, 0x2C4D90u, 0x2C4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4D98u;
label_2c4d98:
    // 0x2c4d98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4D98u;
    {
        const bool branch_taken_0x2c4d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4d98) {
            ctx->pc = 0x2C4DB0u;
            goto label_2c4db0;
        }
    }
    ctx->pc = 0x2C4DA0u;
label_2c4da0:
    // 0x2c4da0: 0x92250005  lbu         $a1, 0x5($s1)
    ctx->pc = 0x2c4da0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x2c4da4: 0xc0615e8  jal         func_1857A0
    ctx->pc = 0x2C4DA4u;
    SET_GPR_U32(ctx, 31, 0x2C4DACu);
    ctx->pc = 0x2C4DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4DA4u;
    // 0x2c4da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1857A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1857A0u, 0x2C4DA4u, 0x2C4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4DACu;
label_2c4dac:
    // 0x2c4dac: 0x0  nop
    ctx->pc = 0x2c4dacu;
    // NOP
label_2c4db0:
    // 0x2c4db0: 0x92240007  lbu         $a0, 0x7($s1)
    ctx->pc = 0x2c4db0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x2c4db4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2c4db4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2c4db8: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x2c4db8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2c4dbc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c4dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2c4dc0: 0xa2240007  sb          $a0, 0x7($s1)
    ctx->pc = 0x2c4dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c4dc4: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2C4DC4u;
    {
        const bool branch_taken_0x2c4dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4DC4u;
        // 0x2c4dc8: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4dc4) {
            ctx->pc = 0x2C4D7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4d7c;
        }
    }
    ctx->pc = 0x2C4DCCu;
label_2c4dcc:
    // 0x2c4dcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c4dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4dd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c4dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4dd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c4dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4DD8u;
        // 0x2c4ddc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4DE0u;
}
