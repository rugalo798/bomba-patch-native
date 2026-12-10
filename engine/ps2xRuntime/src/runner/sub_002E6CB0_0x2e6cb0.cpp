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

// Function: sub_002E6CB0
// Address: 0x2e6cb0 - 0x2e6db0
void sub_002E6CB0_0x2e6cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E6CB0_0x2e6cb0");
#endif

    switch (ctx->pc) {
        case 0x2e6cccu: goto label_2e6ccc;
        case 0x2e6cf4u: goto label_2e6cf4;
        case 0x2e6d04u: goto label_2e6d04;
        case 0x2e6d0cu: goto label_2e6d0c;
        case 0x2e6d14u: goto label_2e6d14;
        case 0x2e6d1cu: goto label_2e6d1c;
        case 0x2e6d24u: goto label_2e6d24;
        case 0x2e6d2cu: goto label_2e6d2c;
        case 0x2e6d38u: goto label_2e6d38;
        case 0x2e6d40u: goto label_2e6d40;
        case 0x2e6d48u: goto label_2e6d48;
        case 0x2e6d58u: goto label_2e6d58;
        case 0x2e6d60u: goto label_2e6d60;
        case 0x2e6d68u: goto label_2e6d68;
        case 0x2e6d90u: goto label_2e6d90;
        default: break;
    }

    ctx->pc = 0x2e6cb0u;

    // 0x2e6cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e6cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e6cb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e6cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e6cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e6cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e6cbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e6cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e6cc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e6cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e6cc4: 0xc07cc70  jal         func_1F31C0
    ctx->pc = 0x2E6CC4u;
    SET_GPR_U32(ctx, 31, 0x2E6CCCu);
    ctx->pc = 0x2E6CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6CC4u;
    // 0x2e6cc8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F31C0u, 0x2E6CC4u, 0x2E6CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6CCCu;
label_2e6ccc:
    // 0x2e6ccc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2e6cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2e6cd0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e6cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e6cd4: 0x14830022  bne         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2E6CD4u;
    {
        const bool branch_taken_0x2e6cd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e6cd4) {
            ctx->pc = 0x2E6D60u;
            goto label_2e6d60;
        }
    }
    ctx->pc = 0x2E6CDCu;
    // 0x2e6cdc: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x2e6cdcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2e6ce0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2e6ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2e6ce4: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2E6CE4u;
    {
        const bool branch_taken_0x2e6ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e6ce4) {
            ctx->pc = 0x2E6D60u;
            goto label_2e6d60;
        }
    }
    ctx->pc = 0x2E6CECu;
    // 0x2e6cec: 0xc238d94  jal         func_8E3650
    ctx->pc = 0x2E6CECu;
    SET_GPR_U32(ctx, 31, 0x2E6CF4u);
    ctx->pc = 0x8E3650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E3650u, 0x2E6CECu, 0x2E6CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6CF4u;
label_2e6cf4:
    // 0x2e6cf4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2E6CF4u;
    {
        const bool branch_taken_0x2e6cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6cf4) {
            ctx->pc = 0x2E6D60u;
            goto label_2e6d60;
        }
    }
    ctx->pc = 0x2E6CFCu;
    // 0x2e6cfc: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E6CFCu;
    SET_GPR_U32(ctx, 31, 0x2E6D04u);
    ctx->pc = 0x2E6D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6CFCu;
    // 0x2e6d00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E6CFCu, 0x2E6D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6D04u;
label_2e6d04:
    // 0x2e6d04: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2E6D04u;
    {
        const bool branch_taken_0x2e6d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6d04) {
            ctx->pc = 0x2E6D60u;
            goto label_2e6d60;
        }
    }
    ctx->pc = 0x2E6D0Cu;
label_2e6d0c:
    // 0x2e6d0c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2E6D0Cu;
    {
        const bool branch_taken_0x2e6d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D0Cu;
        // 0x2e6d10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d0c) {
            ctx->pc = 0x2E6D4Cu;
            goto label_2e6d4c;
        }
    }
    ctx->pc = 0x2E6D14u;
label_2e6d14:
    // 0x2e6d14: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E6D14u;
    {
        const bool branch_taken_0x2e6d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D14u;
        // 0x2e6d18: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d14) {
            ctx->pc = 0x2E6D4Cu;
            goto label_2e6d4c;
        }
    }
    ctx->pc = 0x2E6D1Cu;
