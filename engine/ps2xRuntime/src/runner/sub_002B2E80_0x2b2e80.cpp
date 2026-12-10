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

// Function: sub_002B2E80
// Address: 0x2b2e80 - 0x2b3200
void sub_002B2E80_0x2b2e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2E80_0x2b2e80");
#endif

    switch (ctx->pc) {
        case 0x2b2ebcu: goto label_2b2ebc;
        case 0x2b2ec4u: goto label_2b2ec4;
        case 0x2b2ee0u: goto label_2b2ee0;
        case 0x2b2ee4u: goto label_2b2ee4;
        case 0x2b2f00u: goto label_2b2f00;
        case 0x2b2f20u: goto label_2b2f20;
        case 0x2b2f38u: goto label_2b2f38;
        case 0x2b2f48u: goto label_2b2f48;
        case 0x2b2f68u: goto label_2b2f68;
        case 0x2b2f80u: goto label_2b2f80;
        case 0x2b2f98u: goto label_2b2f98;
        case 0x2b2fa4u: goto label_2b2fa4;
        case 0x2b2fc8u: goto label_2b2fc8;
        case 0x2b2fe4u: goto label_2b2fe4;
        case 0x2b2ffcu: goto label_2b2ffc;
        case 0x2b3014u: goto label_2b3014;
        case 0x2b3020u: goto label_2b3020;
        case 0x2b3038u: goto label_2b3038;
        case 0x2b3040u: goto label_2b3040;
        case 0x2b3050u: goto label_2b3050;
        case 0x2b3068u: goto label_2b3068;
        case 0x2b3070u: goto label_2b3070;
        case 0x2b30a0u: goto label_2b30a0;
        case 0x2b30c4u: goto label_2b30c4;
        case 0x2b30ccu: goto label_2b30cc;
        case 0x2b30d4u: goto label_2b30d4;
        case 0x2b30e0u: goto label_2b30e0;
        case 0x2b3110u: goto label_2b3110;
        case 0x2b3128u: goto label_2b3128;
        case 0x2b313cu: goto label_2b313c;
        case 0x2b3150u: goto label_2b3150;
        case 0x2b3168u: goto label_2b3168;
        case 0x2b3178u: goto label_2b3178;
        case 0x2b3180u: goto label_2b3180;
        case 0x2b3188u: goto label_2b3188;
        case 0x2b31b0u: goto label_2b31b0;
        case 0x2b31c4u: goto label_2b31c4;
        default: break;
    }

    ctx->pc = 0x2b2e80u;

    // 0x2b2e80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2b2e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2b2e84: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b2e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b2e88: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2b2e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2b2e8c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b2e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b2e90: 0x241e0004  addiu       $fp, $zero, 0x4
    ctx->pc = 0x2b2e90u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b2e94: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b2e98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b2e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b2e9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b2ea0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b2ea0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ea4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b2ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b2ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b2ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b2eac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b2eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b2eb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b2eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b2eb4: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B2EB4u;
    SET_GPR_U32(ctx, 31, 0x2B2EBCu);
    ctx->pc = 0x2B2EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2EB4u;
    // 0x2b2eb8: 0xafa000dc  sw          $zero, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2EB4u, 0x2B2EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2EBCu;
label_2b2ebc:
    // 0x2b2ebc: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B2EBCu;
    SET_GPR_U32(ctx, 31, 0x2B2EC4u);
    ctx->pc = 0x2B2EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2EBCu;
    // 0x2b2ec0: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B2EBCu, 0x2B2EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2EC4u;
label_2b2ec4:
    // 0x2b2ec4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2b2ec4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ec8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b2ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2ecc: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x2b2eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2b2ed0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2ED0u;
    {
        const bool branch_taken_0x2b2ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2B2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2ED0u;
        // 0x2b2ed4: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ed0) {
            ctx->pc = 0x2B2EE0u;
            goto label_2b2ee0;
        }
    }
    ctx->pc = 0x2B2ED8u;
    // 0x2b2ed8: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x2B2ED8u;
    {
        const bool branch_taken_0x2b2ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2ED8u;
        // 0x2b2edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ed8) {
            ctx->pc = 0x2B31C4u;
            goto label_2b31c4;
        }
    }
    ctx->pc = 0x2B2EE0u;
