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

// Function: sub_00196DC0
// Address: 0x196dc0 - 0x197060
void sub_00196DC0_0x196dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196DC0_0x196dc0");
#endif

    switch (ctx->pc) {
        case 0x196e14u: goto label_196e14;
        case 0x196e38u: goto label_196e38;
        case 0x196e5cu: goto label_196e5c;
        case 0x196e70u: goto label_196e70;
        case 0x196e78u: goto label_196e78;
        case 0x196e80u: goto label_196e80;
        case 0x196e88u: goto label_196e88;
        case 0x196e90u: goto label_196e90;
        case 0x196e98u: goto label_196e98;
        case 0x196eb8u: goto label_196eb8;
        case 0x196ec8u: goto label_196ec8;
        case 0x196ef4u: goto label_196ef4;
        case 0x196f08u: goto label_196f08;
        case 0x196f20u: goto label_196f20;
        case 0x196f70u: goto label_196f70;
        case 0x197000u: goto label_197000;
        case 0x197020u: goto label_197020;
        case 0x197028u: goto label_197028;
        default: break;
    }

    ctx->pc = 0x196dc0u;

    // 0x196dc0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x196dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x196dc4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196dc8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x196dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x196dcc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x196dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x196dd0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x196dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x196dd4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x196dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x196dd8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x196dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x196ddc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x196ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x196de0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x196de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x196de4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x196de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x196de8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x196de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x196dec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196df0: 0x8c66fd50  lw          $a2, -0x2B0($v1)
    ctx->pc = 0x196df0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFD50u));
    // 0x196df4: 0x10c0008c  beqz        $a2, . + 4 + (0x8C << 2)
    ctx->pc = 0x196DF4u;
    {
        const bool branch_taken_0x196df4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x196df4) {
            ctx->pc = 0x197028u;
            goto label_197028;
        }
    }
    ctx->pc = 0x196DFCu;
    // 0x196dfc: 0x27a300e0  addiu       $v1, $sp, 0xE0
    ctx->pc = 0x196dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x196e00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x196e00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x196e04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e08: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x196e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x196e0c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x196e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x196e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_196e14:
    // 0x196e14: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x196e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x196e18: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x196E18u;
    {
        const bool branch_taken_0x196e18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x196e18) {
            ctx->pc = 0x196E5Cu;
            goto label_196e5c;
        }
    }
    ctx->pc = 0x196E20u;
    // 0x196e20: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x196e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x196e24: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x196E24u;
    {
        const bool branch_taken_0x196e24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x196e24) {
            ctx->pc = 0x196E5Cu;
            goto label_196e5c;
        }
    }
    ctx->pc = 0x196E2Cu;
    // 0x196e2c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x196e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x196e30: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x196e30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e34: 0x0  nop
    ctx->pc = 0x196e34u;
    // NOP
label_196e38:
    // 0x196e38: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x196e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x196e3c: 0x2ce30003  sltiu       $v1, $a3, 0x3
    ctx->pc = 0x196e3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x196e40: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x196e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x196e44: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x196E44u;
    {
        const bool branch_taken_0x196e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x196E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E44u;
        // 0x196e48: 0x24c60b50  addiu       $a2, $a2, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196e44) {
            ctx->pc = 0x196E14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196e14;
        }
    }
    ctx->pc = 0x196E4Cu;
    // 0x196e4c: 0x15000006  bnez        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x196E4Cu;
    {
        const bool branch_taken_0x196e4c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x196e4c) {
            ctx->pc = 0x196E68u;
            goto label_196e68;
        }
    }
    ctx->pc = 0x196E54u;
    // 0x196e54: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x196E54u;
    {
        const bool branch_taken_0x196e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x196e54) {
            ctx->pc = 0x197028u;
            goto label_197028;
        }
    }
    ctx->pc = 0x196E5Cu;
label_196e5c:
    // 0x196e5c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x196E5Cu;
    {
        const bool branch_taken_0x196e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E5Cu;
        // 0x196e60: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196e5c) {
            ctx->pc = 0x196E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196e38;
        }
    }
    ctx->pc = 0x196E64u;
    // 0x196e64: 0x0  nop
    ctx->pc = 0x196e64u;
    // NOP
label_196e68:
    // 0x196e68: 0xc071448  jal         func_1C5120
    ctx->pc = 0x196E68u;
    SET_GPR_U32(ctx, 31, 0x196E70u);
    ctx->pc = 0x196E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E68u;
    // 0x196e6c: 0x24040188  addiu       $a0, $zero, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x196E68u, 0x196E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E70u;
