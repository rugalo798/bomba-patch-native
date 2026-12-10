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

// Function: sub_002EDBA0
// Address: 0x2edba0 - 0x2ede20
void sub_002EDBA0_0x2edba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EDBA0_0x2edba0");
#endif

    switch (ctx->pc) {
        case 0x2edbb8u: goto label_2edbb8;
        case 0x2edbe8u: goto label_2edbe8;
        case 0x2edc0cu: goto label_2edc0c;
        case 0x2edc14u: goto label_2edc14;
        case 0x2edc1cu: goto label_2edc1c;
        case 0x2edc2cu: goto label_2edc2c;
        case 0x2edc38u: goto label_2edc38;
        case 0x2edc40u: goto label_2edc40;
        case 0x2edc50u: goto label_2edc50;
        case 0x2edc88u: goto label_2edc88;
        case 0x2edc90u: goto label_2edc90;
        case 0x2edca0u: goto label_2edca0;
        case 0x2edcb0u: goto label_2edcb0;
        case 0x2edcd4u: goto label_2edcd4;
        case 0x2edce4u: goto label_2edce4;
        case 0x2edcecu: goto label_2edcec;
        case 0x2edcf4u: goto label_2edcf4;
        case 0x2edd34u: goto label_2edd34;
        case 0x2edd44u: goto label_2edd44;
        case 0x2edd4cu: goto label_2edd4c;
        case 0x2edd5cu: goto label_2edd5c;
        case 0x2edd64u: goto label_2edd64;
        case 0x2edd6cu: goto label_2edd6c;
        case 0x2edd8cu: goto label_2edd8c;
        case 0x2edd9cu: goto label_2edd9c;
        case 0x2edda4u: goto label_2edda4;
        case 0x2eddb0u: goto label_2eddb0;
        case 0x2eddb8u: goto label_2eddb8;
        case 0x2eddc4u: goto label_2eddc4;
        case 0x2eddccu: goto label_2eddcc;
        case 0x2eddd8u: goto label_2eddd8;
        case 0x2edde0u: goto label_2edde0;
        case 0x2eddf0u: goto label_2eddf0;
        case 0x2eddf8u: goto label_2eddf8;
        case 0x2ede08u: goto label_2ede08;
        case 0x2ede10u: goto label_2ede10;
        default: break;
    }

    ctx->pc = 0x2edba0u;

    // 0x2edba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2edba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2edba4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2edba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2edba8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2edba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2edbac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2edbacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edbb0: 0xc0b0514  jal         func_2C1450
    ctx->pc = 0x2EDBB0u;
    SET_GPR_U32(ctx, 31, 0x2EDBB8u);
    ctx->pc = 0x2EDBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDBB0u;
    // 0x2edbb4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2EDBB0u, 0x2EDBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDBB8u;
label_2edbb8:
    // 0x2edbb8: 0x54400095  bnel        $v0, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x2EDBB8u;
    {
        const bool branch_taken_0x2edbb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edbb8) {
            ctx->pc = 0x2EDBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDBB8u;
            // 0x2edbbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDE10u;
            goto label_2ede10;
        }
    }
    ctx->pc = 0x2EDBC0u;
    // 0x2edbc0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x2edbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x2edbc4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2edbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2edbc8: 0x8c440a50  lw          $a0, 0xA50($v0)
    ctx->pc = 0x2edbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x2edbcc: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EDBCCu;
    {
        const bool branch_taken_0x2edbcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edbcc) {
            ctx->pc = 0x2EDBE8u;
            goto label_2edbe8;
        }
    }
    ctx->pc = 0x2EDBD4u;
    // 0x2edbd4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2edbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2edbd8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDBD8u;
    {
        const bool branch_taken_0x2edbd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edbd8) {
            ctx->pc = 0x2EDBE8u;
            goto label_2edbe8;
        }
    }
    ctx->pc = 0x2EDBE0u;
    // 0x2edbe0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2EDBE0u;
    {
        const bool branch_taken_0x2edbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edbe0) {
            ctx->pc = 0x2EDC38u;
            goto label_2edc38;
        }
    }
    ctx->pc = 0x2EDBE8u;
label_2edbe8:
    // 0x2edbe8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2edbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2edbec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2edbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2edbf0: 0x9042192d  lbu         $v0, 0x192D($v0)
    ctx->pc = 0x2edbf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57192Du));
    // 0x2edbf4: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2EDBF4u;
    {
        const bool branch_taken_0x2edbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2edbf4) {
            ctx->pc = 0x2EDBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDBF4u;
            // 0x2edbf8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDC14u;
            goto label_2edc14;
        }
    }
    ctx->pc = 0x2EDBFCu;
    // 0x2edbfc: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edc00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edc04: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDC04u;
    SET_GPR_U32(ctx, 31, 0x2EDC0Cu);
    ctx->pc = 0x2EDC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDC04u;
    // 0x2edc08: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDC04u, 0x2EDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDC0Cu;