label_2b2ee0:
    // 0x2b2ee0: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x2b2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
label_2b2ee4:
    // 0x2b2ee4: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x2b2ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b2ee8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2b2ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2eec: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2b2eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ef0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2b2ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ef4: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x2b2ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x2b2ef8: 0xc0acd5c  jal         func_2B3570
    ctx->pc = 0x2B2EF8u;
    SET_GPR_U32(ctx, 31, 0x2B2F00u);
    ctx->pc = 0x2B2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2EF8u;
    // 0x2b2efc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3570u, 0x2B2EF8u, 0x2B2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F00u;
label_2b2f00:
    // 0x2b2f00: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b2f00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f04: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2b2f04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2b2f08: 0x1020005f  beqz        $at, . + 4 + (0x5F << 2)
    ctx->pc = 0x2B2F08u;
    {
        const bool branch_taken_0x2b2f08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2F08u;
        // 0x2b2f0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2f08) {
            ctx->pc = 0x2B3088u;
            goto label_2b3088;
        }
    }
    ctx->pc = 0x2B2F10u;
    // 0x2b2f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2f14: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2b2f14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2b2f18: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x2B2F18u;
    {
        const bool branch_taken_0x2b2f18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2F18u;
        // 0x2b2f1c: 0xafa200b0  sw          $v0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2f18) {
            ctx->pc = 0x2B3088u;
            goto label_2b3088;
        }
    }
    ctx->pc = 0x2B2F20u;
label_2b2f20:
    // 0x2b2f20: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x2b2f20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b2f24: 0x26080001  addiu       $t0, $s0, 0x1
    ctx->pc = 0x2b2f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b2f28: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2b2f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f2c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2b2f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f30: 0xc0accd4  jal         func_2B3350
    ctx->pc = 0x2B2F30u;
    SET_GPR_U32(ctx, 31, 0x2B2F38u);
    ctx->pc = 0x2B2F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2F30u;
    // 0x2b2f34: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3350u, 0x2B2F30u, 0x2B2F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F38u;
label_2b2f38:
    // 0x2b2f38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b2f38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2b2f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f40: 0xc0acc80  jal         func_2B3200
    ctx->pc = 0x2B2F40u;
    SET_GPR_U32(ctx, 31, 0x2B2F48u);
    ctx->pc = 0x2B2F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2F40u;
    // 0x2b2f44: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3200u, 0x2B2F40u, 0x2B2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F48u;
label_2b2f48:
    // 0x2b2f48: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b2f48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2f50: 0x1262001b  beq         $s3, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B2F50u;
    {
        const bool branch_taken_0x2b2f50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2f50) {
            ctx->pc = 0x2B2FC0u;
            goto label_2b2fc0;
        }
    }
    ctx->pc = 0x2B2F58u;
    // 0x2b2f58: 0x12760019  beq         $s3, $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B2F58u;
    {
        const bool branch_taken_0x2b2f58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 22));
        if (branch_taken_0x2b2f58) {
            ctx->pc = 0x2B2FC0u;
            goto label_2b2fc0;
        }
    }
    ctx->pc = 0x2B2F60u;
    // 0x2b2f60: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2F60u;
    SET_GPR_U32(ctx, 31, 0x2B2F68u);
    ctx->pc = 0x2B2F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2F60u;
    // 0x2b2f64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2F60u, 0x2B2F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F68u;
