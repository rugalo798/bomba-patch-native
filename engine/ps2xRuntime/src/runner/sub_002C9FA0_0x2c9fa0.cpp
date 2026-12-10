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

// Function: sub_002C9FA0
// Address: 0x2c9fa0 - 0x2ca200
void sub_002C9FA0_0x2c9fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9FA0_0x2c9fa0");
#endif

    switch (ctx->pc) {
        case 0x2c9fe0u: goto label_2c9fe0;
        case 0x2c9ff4u: goto label_2c9ff4;
        case 0x2c9ffcu: goto label_2c9ffc;
        case 0x2ca014u: goto label_2ca014;
        case 0x2ca024u: goto label_2ca024;
        case 0x2ca028u: goto label_2ca028;
        case 0x2ca044u: goto label_2ca044;
        case 0x2ca070u: goto label_2ca070;
        case 0x2ca080u: goto label_2ca080;
        case 0x2ca090u: goto label_2ca090;
        case 0x2ca098u: goto label_2ca098;
        case 0x2ca0a8u: goto label_2ca0a8;
        case 0x2ca0b8u: goto label_2ca0b8;
        case 0x2ca0c0u: goto label_2ca0c0;
        case 0x2ca0d0u: goto label_2ca0d0;
        case 0x2ca0d8u: goto label_2ca0d8;
        case 0x2ca0e8u: goto label_2ca0e8;
        case 0x2ca0f0u: goto label_2ca0f0;
        case 0x2ca100u: goto label_2ca100;
        case 0x2ca108u: goto label_2ca108;
        case 0x2ca118u: goto label_2ca118;
        case 0x2ca120u: goto label_2ca120;
        case 0x2ca150u: goto label_2ca150;
        case 0x2ca15cu: goto label_2ca15c;
        case 0x2ca164u: goto label_2ca164;
        case 0x2ca174u: goto label_2ca174;
        case 0x2ca17cu: goto label_2ca17c;
        case 0x2ca18cu: goto label_2ca18c;
        case 0x2ca1a8u: goto label_2ca1a8;
        case 0x2ca1b4u: goto label_2ca1b4;
        case 0x2ca1c8u: goto label_2ca1c8;
        case 0x2ca1d8u: goto label_2ca1d8;
        case 0x2ca1e0u: goto label_2ca1e0;
        case 0x2ca1e8u: goto label_2ca1e8;
        default: break;
    }

    ctx->pc = 0x2c9fa0u;

    // 0x2c9fa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c9fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2c9fa4: 0x3c05002d  lui         $a1, 0x2D
    ctx->pc = 0x2c9fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)45 << 16));
    // 0x2c9fa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c9fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c9fac: 0x3c06002d  lui         $a2, 0x2D
    ctx->pc = 0x2c9facu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)45 << 16));
    // 0x2c9fb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c9fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c9fb4: 0x3c09003c  lui         $t1, 0x3C
    ctx->pc = 0x2c9fb4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)60 << 16));
    // 0x2c9fb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c9fb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9fbc: 0x24a5a230  addiu       $a1, $a1, -0x5DD0
    ctx->pc = 0x2c9fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943280));
    // 0x2c9fc0: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x2c9fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x2c9fc4: 0x24c6a200  addiu       $a2, $a2, -0x5E00
    ctx->pc = 0x2c9fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943232));
    // 0x2c9fc8: 0x2484a210  addiu       $a0, $a0, -0x5DF0
    ctx->pc = 0x2c9fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943248));
    // 0x2c9fcc: 0x24070074  addiu       $a3, $zero, 0x74
    ctx->pc = 0x2c9fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x2c9fd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c9fd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9fd4: 0x2529ccf8  addiu       $t1, $t1, -0x3308
    ctx->pc = 0x2c9fd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294954232));
    // 0x2c9fd8: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x2C9FD8u;
    SET_GPR_U32(ctx, 31, 0x2C9FE0u);
    ctx->pc = 0x2C9FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9FD8u;
    // 0x2c9fdc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x2C9FD8u, 0x2C9FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9FE0u;
label_2c9fe0:
    // 0x2c9fe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c9fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9fe4: 0x52000013  beql        $s0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C9FE4u;
    {
        const bool branch_taken_0x2c9fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9fe4) {
            ctx->pc = 0x2C9FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9FE4u;
            // 0x2c9fe8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA034u;
            goto label_2ca034;
        }
    }
    ctx->pc = 0x2C9FECu;
    // 0x2c9fec: 0xc06dd38  jal         func_1B74E0
    ctx->pc = 0x2C9FECu;
    SET_GPR_U32(ctx, 31, 0x2C9FF4u);
    ctx->pc = 0x2C9FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9FECu;
    // 0x2c9ff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74E0u, 0x2C9FECu, 0x2C9FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9FF4u;
