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

// Function: sub_0033CB50
// Address: 0x33cb50 - 0x33cd60
void sub_0033CB50_0x33cb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033CB50_0x33cb50");
#endif

    switch (ctx->pc) {
        case 0x33cb70u: goto label_33cb70;
        case 0x33cb78u: goto label_33cb78;
        case 0x33cba0u: goto label_33cba0;
        case 0x33cbacu: goto label_33cbac;
        case 0x33cbb4u: goto label_33cbb4;
        case 0x33cbe0u: goto label_33cbe0;
        case 0x33cbe8u: goto label_33cbe8;
        case 0x33cbf4u: goto label_33cbf4;
        case 0x33cbfcu: goto label_33cbfc;
        case 0x33cc2cu: goto label_33cc2c;
        case 0x33cc38u: goto label_33cc38;
        case 0x33cc40u: goto label_33cc40;
        case 0x33cc50u: goto label_33cc50;
        case 0x33cc60u: goto label_33cc60;
        case 0x33cc7cu: goto label_33cc7c;
        case 0x33cc84u: goto label_33cc84;
        case 0x33cc8cu: goto label_33cc8c;
        case 0x33cd28u: goto label_33cd28;
        case 0x33cd30u: goto label_33cd30;
        case 0x33cd4cu: goto label_33cd4c;
        default: break;
    }

    ctx->pc = 0x33cb50u;

    // 0x33cb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33cb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33cb54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33cb58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33cb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33cb5c: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33cb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cb60: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x33CB60u;
    {
        const bool branch_taken_0x33cb60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x33cb60) {
            ctx->pc = 0x33CBB4u;
            goto label_33cbb4;
        }
    }
    ctx->pc = 0x33CB68u;
    // 0x33cb68: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33CB68u;
    {
        const bool branch_taken_0x33cb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cb68) {
            ctx->pc = 0x33CB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CB68u;
            // 0x33cb6c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CB78u;
            goto label_33cb78;
        }
    }
    ctx->pc = 0x33CB70u;
label_33cb70:
    // 0x33cb70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x33CB70u;
    {
        const bool branch_taken_0x33cb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CB70u;
        // 0x33cb74: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cb70) {
            ctx->pc = 0x33CBB8u;
            goto label_33cbb8;
        }
    }
    ctx->pc = 0x33CB78u;
label_33cb78:
    // 0x33cb78: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33CB78u;
    {
        const bool branch_taken_0x33cb78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x33cb78) {
            ctx->pc = 0x33CB88u;
            goto label_33cb88;
        }
    }
    ctx->pc = 0x33CB80u;
    // 0x33cb80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33cb84: 0x905015d1  lbu         $s0, 0x15D1($v0)
    ctx->pc = 0x33cb84u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715D1u));
label_33cb88:
    // 0x33cb88: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33cb88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x33cb8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33cb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cb90: 0x24846f00  addiu       $a0, $a0, 0x6F00
    ctx->pc = 0x33cb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28416));
    // 0x33cb94: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x33cb94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x33cb98: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x33CB98u;
    SET_GPR_U32(ctx, 31, 0x33CBA0u);
    ctx->pc = 0x33CB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CB98u;
    // 0x33cb9c: 0xaf84a1dc  sw          $a0, -0x5E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943196), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33CB98u, 0x33CBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CBA0u;
label_33cba0:
    // 0x33cba0: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cba4: 0xc0cf214  jal         func_33C850
    ctx->pc = 0x33CBA4u;
    SET_GPR_U32(ctx, 31, 0x33CBACu);
    ctx->pc = 0x33CBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CBA4u;
    // 0x33cba8: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C850u, 0x33CBA4u, 0x33CBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CBACu;
label_33cbac:
    // 0x33cbac: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x33CBACu;
    {
        const bool branch_taken_0x33cbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cbac) {
            ctx->pc = 0x33CB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33cb70;
        }
    }
    ctx->pc = 0x33CBB4u;
label_33cbb4:
    // 0x33cbb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cbb8:
    // 0x33cbb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33cbb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33cbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x33CBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CBBCu;
        // 0x33cbc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CBC4u;
    // 0x33cbc4: 0x0  nop
    ctx->pc = 0x33cbc4u;
    // NOP
    // 0x33cbc8: 0x0  nop
    ctx->pc = 0x33cbc8u;
    // NOP
    // 0x33cbcc: 0x0  nop
    ctx->pc = 0x33cbccu;
    // NOP
    // 0x33cbd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33cbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33cbd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33cbd8: 0xc0b0d8c  jal         func_2C3630
    ctx->pc = 0x33CBD8u;
    SET_GPR_U32(ctx, 31, 0x33CBE0u);
    ctx->pc = 0x33CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CBD8u;
    // 0x33cbdc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3630u, 0x33CBD8u, 0x33CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CBE0u;