label_2edc0c:
    // 0x2edc0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2EDC0Cu;
    {
        const bool branch_taken_0x2edc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC0Cu;
        // 0x2edc10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc0c) {
            ctx->pc = 0x2EDC30u;
            goto label_2edc30;
        }
    }
    ctx->pc = 0x2EDC14u;
label_2edc14:
    // 0x2edc14: 0xc0bb4e4  jal         func_2ED390
    ctx->pc = 0x2EDC14u;
    SET_GPR_U32(ctx, 31, 0x2EDC1Cu);
    ctx->pc = 0x2ED390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ED390u, 0x2EDC14u, 0x2EDC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDC1Cu;
label_2edc1c:
    // 0x2edc1c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edc24: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDC24u;
    SET_GPR_U32(ctx, 31, 0x2EDC2Cu);
    ctx->pc = 0x2EDC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDC24u;
    // 0x2edc28: 0x24a5d8a0  addiu       $a1, $a1, -0x2760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDC24u, 0x2EDC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDC2Cu;
label_2edc2c:
    // 0x2edc2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2edc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2edc30:
    // 0x2edc30: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x2EDC30u;
    {
        const bool branch_taken_0x2edc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC30u;
        // 0x2edc34: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc30) {
            ctx->pc = 0x2EDE14u;
            goto label_2ede14;
        }
    }
    ctx->pc = 0x2EDC38u;
label_2edc38:
    // 0x2edc38: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2EDC38u;
    SET_GPR_U32(ctx, 31, 0x2EDC40u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2EDC38u, 0x2EDC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDC40u;
label_2edc40:
    // 0x2edc40: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2EDC40u;
    {
        const bool branch_taken_0x2edc40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edc40) {
            ctx->pc = 0x2EDC88u;
            goto label_2edc88;
        }
    }
    ctx->pc = 0x2EDC48u;
    // 0x2edc48: 0xc262240  jal         func_988900
    ctx->pc = 0x2EDC48u;
    SET_GPR_U32(ctx, 31, 0x2EDC50u);
    ctx->pc = 0x988900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x988900u, 0x2EDC48u, 0x2EDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDC50u;
label_2edc50:
    // 0x2edc50: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2edc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2edc54: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2edc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2edc58: 0x10620061  beq         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x2EDC58u;
    {
        const bool branch_taken_0x2edc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edc58) {
            ctx->pc = 0x2EDDE0u;
            goto label_2edde0;
        }
    }
    ctx->pc = 0x2EDC60u;
    // 0x2edc60: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2edc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2edc64: 0x1062005e  beq         $v1, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x2EDC64u;
    {
        const bool branch_taken_0x2edc64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edc64) {
            ctx->pc = 0x2EDDE0u;
            goto label_2edde0;
        }
    }
    ctx->pc = 0x2EDC6Cu;
    // 0x2edc6c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2edc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2edc70: 0x1062005b  beq         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2EDC70u;
    {
        const bool branch_taken_0x2edc70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edc70) {
            ctx->pc = 0x2EDDE0u;
            goto label_2edde0;
        }
    }
    ctx->pc = 0x2EDC78u;
    // 0x2edc78: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2EDC78u;
    {
        const bool branch_taken_0x2edc78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edc78) {
            ctx->pc = 0x2EDDE0u;
            goto label_2edde0;
        }
    }
    ctx->pc = 0x2EDC80u;
    // 0x2edc80: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x2EDC80u;
    {
        const bool branch_taken_0x2edc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDC80u;
        // 0x2edc84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edc80) {
            ctx->pc = 0x2EDE10u;
            goto label_2ede10;
        }
    }
    ctx->pc = 0x2EDC88u;
label_2edc88:
    // 0x2edc88: 0xc2e9308  jal         func_BA4C20
    ctx->pc = 0x2EDC88u;
    SET_GPR_U32(ctx, 31, 0x2EDC90u);
    ctx->pc = 0xBA4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4C20u, 0x2EDC88u, 0x2EDC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDC90u;
label_2edc90:
    // 0x2edc90: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2EDC90u;
    {
        const bool branch_taken_0x2edc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edc90) {
            ctx->pc = 0x2EDDF8u;
            goto label_2eddf8;
        }
    }
    ctx->pc = 0x2EDC98u;
    // 0x2edc98: 0xc2e9348  jal         func_BA4D20
    ctx->pc = 0x2EDC98u;
    SET_GPR_U32(ctx, 31, 0x2EDCA0u);
    ctx->pc = 0xBA4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4D20u, 0x2EDC98u, 0x2EDCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDCA0u;