label_196e70:
    // 0x196e70: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x196E70u;
    SET_GPR_U32(ctx, 31, 0x196E78u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x196E70u, 0x196E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E78u;
label_196e78:
    // 0x196e78: 0xc071424  jal         func_1C5090
    ctx->pc = 0x196E78u;
    SET_GPR_U32(ctx, 31, 0x196E80u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x196E78u, 0x196E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E80u;
label_196e80:
    // 0x196e80: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x196E80u;
    SET_GPR_U32(ctx, 31, 0x196E88u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x196E80u, 0x196E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E88u;
label_196e88:
    // 0x196e88: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x196E88u;
    SET_GPR_U32(ctx, 31, 0x196E90u);
    ctx->pc = 0x196E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E88u;
    // 0x196e8c: 0x24042af9  addiu       $a0, $zero, 0x2AF9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11001));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x196E88u, 0x196E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E90u;
label_196e90:
    // 0x196e90: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x196E90u;
    SET_GPR_U32(ctx, 31, 0x196E98u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x196E90u, 0x196E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E98u;
label_196e98:
    // 0x196e98: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x196e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x196e9c: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x196e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x196ea0: 0x8c72fd50  lw          $s2, -0x2B0($v1)
    ctx->pc = 0x196ea0u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x4FFD50u));
    // 0x196ea4: 0x27b100cc  addiu       $s1, $sp, 0xCC
    ctx->pc = 0x196ea4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x196ea8: 0x27b000d0  addiu       $s0, $sp, 0xD0
    ctx->pc = 0x196ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x196eac: 0x27b600d4  addiu       $s6, $sp, 0xD4
    ctx->pc = 0x196eacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x196eb0: 0x27b700d8  addiu       $s7, $sp, 0xD8
    ctx->pc = 0x196eb0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x196eb4: 0x27be00dc  addiu       $fp, $sp, 0xDC
    ctx->pc = 0x196eb4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
label_196eb8:
    // 0x196eb8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x196eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x196ebc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x196ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x196ec0: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x196EC0u;
    {
        const bool branch_taken_0x196ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x196ec0) {
            ctx->pc = 0x196EF4u;
            goto label_196ef4;
        }
    }
    ctx->pc = 0x196EC8u;
label_196ec8:
    // 0x196ec8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x196ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x196ecc: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x196eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x196ed0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x196ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x196ed4: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x196ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x196ed8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x196ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x196edc: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x196edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x196ee0: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x196ee0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x196ee4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x196EE4u;
    {
        const bool branch_taken_0x196ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x196EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EE4u;
        // 0x196ee8: 0x26520b50  addiu       $s2, $s2, 0xB50 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196ee4) {
            ctx->pc = 0x196EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196eb8;
        }
    }
    ctx->pc = 0x196EECu;
    // 0x196eec: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x196EECu;
    {
        const bool branch_taken_0x196eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x196eec) {
            ctx->pc = 0x197028u;
            goto label_197028;
        }
    }
    ctx->pc = 0x196EF4u;
label_196ef4:
    // 0x196ef4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x196ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x196ef8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x196ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x196efc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x196efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x196f00: 0xc071448  jal         func_1C5120
    ctx->pc = 0x196F00u;
    SET_GPR_U32(ctx, 31, 0x196F08u);
    ctx->pc = 0x196F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196F00u;
    // 0x196f04: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x196F00u, 0x196F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F08u;
label_196f08:
    // 0x196f08: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x196f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x196f0c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x196f0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196f10: 0x26540060  addiu       $s4, $s2, 0x60
    ctx->pc = 0x196f10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x196f14: 0x2082b  sltu        $at, $zero, $v0
    ctx->pc = 0x196f14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x196f18: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x196F18u;
    {
        const bool branch_taken_0x196f18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x196F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F18u;
        // 0x196f1c: 0x265309c0  addiu       $s3, $s2, 0x9C0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 2496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196f18) {
            ctx->pc = 0x197018u;
            goto label_197018;
        }
    }
    ctx->pc = 0x196F20u;