label_2b2f68:
    // 0x2b2f68: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2f6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2f70: 0x10450035  beq         $v0, $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x2B2F70u;
    {
        const bool branch_taken_0x2b2f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b2f70) {
            ctx->pc = 0x2B3048u;
            goto label_2b3048;
        }
    }
    ctx->pc = 0x2B2F78u;
    // 0x2b2f78: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B2F78u;
    SET_GPR_U32(ctx, 31, 0x2B2F80u);
    ctx->pc = 0x2B2F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2F78u;
    // 0x2b2f7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B2F78u, 0x2B2F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F80u;
label_2b2f80:
    // 0x2b2f80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b2f80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2f88: 0x1662002f  bne         $s3, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2B2F88u;
    {
        const bool branch_taken_0x2b2f88 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2f88) {
            ctx->pc = 0x2B3048u;
            goto label_2b3048;
        }
    }
    ctx->pc = 0x2B2F90u;
    // 0x2b2f90: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B2F90u;
    SET_GPR_U32(ctx, 31, 0x2B2F98u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B2F90u, 0x2B2F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2F98u;
label_2b2f98:
    // 0x2b2f98: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b2f98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2f9c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2F9Cu;
    SET_GPR_U32(ctx, 31, 0x2B2FA4u);
    ctx->pc = 0x2B2FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2F9Cu;
    // 0x2b2fa0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2F9Cu, 0x2B2FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2FA4u;
label_2b2fa4:
    // 0x2b2fa4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2fa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2fac: 0x14450022  bne         $v0, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B2FACu;
    {
        const bool branch_taken_0x2b2fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b2fac) {
            ctx->pc = 0x2B3038u;
            goto label_2b3038;
        }
    }
    ctx->pc = 0x2B2FB4u;
    // 0x2b2fb4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B2FB4u;
    {
        const bool branch_taken_0x2b2fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2fb4) {
            ctx->pc = 0x2B3048u;
            goto label_2b3048;
        }
    }
    ctx->pc = 0x2B2FBCu;
    // 0x2b2fbc: 0x0  nop
    ctx->pc = 0x2b2fbcu;
    // NOP
label_2b2fc0:
    // 0x2b2fc0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2b2fc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2fc4: 0x0  nop
    ctx->pc = 0x2b2fc4u;
    // NOP
label_2b2fc8:
    // 0x2b2fc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b2fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b2fcc: 0x12820024  beq         $s4, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2B2FCCu;
    {
        const bool branch_taken_0x2b2fcc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2fcc) {
            ctx->pc = 0x2B3060u;
            goto label_2b3060;
        }
    }
    ctx->pc = 0x2B2FD4u;
    // 0x2b2fd4: 0x12970022  beq         $s4, $s7, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B2FD4u;
    {
        const bool branch_taken_0x2b2fd4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 23));
        if (branch_taken_0x2b2fd4) {
            ctx->pc = 0x2B3060u;
            goto label_2b3060;
        }
    }
    ctx->pc = 0x2B2FDCu;
    // 0x2b2fdc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B2FDCu;
    SET_GPR_U32(ctx, 31, 0x2B2FE4u);
    ctx->pc = 0x2B2FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2FDCu;
    // 0x2b2fe0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B2FDCu, 0x2B2FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2FE4u;
label_2b2fe4:
    // 0x2b2fe4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b2fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b2fe8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b2fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2fec: 0x1045003a  beq         $v0, $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x2B2FECu;
    {
        const bool branch_taken_0x2b2fec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b2fec) {
            ctx->pc = 0x2B30D8u;
            goto label_2b30d8;
        }
    }
    ctx->pc = 0x2B2FF4u;
    // 0x2b2ff4: 0xc2f74cc  jal         func_BDD330
    ctx->pc = 0x2B2FF4u;
    SET_GPR_U32(ctx, 31, 0x2B2FFCu);
    ctx->pc = 0x2B2FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2FF4u;
    // 0x2b2ff8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B2FF4u, 0x2B2FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2FFCu;