label_2edca0:
    // 0x2edca0: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2EDCA0u;
    {
        const bool branch_taken_0x2edca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edca0) {
            ctx->pc = 0x2EDDF8u;
            goto label_2eddf8;
        }
    }
    ctx->pc = 0x2EDCA8u;
    // 0x2edca8: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2EDCA8u;
    SET_GPR_U32(ctx, 31, 0x2EDCB0u);
    ctx->pc = 0x2EDCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDCA8u;
    // 0x2edcac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2EDCA8u, 0x2EDCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDCB0u;
label_2edcb0:
    // 0x2edcb0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2edcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2edcb4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2edcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2edcb8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2EDCB8u;
    {
        const bool branch_taken_0x2edcb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edcb8) {
            ctx->pc = 0x2EDCECu;
            goto label_2edcec;
        }
    }
    ctx->pc = 0x2EDCC0u;
    // 0x2edcc0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2edcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2edcc4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDCC4u;
    {
        const bool branch_taken_0x2edcc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edcc4) {
            ctx->pc = 0x2EDCD4u;
            goto label_2edcd4;
        }
    }
    ctx->pc = 0x2EDCCCu;
    // 0x2edccc: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2EDCCCu;
    {
        const bool branch_taken_0x2edccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDCCCu;
        // 0x2edcd0: 0x3c05002f  lui         $a1, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edccc) {
            ctx->pc = 0x2EDDCCu;
            goto label_2eddcc;
        }
    }
    ctx->pc = 0x2EDCD4u;
label_2edcd4:
    // 0x2edcd4: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edcd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edcdc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDCDCu;
    SET_GPR_U32(ctx, 31, 0x2EDCE4u);
    ctx->pc = 0x2EDCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDCDCu;
    // 0x2edce0: 0x24a5d5e0  addiu       $a1, $a1, -0x2A20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDCDCu, 0x2EDCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDCE4u;
label_2edce4:
    // 0x2edce4: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2EDCE4u;
    {
        const bool branch_taken_0x2edce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edce4) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDCECu;
label_2edcec:
    // 0x2edcec: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2EDCECu;
    SET_GPR_U32(ctx, 31, 0x2EDCF4u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2EDCECu, 0x2EDCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDCF4u;
label_2edcf4:
    // 0x2edcf4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2edcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2edcf8: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2EDCF8u;
    {
        const bool branch_taken_0x2edcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edcf8) {
            ctx->pc = 0x2EDD64u;
            goto label_2edd64;
        }
    }
    ctx->pc = 0x2EDD00u;
    // 0x2edd00: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2edd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2edd04: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2EDD04u;
    {
        const bool branch_taken_0x2edd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edd04) {
            ctx->pc = 0x2EDD4Cu;
            goto label_2edd4c;
        }
    }
    ctx->pc = 0x2EDD0Cu;
    // 0x2edd0c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2edd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2edd10: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2EDD10u;
    {
        const bool branch_taken_0x2edd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edd10) {
            ctx->pc = 0x2EDD4Cu;
            goto label_2edd4c;
        }
    }
    ctx->pc = 0x2EDD18u;
    // 0x2edd18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2edd18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2edd1c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2EDD1Cu;
    {
        const bool branch_taken_0x2edd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edd1c) {
            ctx->pc = 0x2EDD34u;
            goto label_2edd34;
        }
    }
    ctx->pc = 0x2EDD24u;
    // 0x2edd24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDD24u;
    {
        const bool branch_taken_0x2edd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edd24) {
            ctx->pc = 0x2EDD34u;
            goto label_2edd34;
        }
    }
    ctx->pc = 0x2EDD2Cu;
    // 0x2edd2c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2EDD2Cu;
    {
        const bool branch_taken_0x2edd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD2Cu;
        // 0x2edd30: 0x3c05002f  lui         $a1, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edd2c) {
            ctx->pc = 0x2EDDB8u;
            goto label_2eddb8;
        }
    }
    ctx->pc = 0x2EDD34u;
label_2edd34:
    // 0x2edd34: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edd34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edd38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edd3c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDD3Cu;
    SET_GPR_U32(ctx, 31, 0x2EDD44u);
    ctx->pc = 0x2EDD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDD3Cu;
    // 0x2edd40: 0x24a5d7d0  addiu       $a1, $a1, -0x2830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDD3Cu, 0x2EDD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDD44u;
label_2edd44:
    // 0x2edd44: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x2EDD44u;
    {
        const bool branch_taken_0x2edd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edd44) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDD4Cu;
label_2edd4c:
    // 0x2edd4c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edd50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edd54: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDD54u;
    SET_GPR_U32(ctx, 31, 0x2EDD5Cu);
    ctx->pc = 0x2EDD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDD54u;
    // 0x2edd58: 0x24a5d6b0  addiu       $a1, $a1, -0x2950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDD54u, 0x2EDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDD5Cu;
