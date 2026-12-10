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

// Function: sub_00219D40
// Address: 0x219d40 - 0x219e10
void sub_00219D40_0x219d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219D40_0x219d40");
#endif

    switch (ctx->pc) {
        case 0x219d54u: goto label_219d54;
        case 0x219d5cu: goto label_219d5c;
        case 0x219d78u: goto label_219d78;
        case 0x219d84u: goto label_219d84;
        case 0x219d88u: goto label_219d88;
        case 0x219d90u: goto label_219d90;
        case 0x219d98u: goto label_219d98;
        case 0x219dacu: goto label_219dac;
        case 0x219dc0u: goto label_219dc0;
        case 0x219dc8u: goto label_219dc8;
        case 0x219dd0u: goto label_219dd0;
        case 0x219dd8u: goto label_219dd8;
        case 0x219de0u: goto label_219de0;
        case 0x219de8u: goto label_219de8;
        case 0x219df0u: goto label_219df0;
        case 0x219df8u: goto label_219df8;
        default: break;
    }

    ctx->pc = 0x219d40u;

    // 0x219d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x219d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219d4c: 0xc087018  jal         func_21C060
    ctx->pc = 0x219D4Cu;
    SET_GPR_U32(ctx, 31, 0x219D54u);
    ctx->pc = 0x219D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219D4Cu;
    // 0x219d50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C060u, 0x219D4Cu, 0x219D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D54u;
label_219d54:
    // 0x219d54: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x219D54u;
    {
        const bool branch_taken_0x219d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219d54) {
            ctx->pc = 0x219D90u;
            goto label_219d90;
        }
    }
    ctx->pc = 0x219D5Cu;
label_219d5c:
    // 0x219d5c: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x219d5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x219d60: 0x24026000  addiu       $v0, $zero, 0x6000
    ctx->pc = 0x219d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    // 0x219d64: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x219D64u;
    {
        const bool branch_taken_0x219d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219d64) {
            ctx->pc = 0x219DD8u;
            goto label_219dd8;
        }
    }
    ctx->pc = 0x219D6Cu;
    // 0x219d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x219d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219d70: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x219D70u;
    SET_GPR_U32(ctx, 31, 0x219D78u);
    ctx->pc = 0x219D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219D70u;
    // 0x219d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x219D70u, 0x219D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D78u;
label_219d78:
    // 0x219d78: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x219D78u;
    {
        const bool branch_taken_0x219d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219d78) {
            ctx->pc = 0x219DE8u;
            goto label_219de8;
        }
    }
    ctx->pc = 0x219D80u;
    // 0x219d80: 0x24420034  addiu       $v0, $v0, 0x34
    ctx->pc = 0x219d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_219d84:
    // 0x219d84: 0x9442003c  lhu         $v0, 0x3C($v0)
    ctx->pc = 0x219d84u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
label_219d88:
    // 0x219d88: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x219D88u;
    {
        const bool branch_taken_0x219d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219D88u;
        // 0x219d8c: 0x304201ff  andi        $v0, $v0, 0x1FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219d88) {
            ctx->pc = 0x219DF8u;
            goto label_219df8;
        }
    }
    ctx->pc = 0x219D90u;
label_219d90:
    // 0x219d90: 0xc082324  jal         func_208C90
    ctx->pc = 0x219D90u;
    SET_GPR_U32(ctx, 31, 0x219D98u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219D90u, 0x219D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D98u;
label_219d98:
    // 0x219d98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x219d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219d9c: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x219D9Cu;
    {
        const bool branch_taken_0x219d9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x219d9c) {
            ctx->pc = 0x219DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219D9Cu;
            // 0x219da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219DC8u;
            goto label_219dc8;
        }
    }
    ctx->pc = 0x219DA4u;
    // 0x219da4: 0xc082324  jal         func_208C90
    ctx->pc = 0x219DA4u;
    SET_GPR_U32(ctx, 31, 0x219DACu);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219DA4u, 0x219DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DACu;
label_219dac:
    // 0x219dac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219db0: 0x1443ffea  bne         $v0, $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x219DB0u;
    {
        const bool branch_taken_0x219db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x219db0) {
            ctx->pc = 0x219D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219d5c;
        }
    }
    ctx->pc = 0x219DB8u;
    // 0x219db8: 0xc2b3904  jal         func_ACE410
    ctx->pc = 0x219DB8u;
    SET_GPR_U32(ctx, 31, 0x219DC0u);
    ctx->pc = 0x219DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219DB8u;
    // 0x219dbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACE410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACE410u, 0x219DB8u, 0x219DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DC0u;
label_219dc0:
    // 0x219dc0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x219DC0u;
    {
        const bool branch_taken_0x219dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219DC0u;
        // 0x219dc4: 0x9442003c  lhu         $v0, 0x3C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219dc0) {
            ctx->pc = 0x219D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219d88;
        }
    }
    ctx->pc = 0x219DC8u;
label_219dc8:
    // 0x219dc8: 0xc251774  jal         func_945DD0
    ctx->pc = 0x219DC8u;
    SET_GPR_U32(ctx, 31, 0x219DD0u);
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x219DC8u, 0x219DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DD0u;
label_219dd0:
    // 0x219dd0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x219DD0u;
    {
        const bool branch_taken_0x219dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219dd0) {
            ctx->pc = 0x219D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219d84;
        }
    }
    ctx->pc = 0x219DD8u;
label_219dd8:
    // 0x219dd8: 0xc086e58  jal         func_21B960
    ctx->pc = 0x219DD8u;
    SET_GPR_U32(ctx, 31, 0x219DE0u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x219DD8u, 0x219DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DE0u;
label_219de0:
    // 0x219de0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x219DE0u;
    {
        const bool branch_taken_0x219de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219DE0u;
        // 0x219de4: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219de0) {
            ctx->pc = 0x219D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219d84;
        }
    }
    ctx->pc = 0x219DE8u;
label_219de8:
    // 0x219de8: 0xc086e58  jal         func_21B960
    ctx->pc = 0x219DE8u;
    SET_GPR_U32(ctx, 31, 0x219DF0u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x219DE8u, 0x219DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DF0u;
label_219df0:
    // 0x219df0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x219DF0u;
    {
        const bool branch_taken_0x219df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219DF0u;
        // 0x219df4: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219df0) {
            ctx->pc = 0x219D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219d84;
        }
    }
    ctx->pc = 0x219DF8u;
label_219df8:
    // 0x219df8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x219df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219dfc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219e00: 0x3e00008  jr          $ra
    ctx->pc = 0x219E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219E00u;
        // 0x219e04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219E08u;
    // 0x219e08: 0x0  nop
    ctx->pc = 0x219e08u;
    // NOP
    // 0x219e0c: 0x0  nop
    ctx->pc = 0x219e0cu;
    // NOP
    ctx->pc = 0x219e10u;
}