label_2b2ffc:
    // 0x2b2ffc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b2ffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3000: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3004: 0x16820034  bne         $s4, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2B3004u;
    {
        const bool branch_taken_0x2b3004 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3004) {
            ctx->pc = 0x2B30D8u;
            goto label_2b30d8;
        }
    }
    ctx->pc = 0x2B300Cu;
    // 0x2b300c: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B300Cu;
    SET_GPR_U32(ctx, 31, 0x2B3014u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B300Cu, 0x2B3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3014u;
label_2b3014:
    // 0x2b3014: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b3014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3018: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3018u;
    SET_GPR_U32(ctx, 31, 0x2B3020u);
    ctx->pc = 0x2B301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3018u;
    // 0x2b301c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3018u, 0x2B3020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3020u;
label_2b3020:
    // 0x2b3020: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3024: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b3024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3028: 0x54450028  bnel        $v0, $a1, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B3028u;
    {
        const bool branch_taken_0x2b3028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b3028) {
            ctx->pc = 0x2B302Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3028u;
            // 0x2b302c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B30CCu;
            goto label_2b30cc;
        }
    }
    ctx->pc = 0x2B3030u;
    // 0x2b3030: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B3030u;
    {
        const bool branch_taken_0x2b3030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3030) {
            ctx->pc = 0x2B30D8u;
            goto label_2b30d8;
        }
    }
    ctx->pc = 0x2B3038u;
label_2b3038:
    // 0x2b3038: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B3038u;
    SET_GPR_U32(ctx, 31, 0x2B3040u);
    ctx->pc = 0x2B303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3038u;
    // 0x2b303c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B3038u, 0x2B3040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3040u;
label_2b3040:
    // 0x2b3040: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b3040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3044: 0x0  nop
    ctx->pc = 0x2b3044u;
    // NOP
label_2b3048:
    // 0x2b3048: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B3048u;
    SET_GPR_U32(ctx, 31, 0x2B3050u);
    ctx->pc = 0x2B304Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3048u;
    // 0x2b304c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B3048u, 0x2B3050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3050u;
label_2b3050:
    // 0x2b3050: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2b3050u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2b3054: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2B3054u;
    {
        const bool branch_taken_0x2b3054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3054u;
        // 0x2b3058: 0x3053007f  andi        $s3, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3054) {
            ctx->pc = 0x2B2FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2fc8;
        }
    }
    ctx->pc = 0x2B305Cu;
    // 0x2b305c: 0x0  nop
    ctx->pc = 0x2b305cu;
    // NOP
label_2b3060:
    // 0x2b3060: 0xc2f88d8  jal         func_BE2360
    ctx->pc = 0x2B3060u;
    SET_GPR_U32(ctx, 31, 0x2B3068u);
    ctx->pc = 0xBE2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2360u, 0x2B3060u, 0x2B3068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3068u;
label_2b3068:
    // 0x2b3068: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b306c: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x2b306cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
label_2b3070:
    // 0x2b3070: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x2b3070u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2b3074: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x2b3074u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b3078: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2b3078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2b307c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2b307cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2b3080: 0x1440ffa7  bnez        $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x2B3080u;
    {
        const bool branch_taken_0x2b3080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3080) {
            ctx->pc = 0x2B2F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2f20;
        }
    }
    ctx->pc = 0x2B3088u;
label_2b3088:
    // 0x2b3088: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x2b3088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x2b308c: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x2b308cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2b3090: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B3090u;
    {
        const bool branch_taken_0x2b3090 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3090) {
            ctx->pc = 0x2B30F0u;
            goto label_2b30f0;
        }
    }
    ctx->pc = 0x2B3098u;
    // 0x2b3098: 0x8fbe00c0  lw          $fp, 0xC0($sp)
    ctx->pc = 0x2b3098u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b309c: 0xafb100dc  sw          $s1, 0xDC($sp)
    ctx->pc = 0x2b309cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 17));