label_2c9ff4:
    // 0x2c9ff4: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x2C9FF4u;
    SET_GPR_U32(ctx, 31, 0x2C9FFCu);
    ctx->pc = 0x2C9FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9FF4u;
    // 0x2c9ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x2C9FF4u, 0x2C9FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9FFCu;
label_2c9ffc:
    // 0x2c9ffc: 0xac500070  sw          $s0, 0x70($v0)
    ctx->pc = 0x2c9ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 16));
    // 0x2ca000: 0x2a21000a  slti        $at, $s1, 0xA
    ctx->pc = 0x2ca000u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ca004: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CA004u;
    {
        const bool branch_taken_0x2ca004 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA004u;
        // 0x2ca008: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca004) {
            ctx->pc = 0x2CA014u;
            goto label_2ca014;
        }
    }
    ctx->pc = 0x2CA00Cu;
    // 0x2ca00c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA00Cu;
    {
        const bool branch_taken_0x2ca00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA00Cu;
        // 0x2ca010: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca00c) {
            ctx->pc = 0x2CA024u;
            goto label_2ca024;
        }
    }
    ctx->pc = 0x2CA014u;
label_2ca014:
    // 0x2ca014: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CA014u;
    {
        const bool branch_taken_0x2ca014 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x2ca014) {
            ctx->pc = 0x2CA024u;
            goto label_2ca024;
        }
    }
    ctx->pc = 0x2CA01Cu;
    // 0x2ca01c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2CA01Cu;
    {
        const bool branch_taken_0x2ca01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA01Cu;
        // 0x2ca020: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca01c) {
            ctx->pc = 0x2CA024u;
            goto label_2ca024;
        }
    }
    ctx->pc = 0x2CA024u;
label_2ca024:
    // 0x2ca024: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x2ca024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_2ca028:
    // 0x2ca028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ca028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ca02c: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x2ca02cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ca030: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x2ca030u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
label_2ca034:
    // 0x2ca034: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ca034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ca038: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2ca038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca03c: 0x50620068  beql        $v1, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2CA03Cu;
    {
        const bool branch_taken_0x2ca03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ca03c) {
            ctx->pc = 0x2CA040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA03Cu;
            // 0x2ca040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA1E0u;
            goto label_2ca1e0;
        }
    }
    ctx->pc = 0x2CA044u;
label_2ca044:
    // 0x2ca044: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ca044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ca048: 0x2c41000a  sltiu       $at, $v0, 0xA
    ctx->pc = 0x2ca048u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2ca04c: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x2CA04Cu;
    {
        const bool branch_taken_0x2ca04c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca04c) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA054u;
    // 0x2ca054: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2ca054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2ca058: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ca058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ca05c: 0x2463cd40  addiu       $v1, $v1, -0x32C0
    ctx->pc = 0x2ca05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954304));
    // 0x2ca060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ca060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ca064: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ca064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ca068: 0x400008  jr          $v0
    ctx->pc = 0x2CA068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CA070u: goto label_2ca070;
            case 0x2CA098u: goto label_2ca098;
            case 0x2CA0C0u: goto label_2ca0c0;
            case 0x2CA0D8u: goto label_2ca0d8;
            case 0x2CA0F0u: goto label_2ca0f0;
            case 0x2CA108u: goto label_2ca108;
            case 0x2CA120u: goto label_2ca120;
            case 0x2CA164u: goto label_2ca164;
            case 0x2CA17Cu: goto label_2ca17c;
            case 0x2CA18Cu: goto label_2ca18c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA068u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CA070u;
label_2ca070:
    // 0x2ca070: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca074: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca078: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA078u;
    SET_GPR_U32(ctx, 31, 0x2CA080u);
    ctx->pc = 0x2CA07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA078u;
    // 0x2ca07c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA078u, 0x2CA080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA080u;
label_2ca080:
    // 0x2ca080: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2ca080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2ca084: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca088: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA088u;
    SET_GPR_U32(ctx, 31, 0x2CA090u);
    ctx->pc = 0x2CA08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA088u;
    // 0x2ca08c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA088u, 0x2CA090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA090u;