label_33cbe0:
    // 0x33cbe0: 0xc0b0d88  jal         func_2C3620
    ctx->pc = 0x33CBE0u;
    SET_GPR_U32(ctx, 31, 0x33CBE8u);
    ctx->pc = 0x2C3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3620u, 0x33CBE0u, 0x33CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CBE8u;
label_33cbe8:
    // 0x33cbe8: 0x8f83a1dc  lw          $v1, -0x5E24($gp)
    ctx->pc = 0x33cbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cbec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33CBECu;
    {
        const bool branch_taken_0x33cbec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CBECu;
        // 0x33cbf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cbec) {
            ctx->pc = 0x33CBFCu;
            goto label_33cbfc;
        }
    }
    ctx->pc = 0x33CBF4u;
label_33cbf4:
    // 0x33cbf4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x33CBF4u;
    {
        const bool branch_taken_0x33cbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CBF4u;
        // 0x33cbf8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cbf4) {
            ctx->pc = 0x33CC44u;
            goto label_33cc44;
        }
    }
    ctx->pc = 0x33CBFCu;
label_33cbfc:
    // 0x33cbfc: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x33CBFCu;
    {
        const bool branch_taken_0x33cbfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x33cbfc) {
            ctx->pc = 0x33CC40u;
            goto label_33cc40;
        }
    }
    ctx->pc = 0x33CC04u;
    // 0x33cc04: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33CC04u;
    {
        const bool branch_taken_0x33cc04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x33cc04) {
            ctx->pc = 0x33CC14u;
            goto label_33cc14;
        }
    }
    ctx->pc = 0x33CC0Cu;
    // 0x33cc0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x33cc10: 0x905015d1  lbu         $s0, 0x15D1($v0)
    ctx->pc = 0x33cc10u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715D1u));
label_33cc14:
    // 0x33cc14: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33cc14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x33cc18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33cc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33cc1c: 0x24846f00  addiu       $a0, $a0, 0x6F00
    ctx->pc = 0x33cc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28416));
    // 0x33cc20: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x33cc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x33cc24: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x33CC24u;
    SET_GPR_U32(ctx, 31, 0x33CC2Cu);
    ctx->pc = 0x33CC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CC24u;
    // 0x33cc28: 0xaf84a1dc  sw          $a0, -0x5E24($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943196), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33CC24u, 0x33CC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CC2Cu;
label_33cc2c:
    // 0x33cc2c: 0x8f82a1dc  lw          $v0, -0x5E24($gp)
    ctx->pc = 0x33cc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943196)));
    // 0x33cc30: 0xc0cf214  jal         func_33C850
    ctx->pc = 0x33CC30u;
    SET_GPR_U32(ctx, 31, 0x33CC38u);
    ctx->pc = 0x33CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CC30u;
    // 0x33cc34: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C850u, 0x33CC30u, 0x33CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CC38u;
label_33cc38:
    // 0x33cc38: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x33CC38u;
    {
        const bool branch_taken_0x33cc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cc38) {
            ctx->pc = 0x33CBF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33cbf4;
        }
    }
    ctx->pc = 0x33CC40u;
label_33cc40:
    // 0x33cc40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33cc40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33cc44:
    // 0x33cc44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33cc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33cc48: 0x3e00008  jr          $ra
    ctx->pc = 0x33CC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC48u;
        // 0x33cc4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CC50u;
label_33cc50:
    // 0x33cc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x33cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33cc54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33cc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33cc58: 0xc0b0d88  jal         func_2C3620
    ctx->pc = 0x33CC58u;
    SET_GPR_U32(ctx, 31, 0x33CC60u);
    ctx->pc = 0x33CC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33CC58u;
    // 0x33cc5c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3620u, 0x33CC58u, 0x33CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CC60u;
label_33cc60:
    // 0x33cc60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x33cc60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x33cc64: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x33cc64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x33cc68: 0x24426e20  addiu       $v0, $v0, 0x6E20
    ctx->pc = 0x33cc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28192));
    // 0x33cc6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33cc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33cc70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x33cc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x33cc74: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x33CC74u;
    {
        const bool branch_taken_0x33cc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cc74) {
            ctx->pc = 0x33CC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CC74u;
            // 0x33cc78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CC84u;
            goto label_33cc84;
        }
    }
    ctx->pc = 0x33CC7Cu;
label_33cc7c:
    // 0x33cc7c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x33CC7Cu;
    {
        const bool branch_taken_0x33cc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CC7Cu;
        // 0x33cc80: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cc7c) {
            ctx->pc = 0x33CD4Cu;
            goto label_33cd4c;
        }
    }
    ctx->pc = 0x33CC84u;
