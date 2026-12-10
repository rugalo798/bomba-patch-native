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

// Function: sub_00219E10
// Address: 0x219e10 - 0x219ee0
void sub_00219E10_0x219e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219E10_0x219e10");
#endif

    switch (ctx->pc) {
        case 0x219e20u: goto label_219e20;
        case 0x219e2cu: goto label_219e2c;
        case 0x219e34u: goto label_219e34;
        case 0x219e50u: goto label_219e50;
        case 0x219e5cu: goto label_219e5c;
        case 0x219e64u: goto label_219e64;
        case 0x219e6cu: goto label_219e6c;
        case 0x219e80u: goto label_219e80;
        case 0x219e94u: goto label_219e94;
        case 0x219e9cu: goto label_219e9c;
        case 0x219ea4u: goto label_219ea4;
        case 0x219eacu: goto label_219eac;
        case 0x219eb4u: goto label_219eb4;
        case 0x219ebcu: goto label_219ebc;
        case 0x219ec4u: goto label_219ec4;
        case 0x219eccu: goto label_219ecc;
        default: break;
    }

    ctx->pc = 0x219e10u;

    // 0x219e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219e14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x219e18: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x219E18u;
    SET_GPR_U32(ctx, 31, 0x219E20u);
    ctx->pc = 0x219E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219E18u;
    // 0x219e1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x219E18u, 0x219E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E20u;
label_219e20:
    // 0x219e20: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x219e20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x219e24: 0xc087018  jal         func_21C060
    ctx->pc = 0x219E24u;
    SET_GPR_U32(ctx, 31, 0x219E2Cu);
    ctx->pc = 0x219E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219E24u;
    // 0x219e28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C060u, 0x219E24u, 0x219E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E2Cu;
label_219e2c:
    // 0x219e2c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x219E2Cu;
    {
        const bool branch_taken_0x219e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219e2c) {
            ctx->pc = 0x219E64u;
            goto label_219e64;
        }
    }
    ctx->pc = 0x219E34u;
label_219e34:
    // 0x219e34: 0x3203ffff  andi        $v1, $s0, 0xFFFF
    ctx->pc = 0x219e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x219e38: 0x24026000  addiu       $v0, $zero, 0x6000
    ctx->pc = 0x219e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
    // 0x219e3c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x219E3Cu;
    {
        const bool branch_taken_0x219e3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219e3c) {
            ctx->pc = 0x219EACu;
            goto label_219eac;
        }
    }
    ctx->pc = 0x219E44u;
    // 0x219e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x219e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219e48: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x219E48u;
    SET_GPR_U32(ctx, 31, 0x219E50u);
    ctx->pc = 0x219E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219E48u;
    // 0x219e4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x219E48u, 0x219E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E50u;
label_219e50:
    // 0x219e50: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x219E50u;
    {
        const bool branch_taken_0x219e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x219e50) {
            ctx->pc = 0x219EBCu;
            goto label_219ebc;
        }
    }
    ctx->pc = 0x219E58u;
    // 0x219e58: 0x24420034  addiu       $v0, $v0, 0x34
    ctx->pc = 0x219e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_219e5c:
    // 0x219e5c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x219E5Cu;
    {
        const bool branch_taken_0x219e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219E5Cu;
        // 0x219e60: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219e5c) {
            ctx->pc = 0x219ECCu;
            goto label_219ecc;
        }
    }
    ctx->pc = 0x219E64u;
label_219e64:
    // 0x219e64: 0xc082324  jal         func_208C90
    ctx->pc = 0x219E64u;
    SET_GPR_U32(ctx, 31, 0x219E6Cu);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219E64u, 0x219E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E6Cu;
label_219e6c:
    // 0x219e6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x219e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219e70: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x219E70u;
    {
        const bool branch_taken_0x219e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x219e70) {
            ctx->pc = 0x219E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219E70u;
            // 0x219e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x219E9Cu;
            goto label_219e9c;
        }
    }
    ctx->pc = 0x219E78u;
    // 0x219e78: 0xc082324  jal         func_208C90
    ctx->pc = 0x219E78u;
    SET_GPR_U32(ctx, 31, 0x219E80u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x219E78u, 0x219E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E80u;
label_219e80:
    // 0x219e80: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x219e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219e84: 0x1443ffeb  bne         $v0, $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x219E84u;
    {
        const bool branch_taken_0x219e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x219e84) {
            ctx->pc = 0x219E34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219e34;
        }
    }
    ctx->pc = 0x219E8Cu;
    // 0x219e8c: 0xc2b3904  jal         func_ACE410
    ctx->pc = 0x219E8Cu;
    SET_GPR_U32(ctx, 31, 0x219E94u);
    ctx->pc = 0x219E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219E8Cu;
    // 0x219e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xACE410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xACE410u, 0x219E8Cu, 0x219E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219E94u;
label_219e94:
    // 0x219e94: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x219E94u;
    {
        const bool branch_taken_0x219e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219e94) {
            ctx->pc = 0x219E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219e5c;
        }
    }
    ctx->pc = 0x219E9Cu;
label_219e9c:
    // 0x219e9c: 0xc251774  jal         func_945DD0
    ctx->pc = 0x219E9Cu;
    SET_GPR_U32(ctx, 31, 0x219EA4u);
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x219E9Cu, 0x219EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EA4u;
label_219ea4:
    // 0x219ea4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x219EA4u;
    {
        const bool branch_taken_0x219ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219ea4) {
            ctx->pc = 0x219E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219e5c;
        }
    }
    ctx->pc = 0x219EACu;
label_219eac:
    // 0x219eac: 0xc086e58  jal         func_21B960
    ctx->pc = 0x219EACu;
    SET_GPR_U32(ctx, 31, 0x219EB4u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x219EACu, 0x219EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EB4u;
label_219eb4:
    // 0x219eb4: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x219EB4u;
    {
        const bool branch_taken_0x219eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219EB4u;
        // 0x219eb8: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219eb4) {
            ctx->pc = 0x219E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219e5c;
        }
    }
    ctx->pc = 0x219EBCu;
label_219ebc:
    // 0x219ebc: 0xc086e58  jal         func_21B960
    ctx->pc = 0x219EBCu;
    SET_GPR_U32(ctx, 31, 0x219EC4u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x219EBCu, 0x219EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219EC4u;
label_219ec4:
    // 0x219ec4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x219EC4u;
    {
        const bool branch_taken_0x219ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219EC4u;
        // 0x219ec8: 0x24420034  addiu       $v0, $v0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219ec4) {
            ctx->pc = 0x219E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_219e5c;
        }
    }
    ctx->pc = 0x219ECCu;
label_219ecc:
    // 0x219ecc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x219ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219ED0u;
        // 0x219ed4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219ED8u;
    // 0x219ed8: 0x0  nop
    ctx->pc = 0x219ed8u;
    // NOP
    // 0x219edc: 0x0  nop
    ctx->pc = 0x219edcu;
    // NOP
    ctx->pc = 0x219ee0u;
}
