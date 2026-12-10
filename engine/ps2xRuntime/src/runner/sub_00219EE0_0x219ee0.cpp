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

// Function: sub_00219EE0
// Address: 0x219ee0 - 0x219fa0
void sub_00219EE0_0x219ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219EE0_0x219ee0");
#endif

    switch (ctx->pc) {
        case 0x219ef4u: goto label_219ef4;
        case 0x219efcu: goto label_219efc;
        case 0x219f18u: goto label_219f18;
        case 0x219f20u: goto label_219f20;
        case 0x219f28u: goto label_219f28;
        case 0x219f30u: goto label_219f30;
        case 0x219f44u: goto label_219f44;
        case 0x219f58u: goto label_219f58;
        case 0x219f60u: goto label_219f60;
        case 0x219f68u: goto label_219f68;
        case 0x219f70u: goto label_219f70;
        case 0x219f78u: goto label_219f78;
        case 0x219f80u: goto label_219f80;
        case 0x219f88u: goto label_219f88;
        case 0x219f90u: goto label_219f90;
        default: break;
    }

    ctx->pc = 0x219ee0u;

    // 0x219ee0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219ee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x219ee8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219eec: 0xc087018  jal         func_21C060
    ctx->pc = 0x219EECu;
    SET_GPR_U32(ctx, 31, 0x219EF4u);
    ctx->pc = 0x219EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219EECu;
    // 0x219ef0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C060u, 0x219EECu, 0x219EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EF4u;
label_219ef4:
    // 0x219ef4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x219EF4u;
    {
        const bool branch_taken_0x219ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219ef4) {
            ctx->pc = 0x219F28u;
            goto label_219f28;
        }
    }
    ctx->pc = 0x219EFCu;
label_219efc:
    // 0x219efc: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x219efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x219f00: 0x24026000  addiu       $v0, $zero, 0x6000
    ctx->pc = 0x219f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    // 0x219f04: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x219F04u;
    {
        const bool branch_taken_0x219f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219f04) {
            ctx->pc = 0x219F70u;
            goto label_219f70;
        }
    }
    ctx->pc = 0x219F0Cu;
    // 0x219f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x219f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f10: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x219F10u;
    SET_GPR_U32(ctx, 31, 0x219F18u);
    ctx->pc = 0x219F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F10u;
    // 0x219f14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x219F10u, 0x219F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F18u;
label_219f18:
    // 0x219f18: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x219F18u;
    {
        const bool branch_taken_0x219f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219f18) {
            ctx->pc = 0x219F80u;
            goto label_219f80;
        }
    }
    ctx->pc = 0x219F20u;
label_219f20:
    // 0x219f20: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x219F20u;
    {
        const bool branch_taken_0x219f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F20u;
        // 0x219f24: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219f20) {
            ctx->pc = 0x219F90u;
            goto label_219f90;
        }
    }
    ctx->pc = 0x219F28u;
label_219f28:
    // 0x219f28: 0xc082324  jal         func_208C90
    ctx->pc = 0x219F28u;
    SET_GPR_U32(ctx, 31, 0x219F30u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219F28u, 0x219F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F30u;
label_219f30:
    // 0x219f30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x219f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219f34: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x219F34u;
    {
        const bool branch_taken_0x219f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x219f34) {
            ctx->pc = 0x219F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219F34u;
            // 0x219f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219F60u;
            goto label_219f60;
        }
    }
    ctx->pc = 0x219F3Cu;
    // 0x219f3c: 0xc082324  jal         func_208C90
    ctx->pc = 0x219F3Cu;
    SET_GPR_U32(ctx, 31, 0x219F44u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219F3Cu, 0x219F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F44u;
label_219f44:
    // 0x219f44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219f48: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x219F48u;
    {
        const bool branch_taken_0x219f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x219f48) {
            ctx->pc = 0x219EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219efc;
        }
    }
    ctx->pc = 0x219F50u;
    // 0x219f50: 0xc2b3904  jal         func_ACE410
    ctx->pc = 0x219F50u;
    SET_GPR_U32(ctx, 31, 0x219F58u);
    ctx->pc = 0x219F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F50u;
    // 0x219f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACE410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACE410u, 0x219F50u, 0x219F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F58u;
label_219f58:
    // 0x219f58: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x219F58u;
    {
        const bool branch_taken_0x219f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F58u;
        // 0x219f5c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219f58) {
            ctx->pc = 0x219F94u;
            goto label_219f94;
        }
    }
    ctx->pc = 0x219F60u;
label_219f60:
    // 0x219f60: 0xc251774  jal         func_945DD0
    ctx->pc = 0x219F60u;
    SET_GPR_U32(ctx, 31, 0x219F68u);
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x219F60u, 0x219F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F68u;
label_219f68:
    // 0x219f68: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x219F68u;
    {
        const bool branch_taken_0x219f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219f68) {
            ctx->pc = 0x219F90u;
            goto label_219f90;
        }
    }
    ctx->pc = 0x219F70u;
label_219f70:
    // 0x219f70: 0xc086e58  jal         func_21B960
    ctx->pc = 0x219F70u;
    SET_GPR_U32(ctx, 31, 0x219F78u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x219F70u, 0x219F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F78u;
label_219f78:
    // 0x219f78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x219F78u;
    {
        const bool branch_taken_0x219f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F78u;
        // 0x219f7c: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219f78) {
            ctx->pc = 0x219F90u;
            goto label_219f90;
        }
    }
    ctx->pc = 0x219F80u;
label_219f80:
    // 0x219f80: 0xc086e58  jal         func_21B960
    ctx->pc = 0x219F80u;
    SET_GPR_U32(ctx, 31, 0x219F88u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x219F80u, 0x219F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F88u;
label_219f88:
    // 0x219f88: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x219F88u;
    {
        const bool branch_taken_0x219f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219f88) {
            ctx->pc = 0x219F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219f20;
        }
    }
    ctx->pc = 0x219F90u;
label_219f90:
    // 0x219f90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x219f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_219f94:
    // 0x219f94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219f94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219f98: 0x3e00008  jr          $ra
    ctx->pc = 0x219F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F98u;
        // 0x219f9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219FA0u;
}