label_33cc84:
    // 0x33cc84: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x33CC84u;
    SET_GPR_U32(ctx, 31, 0x33CC8Cu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x33CC84u, 0x33CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33CC8Cu;
label_33cc8c:
    // 0x33cc8c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x33cc8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x33cc90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x33cc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x33cc94: 0x50c50027  beql        $a2, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x33CC94u;
    {
        const bool branch_taken_0x33cc94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x33cc94) {
            ctx->pc = 0x33CC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CC94u;
            // 0x33cc98: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CC9Cu;
    // 0x33cc9c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x33cc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33cca0: 0x50c40024  beql        $a2, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x33CCA0u;
    {
        const bool branch_taken_0x33cca0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x33cca0) {
            ctx->pc = 0x33CCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CCA0u;
            // 0x33cca4: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CCA8u;
    // 0x33cca8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x33cca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x33ccac: 0x50c20021  beql        $a2, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x33CCACu;
    {
        const bool branch_taken_0x33ccac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ccac) {
            ctx->pc = 0x33CCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CCACu;
            // 0x33ccb0: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CCB4u;
    // 0x33ccb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33ccb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33ccb8: 0x50c3001e  beql        $a2, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x33CCB8u;
    {
        const bool branch_taken_0x33ccb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x33ccb8) {
            ctx->pc = 0x33CCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CCB8u;
            // 0x33ccbc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CCC0u;
    // 0x33ccc0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x33ccc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x33ccc4: 0x50c2001b  beql        $a2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x33CCC4u;
    {
        const bool branch_taken_0x33ccc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ccc4) {
            ctx->pc = 0x33CCC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CCC4u;
            // 0x33ccc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CCCCu;
    // 0x33cccc: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x33ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x33ccd0: 0x10c20017  beq         $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x33CCD0u;
    {
        const bool branch_taken_0x33ccd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ccd0) {
            ctx->pc = 0x33CD30u;
            goto label_33cd30;
        }
    }
    ctx->pc = 0x33CCD8u;
    // 0x33ccd8: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x33ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x33ccdc: 0x10c20014  beq         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x33CCDCu;
    {
        const bool branch_taken_0x33ccdc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ccdc) {
            ctx->pc = 0x33CD30u;
            goto label_33cd30;
        }
    }
    ctx->pc = 0x33CCE4u;
    // 0x33cce4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x33cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x33cce8: 0x10c20011  beq         $a2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x33CCE8u;
    {
        const bool branch_taken_0x33cce8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33cce8) {
            ctx->pc = 0x33CD30u;
            goto label_33cd30;
        }
    }
    ctx->pc = 0x33CCF0u;
    // 0x33ccf0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x33ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x33ccf4: 0x50c2000f  beql        $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x33CCF4u;
    {
        const bool branch_taken_0x33ccf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33ccf4) {
            ctx->pc = 0x33CCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33CCF4u;
            // 0x33ccf8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CCFCu;
    // 0x33ccfc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x33ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x33cd00: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33CD00u;
    {
        const bool branch_taken_0x33cd00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33cd00) {
            ctx->pc = 0x33CD28u;
            goto label_33cd28;
        }
    }
    ctx->pc = 0x33CD08u;
    // 0x33cd08: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x33cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x33cd0c: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33CD0Cu;
    {
        const bool branch_taken_0x33cd0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33cd0c) {
            ctx->pc = 0x33CD28u;
            goto label_33cd28;
        }
    }
    ctx->pc = 0x33CD14u;
    // 0x33cd14: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x33cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x33cd18: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33CD18u;
    {
        const bool branch_taken_0x33cd18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x33cd18) {
            ctx->pc = 0x33CD28u;
            goto label_33cd28;
        }
    }
    ctx->pc = 0x33CD20u;
    // 0x33cd20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x33CD20u;
    {
        const bool branch_taken_0x33cd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33cd20) {
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CD28u;
label_33cd28:
    // 0x33cd28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x33CD28u;
    {
        const bool branch_taken_0x33cd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD28u;
        // 0x33cd2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cd28) {
            ctx->pc = 0x33CD34u;
            goto label_33cd34;
        }
    }
    ctx->pc = 0x33CD30u;
label_33cd30:
    // 0x33cd30: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x33cd30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_33cd34:
    // 0x33cd34: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x33cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x33cd38: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x33cd38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x33cd3c: 0x24426e60  addiu       $v0, $v0, 0x6E60
    ctx->pc = 0x33cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28256));
    // 0x33cd40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x33cd40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x33cd44: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x33CD44u;
    {
        const bool branch_taken_0x33cd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD44u;
        // 0x33cd48: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33cd44) {
            ctx->pc = 0x33CC7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33cc7c;
        }
    }
    ctx->pc = 0x33CD4Cu;
label_33cd4c:
    // 0x33cd4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33cd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33cd50: 0x3e00008  jr          $ra
    ctx->pc = 0x33CD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33CD50u;
        // 0x33cd54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33CD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33CD58u;
    // 0x33cd58: 0x0  nop
    ctx->pc = 0x33cd58u;
    // NOP
    // 0x33cd5c: 0x0  nop
    ctx->pc = 0x33cd5cu;
    // NOP
    ctx->pc = 0x33cd60u;
}