label_2ca090:
    // 0x2ca090: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2CA090u;
    {
        const bool branch_taken_0x2ca090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA090u;
        // 0x2ca094: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca090) {
            ctx->pc = 0x2CA190u;
            goto label_2ca190;
        }
    }
    ctx->pc = 0x2CA098u;
label_2ca098:
    // 0x2ca098: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca09c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca0a0: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA0A0u;
    SET_GPR_U32(ctx, 31, 0x2CA0A8u);
    ctx->pc = 0x2CA0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA0A0u;
    // 0x2ca0a4: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA0A0u, 0x2CA0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA0A8u;
label_2ca0a8:
    // 0x2ca0a8: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2ca0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2ca0ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca0b0: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA0B0u;
    SET_GPR_U32(ctx, 31, 0x2CA0B8u);
    ctx->pc = 0x2CA0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA0B0u;
    // 0x2ca0b4: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA0B0u, 0x2CA0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA0B8u;
label_2ca0b8:
    // 0x2ca0b8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2CA0B8u;
    {
        const bool branch_taken_0x2ca0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca0b8) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA0C0u;
label_2ca0c0:
    // 0x2ca0c0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca0c4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca0c8: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA0C8u;
    SET_GPR_U32(ctx, 31, 0x2CA0D0u);
    ctx->pc = 0x2CA0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA0C8u;
    // 0x2ca0cc: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA0C8u, 0x2CA0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA0D0u;
label_2ca0d0:
    // 0x2ca0d0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2CA0D0u;
    {
        const bool branch_taken_0x2ca0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca0d0) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA0D8u;
label_2ca0d8:
    // 0x2ca0d8: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca0dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca0e0: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA0E0u;
    SET_GPR_U32(ctx, 31, 0x2CA0E8u);
    ctx->pc = 0x2CA0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA0E0u;
    // 0x2ca0e4: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA0E0u, 0x2CA0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA0E8u;
label_2ca0e8:
    // 0x2ca0e8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2CA0E8u;
    {
        const bool branch_taken_0x2ca0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca0e8) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA0F0u;
label_2ca0f0:
    // 0x2ca0f0: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca0f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca0f8: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA0F8u;
    SET_GPR_U32(ctx, 31, 0x2CA100u);
    ctx->pc = 0x2CA0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA0F8u;
    // 0x2ca0fc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA0F8u, 0x2CA100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA100u;
label_2ca100:
    // 0x2ca100: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2CA100u;
    {
        const bool branch_taken_0x2ca100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca100) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA108u;
label_2ca108:
    // 0x2ca108: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca10c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca110: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA110u;
    SET_GPR_U32(ctx, 31, 0x2CA118u);
    ctx->pc = 0x2CA114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA110u;
    // 0x2ca114: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA110u, 0x2CA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA118u;
label_2ca118:
    // 0x2ca118: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2CA118u;
    {
        const bool branch_taken_0x2ca118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca118) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA120u;
label_2ca120:
    // 0x2ca120: 0x93888234  lbu         $t0, -0x7DCC($gp)
    ctx->pc = 0x2ca120u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935092)));
    // 0x2ca124: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca128: 0x93878235  lbu         $a3, -0x7DCB($gp)
    ctx->pc = 0x2ca128u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935093)));
    // 0x2ca12c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca12cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca130: 0x93838236  lbu         $v1, -0x7DCA($gp)
    ctx->pc = 0x2ca130u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935094)));
    // 0x2ca134: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2ca134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ca138: 0x93828237  lbu         $v0, -0x7DC9($gp)
    ctx->pc = 0x2ca138u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935095)));
    // 0x2ca13c: 0xa3a8004c  sb          $t0, 0x4C($sp)
    ctx->pc = 0x2ca13cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 8));
    // 0x2ca140: 0xa3a7004d  sb          $a3, 0x4D($sp)
    ctx->pc = 0x2ca140u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 7));
    // 0x2ca144: 0xa3a3004e  sb          $v1, 0x4E($sp)
    ctx->pc = 0x2ca144u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 3));
    // 0x2ca148: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA148u;
    SET_GPR_U32(ctx, 31, 0x2CA150u);
    ctx->pc = 0x2CA14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA148u;
    // 0x2ca14c: 0xa3a2004f  sb          $v0, 0x4F($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA148u, 0x2CA150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA150u;