label_2e6d1c:
    // 0x2e6d1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E6D1Cu;
    {
        const bool branch_taken_0x2e6d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D1Cu;
        // 0x2e6d20: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d1c) {
            ctx->pc = 0x2E6D4Cu;
            goto label_2e6d4c;
        }
    }
    ctx->pc = 0x2E6D24u;
label_2e6d24:
    // 0x2e6d24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E6D24u;
    {
        const bool branch_taken_0x2e6d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D24u;
        // 0x2e6d28: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d24) {
            ctx->pc = 0x2E6D4Cu;
            goto label_2e6d4c;
        }
    }
    ctx->pc = 0x2E6D2Cu;
label_2e6d2c:
    // 0x2e6d2c: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x2e6d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e6d30: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6D30u;
    SET_GPR_U32(ctx, 31, 0x2E6D38u);
    ctx->pc = 0x2E6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6D30u;
    // 0x2e6d34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6D30u, 0x2E6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6D38u;
label_2e6d38:
    // 0x2e6d38: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E6D38u;
    SET_GPR_U32(ctx, 31, 0x2E6D40u);
    ctx->pc = 0x2E6D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E6D38u;
    // 0x2e6d3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E6D38u, 0x2E6D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6D40u;
label_2e6d40:
    // 0x2e6d40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2E6D40u;
    {
        const bool branch_taken_0x2e6d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D40u;
        // 0x2e6d44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d40) {
            ctx->pc = 0x2E6D50u;
            goto label_2e6d50;
        }
    }
    ctx->pc = 0x2E6D48u;
label_2e6d48:
    // 0x2e6d48: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x2e6d48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e6d4c:
    // 0x2e6d4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e6d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e6d50:
    // 0x2e6d50: 0xc0b0ac4  jal         func_2C2B10
    ctx->pc = 0x2E6D50u;
    SET_GPR_U32(ctx, 31, 0x2E6D58u);
    ctx->pc = 0x2C2B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2B10u, 0x2E6D50u, 0x2E6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6D58u;
label_2e6d58:
    // 0x2e6d58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E6D58u;
    {
        const bool branch_taken_0x2e6d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D58u;
        // 0x2e6d5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e6d58) {
            ctx->pc = 0x2E6D90u;
            goto label_2e6d90;
        }
    }
    ctx->pc = 0x2E6D60u;
label_2e6d60:
    // 0x2e6d60: 0xc238dc0  jal         func_8E3700
    ctx->pc = 0x2E6D60u;
    SET_GPR_U32(ctx, 31, 0x2E6D68u);
    ctx->pc = 0x8E3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8E3700u, 0x2E6D60u, 0x2E6D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E6D68u;
label_2e6d68:
    // 0x2e6d68: 0x2c410009  sltiu       $at, $v0, 0x9
    ctx->pc = 0x2e6d68u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e6d6c: 0x1020fff6  beqz        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x2E6D6Cu;
    {
        const bool branch_taken_0x2e6d6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e6d6c) {
            ctx->pc = 0x2E6D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e6d48;
        }
    }
    ctx->pc = 0x2E6D74u;
    // 0x2e6d74: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2e6d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2e6d78: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2e6d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e6d7c: 0x2484d840  addiu       $a0, $a0, -0x27C0
    ctx->pc = 0x2e6d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957120));
    // 0x2e6d80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e6d84: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2e6d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e6d88: 0x600008  jr          $v1
    ctx->pc = 0x2E6D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2E6D0Cu: goto label_2e6d0c;
            case 0x2E6D14u: goto label_2e6d14;
            case 0x2E6D1Cu: goto label_2e6d1c;
            case 0x2E6D24u: goto label_2e6d24;
            case 0x2E6D2Cu: goto label_2e6d2c;
            case 0x2E6D48u: goto label_2e6d48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6D88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2E6D90u;
label_2e6d90:
    // 0x2e6d90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e6d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e6d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e6d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e6d98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e6d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e6d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E6D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E6DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E6D9Cu;
        // 0x2e6da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E6D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E6DA4u;
    // 0x2e6da4: 0x0  nop
    ctx->pc = 0x2e6da4u;
    // NOP
    // 0x2e6da8: 0x0  nop
    ctx->pc = 0x2e6da8u;
    // NOP
    // 0x2e6dac: 0x0  nop
    ctx->pc = 0x2e6dacu;
    // NOP
    ctx->pc = 0x2e6db0u;
}