label_196f20:
    // 0x196f20: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x196f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x196f24: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x196f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x196f28: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x196f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x196f2c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x196f2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x196f30: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x196f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
    // 0x196f34: 0x46041018  adda.s      $f2, $f4
    ctx->pc = 0x196f34u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[4]));
    // 0x196f38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x196f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x196f3c: 0x46032081  sub.s       $f2, $f4, $f3
    ctx->pc = 0x196f3cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x196f40: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x196f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x196f44: 0x4602109d  msub.s      $f2, $f2, $f2
    ctx->pc = 0x196f44u;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x196f48: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x196f48u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x196f4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x196f4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x196f50: 0x0  nop
    ctx->pc = 0x196f50u;
    // NOP
    // 0x196f54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x196f54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x196f58: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x196F58u;
    {
        const bool branch_taken_0x196f58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x196f58) {
            ctx->pc = 0x196F70u;
            goto label_196f70;
        }
    }
    ctx->pc = 0x196F60u;
    // 0x196f60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x196f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x196f64: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x196f64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x196f68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x196F68u;
    {
        const bool branch_taken_0x196f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F68u;
        // 0x196f6c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x196f68) {
            ctx->pc = 0x196F8Cu;
            goto label_196f8c;
        }
    }
    ctx->pc = 0x196F70u;
label_196f70:
    // 0x196f70: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x196f70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x196f74: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x196f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x196f78: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x196f78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x196f7c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x196f7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x196f80: 0x0  nop
    ctx->pc = 0x196f80u;
    // NOP
    // 0x196f84: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x196f84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x196f88: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x196f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_196f8c:
    // 0x196f8c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x196f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x196f90: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x196f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x196f94: 0xa0449f63  sb          $a0, -0x609D($v0)
    ctx->pc = 0x196f94u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x379F63u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x379F63u, _value); } while (0);
    // 0x196f98: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x196f98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x196f9c: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x196f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x196fa0: 0x32a20003  andi        $v0, $s5, 0x3
    ctx->pc = 0x196fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)3);
    // 0x196fa4: 0xc6820000  lwc1        $f2, 0x0($s4)
    ctx->pc = 0x196fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x196fa8: 0x21940  sll         $v1, $v0, 5
    ctx->pc = 0x196fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x196fac: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x196facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x196fb0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x196fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x196fb4: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x196fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196fb8: 0x24429ee0  addiu       $v0, $v0, -0x6120
    ctx->pc = 0x196fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942432));
    // 0x196fbc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x196fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x196fc0: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x196fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x196fc4: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x196fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x196fc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x196fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196fcc: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x196fccu;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x196fd0: 0x24429f60  addiu       $v0, $v0, -0x60A0
    ctx->pc = 0x196fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942560));
    // 0x196fd4: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x196fd4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x196fd8: 0xe7a100c4  swc1        $f1, 0xC4($sp)
    ctx->pc = 0x196fd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x196fdc: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x196fdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x196fe0: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x196fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x196fe4: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x196fe4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x196fe8: 0xaec50000  sw          $a1, 0x0($s6)
    ctx->pc = 0x196fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 5));
    // 0x196fec: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x196fecu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
    // 0x196ff0: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x196ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x196ff4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x196ff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x196ff8: 0xc072914  jal         func_1CA450
    ctx->pc = 0x196FF8u;
    SET_GPR_U32(ctx, 31, 0x197000u);
    ctx->pc = 0x196FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196FF8u;
    // 0x196ffc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x196FF8u, 0x197000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197000u;
label_197000:
    // 0x197000: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x197000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x197004: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x197004u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x197008: 0x2694000c  addiu       $s4, $s4, 0xC
    ctx->pc = 0x197008u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x19700c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x19700cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x197010: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x197010u;
    {
        const bool branch_taken_0x197010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197010u;
        // 0x197014: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197010) {
            ctx->pc = 0x196F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196f20;
        }
    }
    ctx->pc = 0x197018u;
label_197018:
    // 0x197018: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x197018u;
    SET_GPR_U32(ctx, 31, 0x197020u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x197018u, 0x197020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197020u;
label_197020:
    // 0x197020: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x197020u;
    {
        const bool branch_taken_0x197020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x197020) {
            ctx->pc = 0x196EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_196ec8;
        }
    }
    ctx->pc = 0x197028u;
label_197028:
    // 0x197028: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x197028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19702c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x19702cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x197030: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x197030u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x197034: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x197034u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x197038: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x197038u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19703c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19703cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x197040: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x197040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197044: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x197044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x197048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19704c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19704cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197050: 0x3e00008  jr          $ra
    ctx->pc = 0x197050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197050u;
        // 0x197054: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197058u;
    // 0x197058: 0x0  nop
    ctx->pc = 0x197058u;
    // NOP
    // 0x19705c: 0x0  nop
    ctx->pc = 0x19705cu;
    // NOP
    ctx->pc = 0x197060u;
}