label_2ca150:
    // 0x2ca150: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca154: 0xc0b2f08  jal         func_2CBC20
    ctx->pc = 0x2CA154u;
    SET_GPR_U32(ctx, 31, 0x2CA15Cu);
    ctx->pc = 0x2CA158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA154u;
    // 0x2ca158: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC20u, 0x2CA154u, 0x2CA15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA15Cu;
label_2ca15c:
    // 0x2ca15c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2CA15Cu;
    {
        const bool branch_taken_0x2ca15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca15c) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA164u;
label_2ca164:
    // 0x2ca164: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca168: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca16c: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA16Cu;
    SET_GPR_U32(ctx, 31, 0x2CA174u);
    ctx->pc = 0x2CA170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA16Cu;
    // 0x2ca170: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA16Cu, 0x2CA174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA174u;
label_2ca174:
    // 0x2ca174: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CA174u;
    {
        const bool branch_taken_0x2ca174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca174) {
            ctx->pc = 0x2CA18Cu;
            goto label_2ca18c;
        }
    }
    ctx->pc = 0x2CA17Cu;
label_2ca17c:
    // 0x2ca17c: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x2ca17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x2ca180: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2ca180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ca184: 0xc0b30b0  jal         func_2CC2C0
    ctx->pc = 0x2CA184u;
    SET_GPR_U32(ctx, 31, 0x2CA18Cu);
    ctx->pc = 0x2CA188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA184u;
    // 0x2ca188: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC2C0u, 0x2CA184u, 0x2CA18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA18Cu;
label_2ca18c:
    // 0x2ca18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ca190:
    // 0x2ca190: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2ca190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2ca194: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2ca194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2ca198: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2ca198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2ca19c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2ca19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2ca1a0: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2CA1A0u;
    SET_GPR_U32(ctx, 31, 0x2CA1A8u);
    ctx->pc = 0x2CA1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA1A0u;
    // 0x2ca1a4: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2CA1A0u, 0x2CA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA1A8u;
label_2ca1a8:
    // 0x2ca1a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ca1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca1ac: 0xc0b2498  jal         func_2C9260
    ctx->pc = 0x2CA1ACu;
    SET_GPR_U32(ctx, 31, 0x2CA1B4u);
    ctx->pc = 0x2CA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA1ACu;
    // 0x2ca1b0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x2CA1ACu, 0x2CA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA1B4u;
label_2ca1b4:
    // 0x2ca1b4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CA1B4u;
    {
        const bool branch_taken_0x2ca1b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca1b4) {
            ctx->pc = 0x2CA1D8u;
            goto label_2ca1d8;
        }
    }
    ctx->pc = 0x2CA1BCu;
    // 0x2ca1bc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2ca1bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2ca1c0: 0xc0b2f74  jal         func_2CBDD0
    ctx->pc = 0x2CA1C0u;
    SET_GPR_U32(ctx, 31, 0x2CA1C8u);
    ctx->pc = 0x2CA1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA1C0u;
    // 0x2ca1c4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBDD0u, 0x2CA1C0u, 0x2CA1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA1C8u;
label_2ca1c8:
    // 0x2ca1c8: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x2ca1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x2ca1cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2ca1ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2ca1d0: 0xc0b2f74  jal         func_2CBDD0
    ctx->pc = 0x2CA1D0u;
    SET_GPR_U32(ctx, 31, 0x2CA1D8u);
    ctx->pc = 0x2CA1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA1D0u;
    // 0x2ca1d4: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBDD0u, 0x2CA1D0u, 0x2CA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA1D8u;
label_2ca1d8:
    // 0x2ca1d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CA1D8u;
    {
        const bool branch_taken_0x2ca1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA1D8u;
        // 0x2ca1dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca1d8) {
            ctx->pc = 0x2CA1E8u;
            goto label_2ca1e8;
        }
    }
    ctx->pc = 0x2CA1E0u;
label_2ca1e0:
    // 0x2ca1e0: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x2CA1E0u;
    {
        const bool branch_taken_0x2ca1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA1E0u;
        // 0x2ca1e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca1e0) {
            ctx->pc = 0x2CA044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ca044;
        }
    }
    ctx->pc = 0x2CA1E8u;
label_2ca1e8:
    // 0x2ca1e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ca1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ca1ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ca1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ca1f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ca1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ca1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CA1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CA1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA1F4u;
        // 0x2ca1f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CA1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CA1FCu;
    // 0x2ca1fc: 0x0  nop
    ctx->pc = 0x2ca1fcu;
    // NOP
    ctx->pc = 0x2ca200u;
}