label_2b30a0:
    // 0x2b30a0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x2b30a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b30a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b30a8: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x2b30a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x2b30ac: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2b30acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b30b0: 0x1440ff8c  bnez        $v0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x2B30B0u;
    {
        const bool branch_taken_0x2b30b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b30b0) {
            ctx->pc = 0x2B2EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b2ee4;
        }
    }
    ctx->pc = 0x2B30B8u;
    // 0x2b30b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2b30b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b30bc: 0x13c20014  beq         $fp, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2B30BCu;
    {
        const bool branch_taken_0x2b30bc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b30bc) {
            ctx->pc = 0x2B3110u;
            goto label_2b3110;
        }
    }
    ctx->pc = 0x2B30C4u;
label_2b30c4:
    // 0x2b30c4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2B30C4u;
    {
        const bool branch_taken_0x2b30c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B30C4u;
        // 0x2b30c8: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b30c4) {
            ctx->pc = 0x2B31C4u;
            goto label_2b31c4;
        }
    }
    ctx->pc = 0x2B30CCu;
label_2b30cc:
    // 0x2b30cc: 0xc2f74e4  jal         func_BDD390
    ctx->pc = 0x2B30CCu;
    SET_GPR_U32(ctx, 31, 0x2B30D4u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B30CCu, 0x2B30D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B30D4u;
label_2b30d4:
    // 0x2b30d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b30d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b30d8:
    // 0x2b30d8: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B30D8u;
    SET_GPR_U32(ctx, 31, 0x2B30E0u);
    ctx->pc = 0x2B30DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B30D8u;
    // 0x2b30dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B30D8u, 0x2B30E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B30E0u;
label_2b30e0:
    // 0x2b30e0: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2b30e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2b30e4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2B30E4u;
    {
        const bool branch_taken_0x2b30e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B30E4u;
        // 0x2b30e8: 0x3042007f  andi        $v0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b30e4) {
            ctx->pc = 0x2B3070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3070;
        }
    }
    ctx->pc = 0x2B30ECu;
    // 0x2b30ec: 0x0  nop
    ctx->pc = 0x2b30ecu;
    // NOP
label_2b30f0:
    // 0x2b30f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2b30f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b30f4: 0x17c2ffea  bne         $fp, $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2B30F4u;
    {
        const bool branch_taken_0x2b30f4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b30f4) {
            ctx->pc = 0x2B30A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b30a0;
        }
    }
    ctx->pc = 0x2B30FCu;
    // 0x2b30fc: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x2b30fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b3100: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2B3100u;
    {
        const bool branch_taken_0x2b3100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3100) {
            ctx->pc = 0x2B30A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b30a0;
        }
    }
    ctx->pc = 0x2B3108u;
    // 0x2b3108: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B3108u;
    {
        const bool branch_taken_0x2b3108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3108u;
        // 0x2b310c: 0x8fbe00c0  lw          $fp, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3108) {
            ctx->pc = 0x2B30A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b30a0;
        }
    }
    ctx->pc = 0x2B3110u;
label_2b3110:
    // 0x2b3110: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2b3110u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b3114: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b3114u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b3118: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x2b3118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b311c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x2b311cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b3120: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2B3120u;
    SET_GPR_U32(ctx, 31, 0x2B3128u);
    ctx->pc = 0x2B3124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3120u;
    // 0x2b3124: 0x3045001f  andi        $a1, $v0, 0x1F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2B3120u, 0x2B3128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3128u;
label_2b3128:
    // 0x2b3128: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b312c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b312cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3130: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B3130u;
    {
        const bool branch_taken_0x2b3130 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3130) {
            ctx->pc = 0x2B3178u;
            goto label_2b3178;
        }
    }
    ctx->pc = 0x2B3138u;
    // 0x2b3138: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2b3138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b313c:
    // 0x2b313c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b313cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3140: 0x1202ffe0  beq         $s0, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2B3140u;
    {
        const bool branch_taken_0x2b3140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3140) {
            ctx->pc = 0x2B30C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b30c4;
        }
    }
    ctx->pc = 0x2B3148u;
    // 0x2b3148: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3148u;
    SET_GPR_U32(ctx, 31, 0x2B3150u);
    ctx->pc = 0x2B314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3148u;
    // 0x2b314c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3148u, 0x2B3150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3150u;