label_2edd5c:
    // 0x2edd5c: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2EDD5Cu;
    {
        const bool branch_taken_0x2edd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edd5c) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDD64u;
label_2edd64:
    // 0x2edd64: 0xc2f28c4  jal         func_BCA310
    ctx->pc = 0x2EDD64u;
    SET_GPR_U32(ctx, 31, 0x2EDD6Cu);
    ctx->pc = 0xBCA310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBCA310u, 0x2EDD64u, 0x2EDD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDD6Cu;
label_2edd6c:
    // 0x2edd6c: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x2edd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2edd70: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EDD70u;
    {
        const bool branch_taken_0x2edd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edd70) {
            ctx->pc = 0x2EDD8Cu;
            goto label_2edd8c;
        }
    }
    ctx->pc = 0x2EDD78u;
    // 0x2edd78: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2edd78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2edd7c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDD7Cu;
    {
        const bool branch_taken_0x2edd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2edd7c) {
            ctx->pc = 0x2EDD8Cu;
            goto label_2edd8c;
        }
    }
    ctx->pc = 0x2EDD84u;
    // 0x2edd84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2EDD84u;
    {
        const bool branch_taken_0x2edd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDD84u;
        // 0x2edd88: 0x3c05002f  lui         $a1, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edd84) {
            ctx->pc = 0x2EDDA4u;
            goto label_2edda4;
        }
    }
    ctx->pc = 0x2EDD8Cu;
label_2edd8c:
    // 0x2edd8c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edd90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edd94: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDD94u;
    SET_GPR_U32(ctx, 31, 0x2EDD9Cu);
    ctx->pc = 0x2EDD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDD94u;
    // 0x2edd98: 0x24a5d5e0  addiu       $a1, $a1, -0x2A20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDD94u, 0x2EDD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDD9Cu;
label_2edd9c:
    // 0x2edd9c: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x2EDD9Cu;
    {
        const bool branch_taken_0x2edd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edd9c) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDDA4u;
label_2edda4:
    // 0x2edda4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edda8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDDA8u;
    SET_GPR_U32(ctx, 31, 0x2EDDB0u);
    ctx->pc = 0x2EDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDDA8u;
    // 0x2eddac: 0x24a5d8a0  addiu       $a1, $a1, -0x2760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDDA8u, 0x2EDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDDB0u;
label_2eddb0:
    // 0x2eddb0: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x2EDDB0u;
    {
        const bool branch_taken_0x2eddb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddb0) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDDB8u;
label_2eddb8:
    // 0x2eddb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2eddb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eddbc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDDBCu;
    SET_GPR_U32(ctx, 31, 0x2EDDC4u);
    ctx->pc = 0x2EDDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDDBCu;
    // 0x2eddc0: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDDBCu, 0x2EDDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDDC4u;
label_2eddc4:
    // 0x2eddc4: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x2EDDC4u;
    {
        const bool branch_taken_0x2eddc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddc4) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDDCCu;
label_2eddcc:
    // 0x2eddcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2eddccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eddd0: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDDD0u;
    SET_GPR_U32(ctx, 31, 0x2EDDD8u);
    ctx->pc = 0x2EDDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDDD0u;
    // 0x2eddd4: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDDD0u, 0x2EDDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDDD8u;
label_2eddd8:
    // 0x2eddd8: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x2EDDD8u;
    {
        const bool branch_taken_0x2eddd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddd8) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDDE0u;
label_2edde0:
    // 0x2edde0: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edde0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edde4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2edde4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edde8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDDE8u;
    SET_GPR_U32(ctx, 31, 0x2EDDF0u);
    ctx->pc = 0x2EDDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDDE8u;
    // 0x2eddec: 0x24a5d7d0  addiu       $a1, $a1, -0x2830 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDDE8u, 0x2EDDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDDF0u;
label_2eddf0:
    // 0x2eddf0: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x2EDDF0u;
    {
        const bool branch_taken_0x2eddf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eddf0) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDDF8u;
label_2eddf8:
    // 0x2eddf8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eddfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2eddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ede00: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDE00u;
    SET_GPR_U32(ctx, 31, 0x2EDE08u);
    ctx->pc = 0x2EDE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDE00u;
    // 0x2ede04: 0x24a5d6b0  addiu       $a1, $a1, -0x2950 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDE00u, 0x2EDE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDE08u;
label_2ede08:
    // 0x2ede08: 0x1000ff88  b           . + 4 + (-0x78 << 2)
    ctx->pc = 0x2EDE08u;
    {
        const bool branch_taken_0x2ede08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ede08) {
            ctx->pc = 0x2EDC2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edc2c;
        }
    }
    ctx->pc = 0x2EDE10u;
label_2ede10:
    // 0x2ede10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ede10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ede14:
    // 0x2ede14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ede14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ede18: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDE18u;
        // 0x2ede1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDE20u;
}