label_2b3150:
    // 0x2b3150: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3154: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2b3154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2b3158: 0x1462ffda  bne         $v1, $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2B3158u;
    {
        const bool branch_taken_0x2b3158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3158) {
            ctx->pc = 0x2B30C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b30c4;
        }
    }
    ctx->pc = 0x2B3160u;
    // 0x2b3160: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2B3160u;
    SET_GPR_U32(ctx, 31, 0x2B3168u);
    ctx->pc = 0x2B3164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3160u;
    // 0x2b3164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B3160u, 0x2B3168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3168u;
label_2b3168:
    // 0x2b3168: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x2b3168u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2b316c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2b316cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2b3170: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2B3170u;
    {
        const bool branch_taken_0x2b3170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3170u;
        // 0x2b3174: 0x305e0003  andi        $fp, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3170) {
            ctx->pc = 0x2B30C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b30c4;
        }
    }
    ctx->pc = 0x2B3178u;
label_2b3178:
    // 0x2b3178: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3178u;
    SET_GPR_U32(ctx, 31, 0x2B3180u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3178u, 0x2B3180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3180u;
label_2b3180:
    // 0x2b3180: 0xc2f7510  jal         func_BDD440
    ctx->pc = 0x2B3180u;
    SET_GPR_U32(ctx, 31, 0x2B3188u);
    ctx->pc = 0x2B3184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3180u;
    // 0x2b3184: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD440u, 0x2B3180u, 0x2B3188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3188u;
label_2b3188:
    // 0x2b3188: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2b3188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b318c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b318cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b3190: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x2b3190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x2b3194: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2b3194u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b3198: 0x8c46b114  lw          $a2, -0x4EEC($v0)
    ctx->pc = 0x2b3198u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3BB114u));
    // 0x2b319c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b319cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b31a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b31a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b31a4: 0xa395a010  sb          $s5, -0x5FF0($gp)
    ctx->pc = 0x2b31a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942736), (uint8_t)GPR_U32(ctx, 21));
    // 0x2b31a8: 0xc2f7308  jal         func_BDCC20
    ctx->pc = 0x2B31A8u;
    SET_GPR_U32(ctx, 31, 0x2B31B0u);
    ctx->pc = 0x2B31ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B31A8u;
    // 0x2b31ac: 0xa380a012  sb          $zero, -0x5FEE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCC20u, 0x2B31A8u, 0x2B31B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B31B0u;
label_2b31b0:
    // 0x2b31b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2b31b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b31b4: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B31B4u;
    {
        const bool branch_taken_0x2b31b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b31b4) {
            ctx->pc = 0x2B31B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B31B4u;
            // 0x2b31b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B31BCu;
            goto label_2b31bc;
        }
    }
    ctx->pc = 0x2B31BCu;
label_2b31bc:
    // 0x2b31bc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2B31BCu;
    {
        const bool branch_taken_0x2b31bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B31C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B31BCu;
        // 0x2b31c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b31bc) {
            ctx->pc = 0x2B313Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b313c;
        }
    }
    ctx->pc = 0x2B31C4u;
label_2b31c4:
    // 0x2b31c4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b31c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b31c8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2b31c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b31cc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b31ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b31d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b31d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b31d4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b31d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b31d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b31d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b31dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b31dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b31e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b31e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b31e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b31e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b31e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b31e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b31ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B31ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B31ECu;
        // 0x2b31f0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B31ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B31F4u;
    // 0x2b31f4: 0x0  nop
    ctx->pc = 0x2b31f4u;
    // NOP
    // 0x2b31f8: 0x0  nop
    ctx->pc = 0x2b31f8u;
    // NOP
    // 0x2b31fc: 0x0  nop
    ctx->pc = 0x2b31fcu;
    // NOP
    ctx->pc = 0x2b3200u;
}
