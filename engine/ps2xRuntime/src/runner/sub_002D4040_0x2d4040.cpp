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

// Function: sub_002D4040
// Address: 0x2d4040 - 0x2d4930
void sub_002D4040_0x2d4040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4040_0x2d4040");
#endif

    switch (ctx->pc) {
        case 0x2d4080u: goto label_2d4080;
        case 0x2d408cu: goto label_2d408c;
        case 0x2d4098u: goto label_2d4098;
        case 0x2d40a4u: goto label_2d40a4;
        case 0x2d40c4u: goto label_2d40c4;
        case 0x2d40dcu: goto label_2d40dc;
        case 0x2d40e8u: goto label_2d40e8;
        case 0x2d4108u: goto label_2d4108;
        case 0x2d4124u: goto label_2d4124;
        case 0x2d4130u: goto label_2d4130;
        case 0x2d4150u: goto label_2d4150;
        case 0x2d4174u: goto label_2d4174;
        case 0x2d4188u: goto label_2d4188;
        case 0x2d41b8u: goto label_2d41b8;
        case 0x2d41e8u: goto label_2d41e8;
        case 0x2d4254u: goto label_2d4254;
        case 0x2d4264u: goto label_2d4264;
        case 0x2d426cu: goto label_2d426c;
        case 0x2d4280u: goto label_2d4280;
        case 0x2d42a0u: goto label_2d42a0;
        case 0x2d42d0u: goto label_2d42d0;
        case 0x2d42f0u: goto label_2d42f0;
        case 0x2d4300u: goto label_2d4300;
        case 0x2d4320u: goto label_2d4320;
        case 0x2d4330u: goto label_2d4330;
        case 0x2d4358u: goto label_2d4358;
        case 0x2d4364u: goto label_2d4364;
        case 0x2d4370u: goto label_2d4370;
        case 0x2d4384u: goto label_2d4384;
        case 0x2d438cu: goto label_2d438c;
        case 0x2d43e0u: goto label_2d43e0;
        case 0x2d43e8u: goto label_2d43e8;
        case 0x2d4418u: goto label_2d4418;
        case 0x2d4420u: goto label_2d4420;
        case 0x2d4430u: goto label_2d4430;
        case 0x2d443cu: goto label_2d443c;
        case 0x2d4448u: goto label_2d4448;
        case 0x2d44b0u: goto label_2d44b0;
        case 0x2d44e0u: goto label_2d44e0;
        case 0x2d4554u: goto label_2d4554;
        case 0x2d4568u: goto label_2d4568;
        case 0x2d4578u: goto label_2d4578;
        case 0x2d4638u: goto label_2d4638;
        case 0x2d4650u: goto label_2d4650;
        case 0x2d4668u: goto label_2d4668;
        case 0x2d46a0u: goto label_2d46a0;
        case 0x2d46acu: goto label_2d46ac;
        case 0x2d46b4u: goto label_2d46b4;
        case 0x2d46bcu: goto label_2d46bc;
        case 0x2d46c4u: goto label_2d46c4;
        case 0x2d46f0u: goto label_2d46f0;
        case 0x2d474cu: goto label_2d474c;
        case 0x2d4778u: goto label_2d4778;
        case 0x2d4790u: goto label_2d4790;
        case 0x2d47a0u: goto label_2d47a0;
        case 0x2d47d0u: goto label_2d47d0;
        case 0x2d47e8u: goto label_2d47e8;
        case 0x2d4800u: goto label_2d4800;
        case 0x2d480cu: goto label_2d480c;
        case 0x2d4814u: goto label_2d4814;
        case 0x2d482cu: goto label_2d482c;
        case 0x2d4868u: goto label_2d4868;
        case 0x2d4870u: goto label_2d4870;
        case 0x2d487cu: goto label_2d487c;
        case 0x2d4884u: goto label_2d4884;
        case 0x2d488cu: goto label_2d488c;
        case 0x2d4898u: goto label_2d4898;
        default: break;
    }

    ctx->pc = 0x2d4040u;

    // 0x2d4040: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x2d4040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x2d4044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d4044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4048: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2d4048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2d404c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2d404cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2d4050: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2d4050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2d4054: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2d4054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2d4058: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2d4058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2d405c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2d4060: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2d4060u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4064: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d4064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2d4068: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2d4068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2d406c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d4070: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d4070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d4074: 0x8c84006c  lw          $a0, 0x6C($a0)
    ctx->pc = 0x2d4074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x2d4078: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D4078u;
    SET_GPR_U32(ctx, 31, 0x2D4080u);
    ctx->pc = 0x2D407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4078u;
    // 0x2d407c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D4078u, 0x2D4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4080u;
label_2d4080:
    // 0x2d4080: 0x8ea40070  lw          $a0, 0x70($s5)
    ctx->pc = 0x2d4080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x2d4084: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D4084u;
    SET_GPR_U32(ctx, 31, 0x2D408Cu);
    ctx->pc = 0x2D4088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4084u;
    // 0x2d4088: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D4084u, 0x2D408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D408Cu;
label_2d408c:
    // 0x2d408c: 0x8ea40074  lw          $a0, 0x74($s5)
    ctx->pc = 0x2d408cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 116)));
    // 0x2d4090: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D4090u;
    SET_GPR_U32(ctx, 31, 0x2D4098u);
    ctx->pc = 0x2D4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4090u;
    // 0x2d4094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D4090u, 0x2D4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4098u;
label_2d4098:
    // 0x2d4098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d4098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d409c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2d409cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d40a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d40a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d40a4:
    // 0x2d40a4: 0x8c831de4  lw          $v1, 0x1DE4($a0)
    ctx->pc = 0x2d40a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7652)));
    // 0x2d40a8: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D40A8u;
    {
        const bool branch_taken_0x2d40a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d40a8) {
            ctx->pc = 0x2D40ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D40A8u;
            // 0x2d40ac: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D40C4u;
            goto label_2d40c4;
        }
    }
    ctx->pc = 0x2D40B0u;
    // 0x2d40b0: 0x8ea218fc  lw          $v0, 0x18FC($s5)
    ctx->pc = 0x2d40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6396)));
    // 0x2d40b4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2d40b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d40b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d40b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d40bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D40BCu;
    {
        const bool branch_taken_0x2d40bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D40C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D40BCu;
        // 0x2d40c0: 0xaea218fc  sw          $v0, 0x18FC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 6396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d40bc) {
            ctx->pc = 0x2D40D0u;
            goto label_2d40d0;
        }
    }
    ctx->pc = 0x2D40C4u;
label_2d40c4:
    // 0x2d40c4: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x2d40c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d40c8: 0x1420fff6  bnez        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D40C8u;
    {
        const bool branch_taken_0x2d40c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D40CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D40C8u;
        // 0x2d40cc: 0x248404a4  addiu       $a0, $a0, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d40c8) {
            ctx->pc = 0x2D40A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d40a4;
        }
    }
    ctx->pc = 0x2D40D0u;
label_2d40d0:
    // 0x2d40d0: 0x12000173  beqz        $s0, . + 4 + (0x173 << 2)
    ctx->pc = 0x2D40D0u;
    {
        const bool branch_taken_0x2d40d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d40d0) {
            ctx->pc = 0x2D46A0u;
            goto label_2d46a0;
        }
    }
    ctx->pc = 0x2D40D8u;
    // 0x2d40d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d40d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d40dc:
    // 0x2d40dc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2d40dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d40e0: 0x26a62520  addiu       $a2, $s5, 0x2520
    ctx->pc = 0x2d40e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 9504));
    // 0x2d40e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d40e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d40e8:
    // 0x2d40e8: 0x8cc31de4  lw          $v1, 0x1DE4($a2)
    ctx->pc = 0x2d40e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7652)));
    // 0x2d40ec: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D40ECu;
    {
        const bool branch_taken_0x2d40ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d40ec) {
            ctx->pc = 0x2D40F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D40ECu;
            // 0x2d40f0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4108u;
            goto label_2d4108;
        }
    }
    ctx->pc = 0x2D40F4u;
    // 0x2d40f4: 0x8ea218fc  lw          $v0, 0x18FC($s5)
    ctx->pc = 0x2d40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6396)));
    // 0x2d40f8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d40f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d40fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d40fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d4100: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4100u;
    {
        const bool branch_taken_0x2d4100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4100u;
        // 0x2d4104: 0xaea218fc  sw          $v0, 0x18FC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 6396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4100) {
            ctx->pc = 0x2D4118u;
            goto label_2d4118;
        }
    }
    ctx->pc = 0x2D4108u;
label_2d4108:
    // 0x2d4108: 0x28810010  slti        $at, $a0, 0x10
    ctx->pc = 0x2d4108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d410c: 0x1420fff6  bnez        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D410Cu;
    {
        const bool branch_taken_0x2d410c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D410Cu;
        // 0x2d4110: 0x24c604a4  addiu       $a2, $a2, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d410c) {
            ctx->pc = 0x2D40E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d40e8;
        }
    }
    ctx->pc = 0x2D4114u;
    // 0x2d4114: 0x0  nop
    ctx->pc = 0x2d4114u;
    // NOP
label_2d4118:
    // 0x2d4118: 0x50a00166  beql        $a1, $zero, . + 4 + (0x166 << 2)
    ctx->pc = 0x2D4118u;
    {
        const bool branch_taken_0x2d4118 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4118) {
            ctx->pc = 0x2D411Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4118u;
            // 0x2d411c: 0x8ea40070  lw          $a0, 0x70($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D46B4u;
            goto label_2d46b4;
        }
    }
    ctx->pc = 0x2D4120u;
    // 0x2d4120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d4120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d4124:
    // 0x2d4124: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2d4124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d4128: 0x26a64a40  addiu       $a2, $s5, 0x4A40
    ctx->pc = 0x2d4128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 19008));
    // 0x2d412c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d4130:
    // 0x2d4130: 0x8cc31de4  lw          $v1, 0x1DE4($a2)
    ctx->pc = 0x2d4130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7652)));
    // 0x2d4134: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D4134u;
    {
        const bool branch_taken_0x2d4134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d4134) {
            ctx->pc = 0x2D4138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4134u;
            // 0x2d4138: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4150u;
            goto label_2d4150;
        }
    }
    ctx->pc = 0x2D413Cu;
    // 0x2d413c: 0x8ea218fc  lw          $v0, 0x18FC($s5)
    ctx->pc = 0x2d413cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6396)));
    // 0x2d4140: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d4140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4144: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d4144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d4148: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D4148u;
    {
        const bool branch_taken_0x2d4148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4148u;
        // 0x2d414c: 0xaea218fc  sw          $v0, 0x18FC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 6396), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4148) {
            ctx->pc = 0x2D4160u;
            goto label_2d4160;
        }
    }
    ctx->pc = 0x2D4150u;
label_2d4150:
    // 0x2d4150: 0x28810014  slti        $at, $a0, 0x14
    ctx->pc = 0x2d4150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d4154: 0x1420fff6  bnez        $at, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D4154u;
    {
        const bool branch_taken_0x2d4154 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4154u;
        // 0x2d4158: 0x24c604a4  addiu       $a2, $a2, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4154) {
            ctx->pc = 0x2D4130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4130;
        }
    }
    ctx->pc = 0x2D415Cu;
    // 0x2d415c: 0x0  nop
    ctx->pc = 0x2d415cu;
    // NOP
label_2d4160:
    // 0x2d4160: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4160u;
    {
        const bool branch_taken_0x2d4160 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d4160) {
            ctx->pc = 0x2D4174u;
            goto label_2d4174;
        }
    }
    ctx->pc = 0x2D4168u;
    // 0x2d4168: 0x8ea40074  lw          $a0, 0x74($s5)
    ctx->pc = 0x2d4168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 116)));
    // 0x2d416c: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D416Cu;
    SET_GPR_U32(ctx, 31, 0x2D4174u);
    ctx->pc = 0x2D4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D416Cu;
    // 0x2d4170: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D416Cu, 0x2D4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4174u;
label_2d4174:
    // 0x2d4174: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d4174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4178: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d4178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d417c: 0x27b10130  addiu       $s1, $sp, 0x130
    ctx->pc = 0x2d417cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x2d4180: 0x27b600e4  addiu       $s6, $sp, 0xE4
    ctx->pc = 0x2d4180u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2d4184: 0x27b700d4  addiu       $s7, $sp, 0xD4
    ctx->pc = 0x2d4184u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
label_2d4188:
    // 0x2d4188: 0x8ea600ec  lw          $a2, 0xEC($s5)
    ctx->pc = 0x2d4188u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d418c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d418cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d4190: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d4190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d4194: 0x8ea40084  lw          $a0, 0x84($s5)
    ctx->pc = 0x2d4194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x2d4198: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x2d4198u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d419c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d419cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d41a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d41a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d41a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d41a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d41a8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d41a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d41ac: 0x94460198  lhu         $a2, 0x198($v0)
    ctx->pc = 0x2d41acu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 408)));
    // 0x2d41b0: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D41B0u;
    SET_GPR_U32(ctx, 31, 0x2D41B8u);
    ctx->pc = 0x2D41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D41B0u;
    // 0x2d41b4: 0x27a500e0  addiu       $a1, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D41B0u, 0x2D41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41B8u;
label_2d41b8:
    // 0x2d41b8: 0x8ea600ec  lw          $a2, 0xEC($s5)
    ctx->pc = 0x2d41b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d41bc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d41bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d41c0: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d41c4: 0x8ea40084  lw          $a0, 0x84($s5)
    ctx->pc = 0x2d41c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x2d41c8: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x2d41c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d41cc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d41ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d41d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d41d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d41d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d41d8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d41d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d41dc: 0x9446019c  lhu         $a2, 0x19C($v0)
    ctx->pc = 0x2d41dcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 412)));
    // 0x2d41e0: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D41E0u;
    SET_GPR_U32(ctx, 31, 0x2D41E8u);
    ctx->pc = 0x2D41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D41E0u;
    // 0x2d41e4: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D41E0u, 0x2D41E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D41E8u;
label_2d41e8:
    // 0x2d41e8: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x2d41e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d41ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d41ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d41f0: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x2d41f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d41f4: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2d41f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2d41f8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d41f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d41fc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2d41fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2d4200: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2d4200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2d4204: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2D4204u;
    {
        const bool branch_taken_0x2d4204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4204u;
        // 0x2d4208: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4204) {
            ctx->pc = 0x2D4188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4188;
        }
    }
    ctx->pc = 0x2D420Cu;
    // 0x2d420c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d420cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d4210: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2d4210u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2d4214: 0xc4435df0  lwc1        $f3, 0x5DF0($v0)
    ctx->pc = 0x2d4214u;
    { uint32_t bits = FAST_READ32(0x395DF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2d4218: 0x27be00b4  addiu       $fp, $sp, 0xB4
    ctx->pc = 0x2d4218u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x2d421c: 0xc4615df8  lwc1        $f1, 0x5DF8($v1)
    ctx->pc = 0x2d421cu;
    { uint32_t bits = FAST_READ32(0x395DF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d4220: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x2d4220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2d4224: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d4224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d4228: 0xc4425df4  lwc1        $f2, 0x5DF4($v0)
    ctx->pc = 0x2d4228u;
    { uint32_t bits = FAST_READ32(0x395DF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d422c: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x2d422cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2d4230: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d4230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d4234: 0xc4405dfc  lwc1        $f0, 0x5DFC($v0)
    ctx->pc = 0x2d4234u;
    { uint32_t bits = FAST_READ32(0x395DFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d4238: 0xe7c20000  swc1        $f2, 0x0($fp)
    ctx->pc = 0x2d4238u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2d423c: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x2d423cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2d4240: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x2d4240u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d4244: 0xe7a000bc  swc1        $f0, 0xBC($sp)
    ctx->pc = 0x2d4244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x2d4248: 0x8ea4006c  lw          $a0, 0x6C($s5)
    ctx->pc = 0x2d4248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x2d424c: 0xc073810  jal         func_1CE040
    ctx->pc = 0x2D424Cu;
    SET_GPR_U32(ctx, 31, 0x2D4254u);
    ctx->pc = 0x2D4250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D424Cu;
    // 0x2d4250: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x2D424Cu, 0x2D4254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4254u;
label_2d4254:
    // 0x2d4254: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d4254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4258: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x2d4258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d425c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2d425cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4260: 0x27b70124  addiu       $s7, $sp, 0x124
    ctx->pc = 0x2d4260u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
label_2d4264:
    // 0x2d4264: 0xc073778  jal         func_1CDDE0
    ctx->pc = 0x2D4264u;
    SET_GPR_U32(ctx, 31, 0x2D426Cu);
    ctx->pc = 0x2D4268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4264u;
    // 0x2d4268: 0x8e44006c  lw          $a0, 0x6C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDDE0u, 0x2D4264u, 0x2D426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D426Cu;
label_2d426c:
    // 0x2d426c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2d426cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2d4270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d4270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4274: 0x50620113  beql        $v1, $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x2D4274u;
    {
        const bool branch_taken_0x2d4274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2d4274) {
            ctx->pc = 0x2D4278u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4274u;
            // 0x2d4278: 0x8ea600ec  lw          $a2, 0xEC($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D46C4u;
            goto label_2d46c4;
        }
    }
    ctx->pc = 0x2D427Cu;
    // 0x2d427c: 0x0  nop
    ctx->pc = 0x2d427cu;
    // NOP
label_2d4280:
    // 0x2d4280: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d4280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d4284: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2d4284u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d4288: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2D4288u;
    {
        const bool branch_taken_0x2d4288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4288u;
        // 0x2d428c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4288) {
            ctx->pc = 0x2D4264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4264;
        }
    }
    ctx->pc = 0x2D4290u;
    // 0x2d4290: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2d4290u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4294: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d4294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4298: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x2d4298u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d429c: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x2d429cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2d42a0:
    // 0x2d42a0: 0x8ea400ec  lw          $a0, 0xEC($s5)
    ctx->pc = 0x2d42a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d42a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d42a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d42a8: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d42a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d42ac: 0x8e3e006c  lw          $fp, 0x6C($s1)
    ctx->pc = 0x2d42acu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x2d42b0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d42b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d42b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d42b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d42b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d42bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d42c0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d42c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d42c4: 0x8c500138  lw          $s0, 0x138($v0)
    ctx->pc = 0x2d42c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 312)));
    // 0x2d42c8: 0x601014d  bgez        $s0, . + 4 + (0x14D << 2)
    ctx->pc = 0x2D42C8u;
    {
        const bool branch_taken_0x2d42c8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x2D42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D42C8u;
        // 0x2d42cc: 0xafa000a8  sw          $zero, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d42c8) {
            ctx->pc = 0x2D4800u;
            goto label_2d4800;
        }
    }
    ctx->pc = 0x2D42D0u;
label_2d42d0:
    // 0x2d42d0: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x2d42d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2d42d4: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x2d42d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x2d42d8: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x2d42d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x2d42dc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D42DCu;
    {
        const bool branch_taken_0x2d42dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d42dc) {
            ctx->pc = 0x2D4300u;
            goto label_2d4300;
        }
    }
    ctx->pc = 0x2D42E4u;
    // 0x2d42e4: 0x92a50040  lbu         $a1, 0x40($s5)
    ctx->pc = 0x2d42e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x2d42e8: 0xc075508  jal         func_1D5420
    ctx->pc = 0x2D42E8u;
    SET_GPR_U32(ctx, 31, 0x2D42F0u);
    ctx->pc = 0x2D42ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D42E8u;
    // 0x2d42ec: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x2D42E8u, 0x2D42F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D42F0u;
label_2d42f0:
    // 0x2d42f0: 0x8e220078  lw          $v0, 0x78($s1)
    ctx->pc = 0x2d42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x2d42f4: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x2d42f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2d42f8: 0xc075744  jal         func_1D5D10
    ctx->pc = 0x2D42F8u;
    SET_GPR_U32(ctx, 31, 0x2D4300u);
    ctx->pc = 0x2D42FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D42F8u;
    // 0x2d42fc: 0x26c500fc  addiu       $a1, $s6, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5D10u, 0x2D42F8u, 0x2D4300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4300u;
label_2d4300:
    // 0x2d4300: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2d4300u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2d4304: 0x2ae20003  slti        $v0, $s7, 0x3
    ctx->pc = 0x2d4304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d4308: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d4308u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d430c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2d430cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2d4310: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2D4310u;
    {
        const bool branch_taken_0x2d4310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4310u;
        // 0x2d4314: 0x26d60400  addiu       $s6, $s6, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4310) {
            ctx->pc = 0x2D42A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d42a0;
        }
    }
    ctx->pc = 0x2D4318u;
    // 0x2d4318: 0xc0791b4  jal         func_1E46D0
    ctx->pc = 0x2D4318u;
    SET_GPR_U32(ctx, 31, 0x2D4320u);
    ctx->pc = 0x1E46D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46D0u, 0x2D4318u, 0x2D4320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4320u;
label_2d4320:
    // 0x2d4320: 0xaea20094  sw          $v0, 0x94($s5)
    ctx->pc = 0x2d4320u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 148), GPR_U32(ctx, 2));
    // 0x2d4324: 0x8ea40094  lw          $a0, 0x94($s5)
    ctx->pc = 0x2d4324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 148)));
    // 0x2d4328: 0xc078f90  jal         func_1E3E40
    ctx->pc = 0x2D4328u;
    SET_GPR_U32(ctx, 31, 0x2D4330u);
    ctx->pc = 0x2D432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4328u;
    // 0x2d432c: 0x92a50040  lbu         $a1, 0x40($s5) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E40u, 0x2D4328u, 0x2D4330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4330u;
label_2d4330:
    // 0x2d4330: 0x8ea500ec  lw          $a1, 0xEC($s5)
    ctx->pc = 0x2d4330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d4334: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d4334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d4338: 0x24425e48  addiu       $v0, $v0, 0x5E48
    ctx->pc = 0x2d4338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24136));
    // 0x2d433c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2d433cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2d4340: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2d4340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2d4344: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d4344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d4348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d4348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d434c: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x2d434cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d4350: 0xc073780  jal         func_1CDE00
    ctx->pc = 0x2D4350u;
    SET_GPR_U32(ctx, 31, 0x2D4358u);
    ctx->pc = 0x2D4354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4350u;
    // 0x2d4354: 0x8ea4006c  lw          $a0, 0x6C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE00u, 0x2D4350u, 0x2D4358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4358u;
label_2d4358:
    // 0x2d4358: 0x8ea40094  lw          $a0, 0x94($s5)
    ctx->pc = 0x2d4358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 148)));
    // 0x2d435c: 0xc078fa0  jal         func_1E3E80
    ctx->pc = 0x2D435Cu;
    SET_GPR_U32(ctx, 31, 0x2D4364u);
    ctx->pc = 0x2D4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D435Cu;
    // 0x2d4360: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3E80u, 0x2D435Cu, 0x2D4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4364u;
label_2d4364:
    // 0x2d4364: 0x8ea40094  lw          $a0, 0x94($s5)
    ctx->pc = 0x2d4364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 148)));
    // 0x2d4368: 0xc07900c  jal         func_1E4030
    ctx->pc = 0x2D4368u;
    SET_GPR_U32(ctx, 31, 0x2D4370u);
    ctx->pc = 0x2D436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4368u;
    // 0x2d436c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4030u, 0x2D4368u, 0x2D4370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4370u;
label_2d4370:
    // 0x2d4370: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d4370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4374: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x2d4374u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4378: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2d4378u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d437c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x2d437cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4380: 0x27be00f4  addiu       $fp, $sp, 0xF4
    ctx->pc = 0x2d4380u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_2d4384:
    // 0x2d4384: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2D4384u;
    SET_GPR_U32(ctx, 31, 0x2D438Cu);
    ctx->pc = 0x2D4388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4384u;
    // 0x2d4388: 0x8ec41de4  lw          $a0, 0x1DE4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 7652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2D4384u, 0x2D438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D438Cu;
label_2d438c:
    // 0x2d438c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2d438cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4390: 0x12e00047  beqz        $s7, . + 4 + (0x47 << 2)
    ctx->pc = 0x2D4390u;
    {
        const bool branch_taken_0x2d4390 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4390) {
            ctx->pc = 0x2D44B0u;
            goto label_2d44b0;
        }
    }
    ctx->pc = 0x2D4398u;
    // 0x2d4398: 0x2a010008  slti        $at, $s0, 0x8
    ctx->pc = 0x2d4398u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2d439c: 0x14200126  bnez        $at, . + 4 + (0x126 << 2)
    ctx->pc = 0x2D439Cu;
    {
        const bool branch_taken_0x2d439c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d439c) {
            ctx->pc = 0x2D4838u;
            goto label_2d4838;
        }
    }
    ctx->pc = 0x2D43A4u;
    // 0x2d43a4: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x2d43a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2d43a8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2D43A8u;
    {
        const bool branch_taken_0x2d43a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d43a8) {
            ctx->pc = 0x2D43E8u;
            goto label_2d43e8;
        }
    }
    ctx->pc = 0x2D43B0u;
    // 0x2d43b0: 0x8ea600ec  lw          $a2, 0xEC($s5)
    ctx->pc = 0x2d43b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d43b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d43b8: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d43b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d43bc: 0x8ea40070  lw          $a0, 0x70($s5)
    ctx->pc = 0x2d43bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x2d43c0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2d43c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d43c4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d43c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d43c8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d43c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d43cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d43ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d43d0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d43d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d43d4: 0x94460048  lhu         $a2, 0x48($v0)
    ctx->pc = 0x2d43d4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d43d8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D43D8u;
    SET_GPR_U32(ctx, 31, 0x2D43E0u);
    ctx->pc = 0x2D43DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D43D8u;
    // 0x2d43dc: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D43D8u, 0x2D43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D43E0u;
label_2d43e0:
    // 0x2d43e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2D43E0u;
    {
        const bool branch_taken_0x2d43e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d43e0) {
            ctx->pc = 0x2D4418u;
            goto label_2d4418;
        }
    }
    ctx->pc = 0x2D43E8u;
label_2d43e8:
    // 0x2d43e8: 0x8ea600ec  lw          $a2, 0xEC($s5)
    ctx->pc = 0x2d43e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d43ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d43ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d43f0: 0x8ea40074  lw          $a0, 0x74($s5)
    ctx->pc = 0x2d43f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 116)));
    // 0x2d43f4: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d43f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d43f8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2d43f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d43fc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d43fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d4400: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d4400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d4404: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d4404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d4408: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d4408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d440c: 0x94460048  lhu         $a2, 0x48($v0)
    ctx->pc = 0x2d440cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d4410: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D4410u;
    SET_GPR_U32(ctx, 31, 0x2D4418u);
    ctx->pc = 0x2D4414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4410u;
    // 0x2d4414: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D4410u, 0x2D4418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4418u;
label_2d4418:
    // 0x2d4418: 0xc0790c0  jal         func_1E4300
    ctx->pc = 0x2D4418u;
    SET_GPR_U32(ctx, 31, 0x2D4420u);
    ctx->pc = 0x2D441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4418u;
    // 0x2d441c: 0x8ea40094  lw          $a0, 0x94($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4300u, 0x2D4418u, 0x2D4420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4420u;
label_2d4420:
    // 0x2d4420: 0xae220098  sw          $v0, 0x98($s1)
    ctx->pc = 0x2d4420u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
    // 0x2d4424: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x2d4424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x2d4428: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2D4428u;
    SET_GPR_U32(ctx, 31, 0x2D4430u);
    ctx->pc = 0x2D442Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4428u;
    // 0x2d442c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2D4428u, 0x2D4430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4430u;
label_2d4430:
    // 0x2d4430: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x2d4430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x2d4434: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2D4434u;
    SET_GPR_U32(ctx, 31, 0x2D443Cu);
    ctx->pc = 0x2D4438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4434u;
    // 0x2d4438: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2D4434u, 0x2D443Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D443Cu;
label_2d443c:
    // 0x2d443c: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x2d443cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x2d4440: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2D4440u;
    SET_GPR_U32(ctx, 31, 0x2D4448u);
    ctx->pc = 0x2D4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4440u;
    // 0x2d4444: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2D4440u, 0x2D4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4448u;
label_2d4448:
    // 0x2d4448: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2d4448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2d444c: 0x27a200f8  addiu       $v0, $sp, 0xF8
    ctx->pc = 0x2d444cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x2d4450: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d4450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d4454: 0x27a200fc  addiu       $v0, $sp, 0xFC
    ctx->pc = 0x2d4454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x2d4458: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x2d4458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x2d445c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d445cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d4460: 0x27a20100  addiu       $v0, $sp, 0x100
    ctx->pc = 0x2d4460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2d4464: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x2d4464u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x2d4468: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2d4468u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2d446c: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x2d446cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x2d4470: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d4470u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d4474: 0x27a20108  addiu       $v0, $sp, 0x108
    ctx->pc = 0x2d4474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x2d4478: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2d4478u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2d447c: 0x27a2010c  addiu       $v0, $sp, 0x10C
    ctx->pc = 0x2d447cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x2d4480: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d4480u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d4484: 0x27a20110  addiu       $v0, $sp, 0x110
    ctx->pc = 0x2d4484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2d4488: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d4488u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d448c: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x2d448cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x2d4490: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d4490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d4494: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x2d4494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x2d4498: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d4498u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d449c: 0x27a2011c  addiu       $v0, $sp, 0x11C
    ctx->pc = 0x2d449cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x2d44a0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x2d44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x2d44a4: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x2d44a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x2d44a8: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x2D44A8u;
    SET_GPR_U32(ctx, 31, 0x2D44B0u);
    ctx->pc = 0x2D44ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D44A8u;
    // 0x2d44ac: 0x27a500f0  addiu       $a1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x2D44A8u, 0x2D44B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D44B0u;
label_2d44b0:
    // 0x2d44b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2d44b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2d44b4: 0x2a030014  slti        $v1, $s0, 0x14
    ctx->pc = 0x2d44b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d44b8: 0x26d604a4  addiu       $s6, $s6, 0x4A4
    ctx->pc = 0x2d44b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1188));
    // 0x2d44bc: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2d44bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2d44c0: 0x1460ffb0  bnez        $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x2D44C0u;
    {
        const bool branch_taken_0x2d44c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D44C0u;
        // 0x2d44c4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d44c0) {
            ctx->pc = 0x2D4384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4384;
        }
    }
    ctx->pc = 0x2D44C8u;
    // 0x2d44c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d44c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d44cc: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x2d44ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d44d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d44d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d44d4: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2d44d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2d44d8: 0x2404011d  addiu       $a0, $zero, 0x11D
    ctx->pc = 0x2d44d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x2d44dc: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x2d44dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2d44e0:
    // 0x2d44e0: 0x8d231de4  lw          $v1, 0x1DE4($t1)
    ctx->pc = 0x2d44e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 7652)));
    // 0x2d44e4: 0x10670014  beq         $v1, $a3, . + 4 + (0x14 << 2)
    ctx->pc = 0x2D44E4u;
    {
        const bool branch_taken_0x2d44e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x2d44e4) {
            ctx->pc = 0x2D4538u;
            goto label_2d4538;
        }
    }
    ctx->pc = 0x2D44ECu;
    // 0x2d44ec: 0x8ea31908  lw          $v1, 0x1908($s5)
    ctx->pc = 0x2d44ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6408)));
    // 0x2d44f0: 0x1466000b  bne         $v1, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x2D44F0u;
    {
        const bool branch_taken_0x2d44f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x2d44f0) {
            ctx->pc = 0x2D4520u;
            goto label_2d4520;
        }
    }
    ctx->pc = 0x2D44F8u;
    // 0x2d44f8: 0x8d231944  lw          $v1, 0x1944($t1)
    ctx->pc = 0x2d44f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6468)));
    // 0x2d44fc: 0x1065000e  beq         $v1, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x2D44FCu;
    {
        const bool branch_taken_0x2d44fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2d44fc) {
            ctx->pc = 0x2D4538u;
            goto label_2d4538;
        }
    }
    ctx->pc = 0x2D4504u;
    // 0x2d4504: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2D4504u;
    {
        const bool branch_taken_0x2d4504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d4504) {
            ctx->pc = 0x2D4538u;
            goto label_2d4538;
        }
    }
    ctx->pc = 0x2D450Cu;
    // 0x2d450c: 0x8ea37614  lw          $v1, 0x7614($s5)
    ctx->pc = 0x2d450cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 30228)));
    // 0x2d4510: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d4510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d4514: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D4514u;
    {
        const bool branch_taken_0x2d4514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4514u;
        // 0x2d4518: 0xaea37614  sw          $v1, 0x7614($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 30228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4514) {
            ctx->pc = 0x2D4538u;
            goto label_2d4538;
        }
    }
    ctx->pc = 0x2D451Cu;
    // 0x2d451c: 0x0  nop
    ctx->pc = 0x2d451cu;
    // NOP
label_2d4520:
    // 0x2d4520: 0x8d231948  lw          $v1, 0x1948($t1)
    ctx->pc = 0x2d4520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 6472)));
    // 0x2d4524: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4524u;
    {
        const bool branch_taken_0x2d4524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2d4524) {
            ctx->pc = 0x2D4538u;
            goto label_2d4538;
        }
    }
    ctx->pc = 0x2D452Cu;
    // 0x2d452c: 0x8ea37614  lw          $v1, 0x7614($s5)
    ctx->pc = 0x2d452cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 30228)));
    // 0x2d4530: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2d4530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2d4534: 0xaea37614  sw          $v1, 0x7614($s5)
    ctx->pc = 0x2d4534u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 30228), GPR_U32(ctx, 3));
label_2d4538:
    // 0x2d4538: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2d4538u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2d453c: 0x29030014  slti        $v1, $t0, 0x14
    ctx->pc = 0x2d453cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2d4540: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2D4540u;
    {
        const bool branch_taken_0x2d4540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4540u;
        // 0x2d4544: 0x252904a4  addiu       $t1, $t1, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4540) {
            ctx->pc = 0x2D44E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d44e0;
        }
    }
    ctx->pc = 0x2D4548u;
    // 0x2d4548: 0x8ea37614  lw          $v1, 0x7614($s5)
    ctx->pc = 0x2d4548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 30228)));
    // 0x2d454c: 0x106000c8  beqz        $v1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x2D454Cu;
    {
        const bool branch_taken_0x2d454c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d454c) {
            ctx->pc = 0x2D4870u;
            goto label_2d4870;
        }
    }
    ctx->pc = 0x2D4554u;
label_2d4554:
    // 0x2d4554: 0x8ea37614  lw          $v1, 0x7614($s5)
    ctx->pc = 0x2d4554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 30228)));
    // 0x2d4558: 0x28610003  slti        $at, $v1, 0x3
    ctx->pc = 0x2d4558u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2d455c: 0x542000c7  bnel        $at, $zero, . + 4 + (0xC7 << 2)
    ctx->pc = 0x2D455Cu;
    {
        const bool branch_taken_0x2d455c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d455c) {
            ctx->pc = 0x2D4560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D455Cu;
            // 0x2d4560: 0x8ea40064  lw          $a0, 0x64($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D487Cu;
            goto label_2d487c;
        }
    }
    ctx->pc = 0x2D4564u;
    // 0x2d4564: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2d4564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d4568:
    // 0x2d4568: 0xaea50048  sw          $a1, 0x48($s5)
    ctx->pc = 0x2d4568u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 72), GPR_U32(ctx, 5));
    // 0x2d456c: 0x8ea418fc  lw          $a0, 0x18FC($s5)
    ctx->pc = 0x2d456cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6396)));
    // 0x2d4570: 0x108500c6  beq         $a0, $a1, . + 4 + (0xC6 << 2)
    ctx->pc = 0x2D4570u;
    {
        const bool branch_taken_0x2d4570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2D4574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4570u;
        // 0x2d4574: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4570) {
            ctx->pc = 0x2D488Cu;
            goto label_2d488c;
        }
    }
    ctx->pc = 0x2D4578u;
label_2d4578:
    // 0x2d4578: 0x8ea500f8  lw          $a1, 0xF8($s5)
    ctx->pc = 0x2d4578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
    // 0x2d457c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d457cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d4580: 0x10a40011  beq         $a1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2D4580u;
    {
        const bool branch_taken_0x2d4580 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d4580) {
            ctx->pc = 0x2D45C8u;
            goto label_2d45c8;
        }
    }
    ctx->pc = 0x2D4588u;
    // 0x2d4588: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d4588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d458c: 0x10a4000a  beq         $a1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2D458Cu;
    {
        const bool branch_taken_0x2d458c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d458c) {
            ctx->pc = 0x2D45B8u;
            goto label_2d45b8;
        }
    }
    ctx->pc = 0x2D4594u;
    // 0x2d4594: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D4594u;
    {
        const bool branch_taken_0x2d4594 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4594) {
            ctx->pc = 0x2D45A8u;
            goto label_2d45a8;
        }
    }
    ctx->pc = 0x2D459Cu;
    // 0x2d459c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2D459Cu;
    {
        const bool branch_taken_0x2d459c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d459c) {
            ctx->pc = 0x2D45D0u;
            goto label_2d45d0;
        }
    }
    ctx->pc = 0x2D45A4u;
    // 0x2d45a4: 0x0  nop
    ctx->pc = 0x2d45a4u;
    // NOP
label_2d45a8:
    // 0x2d45a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d45a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d45ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D45ACu;
    {
        const bool branch_taken_0x2d45ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D45B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D45ACu;
        // 0x2d45b0: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d45ac) {
            ctx->pc = 0x2D45D0u;
            goto label_2d45d0;
        }
    }
    ctx->pc = 0x2D45B4u;
    // 0x2d45b4: 0x0  nop
    ctx->pc = 0x2d45b4u;
    // NOP
label_2d45b8:
    // 0x2d45b8: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x2d45b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d45bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D45BCu;
    {
        const bool branch_taken_0x2d45bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D45C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D45BCu;
        // 0x2d45c0: 0x2413000f  addiu       $s3, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d45bc) {
            ctx->pc = 0x2D45D0u;
            goto label_2d45d0;
        }
    }
    ctx->pc = 0x2D45C4u;
    // 0x2d45c4: 0x0  nop
    ctx->pc = 0x2d45c4u;
    // NOP
label_2d45c8:
    // 0x2d45c8: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x2d45c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d45cc: 0x24130013  addiu       $s3, $zero, 0x13
    ctx->pc = 0x2d45ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_2d45d0:
    // 0x2d45d0: 0x8ea51940  lw          $a1, 0x1940($s5)
    ctx->pc = 0x2d45d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6464)));
    // 0x2d45d4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x2d45d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d45d8: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2d45d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2d45dc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2d45dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d45e0: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2d45e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2d45e4: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x2d45e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x2d45e8: 0x8c851914  lw          $a1, 0x1914($a0)
    ctx->pc = 0x2d45e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6420)));
    // 0x2d45ec: 0x24871914  addiu       $a3, $a0, 0x1914
    ctx->pc = 0x2d45ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 6420));
    // 0x2d45f0: 0x52140  sll         $a0, $a1, 5
    ctx->pc = 0x2d45f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2d45f4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x2d45f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2d45f8: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2d45f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d45fc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2d45fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d4600: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d4600u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d4604: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x2d4604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x2d4608: 0x8c841de4  lw          $a0, 0x1DE4($a0)
    ctx->pc = 0x2d4608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7652)));
    // 0x2d460c: 0x14860016  bne         $a0, $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D460Cu;
    {
        const bool branch_taken_0x2d460c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        if (branch_taken_0x2d460c) {
            ctx->pc = 0x2D4668u;
            goto label_2d4668;
        }
    }
    ctx->pc = 0x2D4614u;
    // 0x2d4614: 0x274082a  slt         $at, $s3, $s4
    ctx->pc = 0x2d4614u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2d4618: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D4618u;
    {
        const bool branch_taken_0x2d4618 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4618u;
        // 0x2d461c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4618) {
            ctx->pc = 0x2D4670u;
            goto label_2d4670;
        }
    }
    ctx->pc = 0x2D4620u;
    // 0x2d4620: 0x142140  sll         $a0, $s4, 5
    ctx->pc = 0x2d4620u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x2d4624: 0x942821  addu        $a1, $a0, $s4
    ctx->pc = 0x2d4624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x2d4628: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x2d4628u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2d462c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2d462cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d4630: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2d4630u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d4634: 0x2a42821  addu        $a1, $s5, $a0
    ctx->pc = 0x2d4634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
label_2d4638:
    // 0x2d4638: 0x8ca41de4  lw          $a0, 0x1DE4($a1)
    ctx->pc = 0x2d4638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7652)));
    // 0x2d463c: 0x10860004  beq         $a0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D463Cu;
    {
        const bool branch_taken_0x2d463c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x2d463c) {
            ctx->pc = 0x2D4650u;
            goto label_2d4650;
        }
    }
    ctx->pc = 0x2D4644u;
    // 0x2d4644: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x2d4644u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x2d4648: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2D4648u;
    {
        const bool branch_taken_0x2d4648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4648u;
        // 0x2d464c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4648) {
            ctx->pc = 0x2D4670u;
            goto label_2d4670;
        }
    }
    ctx->pc = 0x2D4650u;
label_2d4650:
    // 0x2d4650: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2d4650u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2d4654: 0x268082a  slt         $at, $s3, $t0
    ctx->pc = 0x2d4654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x2d4658: 0x1020fff7  beqz        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D4658u;
    {
        const bool branch_taken_0x2d4658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4658u;
        // 0x2d465c: 0x24a504a4  addiu       $a1, $a1, 0x4A4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4658) {
            ctx->pc = 0x2D4638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4638;
        }
    }
    ctx->pc = 0x2D4660u;
    // 0x2d4660: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D4660u;
    {
        const bool branch_taken_0x2d4660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4660) {
            ctx->pc = 0x2D4670u;
            goto label_2d4670;
        }
    }
    ctx->pc = 0x2D4668u;
label_2d4668:
    // 0x2d4668: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d4668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d466c: 0x0  nop
    ctx->pc = 0x2d466cu;
    // NOP
label_2d4670:
    // 0x2d4670: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2d4670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4674: 0x50640088  beql        $v1, $a0, . + 4 + (0x88 << 2)
    ctx->pc = 0x2D4674u;
    {
        const bool branch_taken_0x2d4674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2d4674) {
            ctx->pc = 0x2D4678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D4674u;
            // 0x2d4678: 0x8ea41940  lw          $a0, 0x1940($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D4898u;
            goto label_2d4898;
        }
    }
    ctx->pc = 0x2D467Cu;
    // 0x2d467c: 0x8ea400f8  lw          $a0, 0xF8($s5)
    ctx->pc = 0x2d467cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
    // 0x2d4680: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d4680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2d4684: 0xaea400f8  sw          $a0, 0xF8($s5)
    ctx->pc = 0x2d4684u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 4));
    // 0x2d4688: 0x8ea400f8  lw          $a0, 0xF8($s5)
    ctx->pc = 0x2d4688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 248)));
    // 0x2d468c: 0x481ffba  bgez        $a0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x2D468Cu;
    {
        const bool branch_taken_0x2d468c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x2d468c) {
            ctx->pc = 0x2D4578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4578;
        }
    }
    ctx->pc = 0x2D4694u;
    // 0x2d4694: 0x24840003  addiu       $a0, $a0, 0x3
    ctx->pc = 0x2d4694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x2d4698: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x2D4698u;
    {
        const bool branch_taken_0x2d4698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4698u;
        // 0x2d469c: 0xaea400f8  sw          $a0, 0xF8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 248), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4698) {
            ctx->pc = 0x2D4578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4578;
        }
    }
    ctx->pc = 0x2D46A0u;
label_2d46a0:
    // 0x2d46a0: 0x8ea4006c  lw          $a0, 0x6C($s5)
    ctx->pc = 0x2d46a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x2d46a4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D46A4u;
    SET_GPR_U32(ctx, 31, 0x2D46ACu);
    ctx->pc = 0x2D46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D46A4u;
    // 0x2d46a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D46A4u, 0x2D46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D46ACu;
label_2d46ac:
    // 0x2d46ac: 0x1000fe8b  b           . + 4 + (-0x175 << 2)
    ctx->pc = 0x2D46ACu;
    {
        const bool branch_taken_0x2d46ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46ACu;
        // 0x2d46b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46ac) {
            ctx->pc = 0x2D40DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d40dc;
        }
    }
    ctx->pc = 0x2D46B4u;
label_2d46b4:
    // 0x2d46b4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x2D46B4u;
    SET_GPR_U32(ctx, 31, 0x2D46BCu);
    ctx->pc = 0x2D46B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D46B4u;
    // 0x2d46b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x2D46B4u, 0x2D46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D46BCu;
label_2d46bc:
    // 0x2d46bc: 0x1000fe99  b           . + 4 + (-0x167 << 2)
    ctx->pc = 0x2D46BCu;
    {
        const bool branch_taken_0x2d46bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D46C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46BCu;
        // 0x2d46c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46bc) {
            ctx->pc = 0x2D4124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4124;
        }
    }
    ctx->pc = 0x2D46C4u;
label_2d46c4:
    // 0x2d46c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d46c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d46c8: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d46c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d46cc: 0x8ea40084  lw          $a0, 0x84($s5)
    ctx->pc = 0x2d46ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x2d46d0: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x2d46d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d46d4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d46d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d46d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d46d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d46dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d46dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d46e0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d46e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d46e4: 0x94460198  lhu         $a2, 0x198($v0)
    ctx->pc = 0x2d46e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 408)));
    // 0x2d46e8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D46E8u;
    SET_GPR_U32(ctx, 31, 0x2D46F0u);
    ctx->pc = 0x2D46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D46E8u;
    // 0x2d46ec: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D46E8u, 0x2D46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D46F0u;
label_2d46f0:
    // 0x2d46f0: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x2d46f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d46f4: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x2d46f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d46f8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2d46f8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2d46fc: 0x1216003a  beq         $s0, $s6, . + 4 + (0x3A << 2)
    ctx->pc = 0x2D46FCu;
    {
        const bool branch_taken_0x2d46fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x2D4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D46FCu;
        // 0x2d4700: 0xe7a000b0  swc1        $f0, 0xB0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d46fc) {
            ctx->pc = 0x2D47E8u;
            goto label_2d47e8;
        }
    }
    ctx->pc = 0x2D4704u;
    // 0x2d4704: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x2d4704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d4708: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2d4708u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2d470c: 0x0  nop
    ctx->pc = 0x2d470cu;
    // NOP
    // 0x2d4710: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2d4710u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2d4714: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x2D4714u;
    {
        const bool branch_taken_0x2d4714 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2d4714) {
            ctx->pc = 0x2D47A0u;
            goto label_2d47a0;
        }
    }
    ctx->pc = 0x2D471Cu;
    // 0x2d471c: 0x8ea600ec  lw          $a2, 0xEC($s5)
    ctx->pc = 0x2d471cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d4720: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d4720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d4724: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d4724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d4728: 0x8ea40084  lw          $a0, 0x84($s5)
    ctx->pc = 0x2d4728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x2d472c: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x2d472cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d4730: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d4730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d4734: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d4734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d4738: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d4738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d473c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d473cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d4740: 0x94460194  lhu         $a2, 0x194($v0)
    ctx->pc = 0x2d4740u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 404)));
    // 0x2d4744: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D4744u;
    SET_GPR_U32(ctx, 31, 0x2D474Cu);
    ctx->pc = 0x2D4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4744u;
    // 0x2d4748: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D4744u, 0x2D474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D474Cu;
label_2d474c:
    // 0x2d474c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x2d474cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2d4750: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x2d4750u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d4754: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2d4754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2d4758: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2d4758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2d475c: 0xc4400130  lwc1        $f0, 0x130($v0)
    ctx->pc = 0x2d475cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d4760: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x2d4760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x2d4764: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x2d4764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2d4768: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2d4768u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2d476c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2d476cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2d4770: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x2d4770u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2d4774: 0x0  nop
    ctx->pc = 0x2d4774u;
    // NOP
label_2d4778:
    // 0x2d4778: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x2d4778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2d477c: 0xc6a0003c  lwc1        $f0, 0x3C($s5)
    ctx->pc = 0x2d477cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d4780: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2d4780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2d4784: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2d4784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x2d4788: 0xc073850  jal         func_1CE140
    ctx->pc = 0x2D4788u;
    SET_GPR_U32(ctx, 31, 0x2D4790u);
    ctx->pc = 0x2D478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4788u;
    // 0x2d478c: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x2D4788u, 0x2D4790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4790u;
label_2d4790:
    // 0x2d4790: 0xafb000ac  sw          $s0, 0xAC($sp)
    ctx->pc = 0x2d4790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 16));
    // 0x2d4794: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2d4794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2d4798: 0x1000feb9  b           . + 4 + (-0x147 << 2)
    ctx->pc = 0x2D4798u;
    {
        const bool branch_taken_0x2d4798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4798u;
        // 0x2d479c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4798) {
            ctx->pc = 0x2D4280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4280;
        }
    }
    ctx->pc = 0x2D47A0u;
label_2d47a0:
    // 0x2d47a0: 0x8ea600ec  lw          $a2, 0xEC($s5)
    ctx->pc = 0x2d47a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d47a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d47a8: 0x8ea40084  lw          $a0, 0x84($s5)
    ctx->pc = 0x2d47a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 132)));
    // 0x2d47ac: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d47acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d47b0: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x2d47b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2d47b4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d47b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d47b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d47b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d47bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d47bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d47c0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2d47c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2d47c4: 0x94460198  lhu         $a2, 0x198($v0)
    ctx->pc = 0x2d47c4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 408)));
    // 0x2d47c8: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D47C8u;
    SET_GPR_U32(ctx, 31, 0x2D47D0u);
    ctx->pc = 0x2D47CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D47C8u;
    // 0x2d47cc: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D47C8u, 0x2D47D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D47D0u;
label_2d47d0:
    // 0x2d47d0: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x2d47d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x2d47d4: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2d47d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d47d8: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x2d47d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d47dc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2d47dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2d47e0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2D47E0u;
    {
        const bool branch_taken_0x2d47e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D47E0u;
        // 0x2d47e4: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d47e0) {
            ctx->pc = 0x2D4778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4778;
        }
    }
    ctx->pc = 0x2D47E8u;
label_2d47e8:
    // 0x2d47e8: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x2d47e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x2d47ec: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2d47ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2d47f0: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x2d47f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2d47f4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2d47f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2d47f8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2D47F8u;
    {
        const bool branch_taken_0x2d47f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D47F8u;
        // 0x2d47fc: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d47f8) {
            ctx->pc = 0x2D4778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4778;
        }
    }
    ctx->pc = 0x2D4800u;
label_2d4800:
    // 0x2d4800: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2d4800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4804: 0xc073464  jal         func_1CD190
    ctx->pc = 0x2D4804u;
    SET_GPR_U32(ctx, 31, 0x2D480Cu);
    ctx->pc = 0x2D4808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4804u;
    // 0x2d4808: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD190u, 0x2D4804u, 0x2D480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D480Cu;
label_2d480c:
    // 0x2d480c: 0xc0799d0  jal         func_1E6740
    ctx->pc = 0x2D480Cu;
    SET_GPR_U32(ctx, 31, 0x2D4814u);
    ctx->pc = 0x2D4810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D480Cu;
    // 0x2d4810: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6740u, 0x2D480Cu, 0x2D4814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4814u;
label_2d4814:
    // 0x2d4814: 0x1040feae  beqz        $v0, . + 4 + (-0x152 << 2)
    ctx->pc = 0x2D4814u;
    {
        const bool branch_taken_0x2d4814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4814) {
            ctx->pc = 0x2D42D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d42d0;
        }
    }
    ctx->pc = 0x2D481Cu;
    // 0x2d481c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2d481cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4820: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2d4820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4824: 0xc0734d4  jal         func_1CD350
    ctx->pc = 0x2D4824u;
    SET_GPR_U32(ctx, 31, 0x2D482Cu);
    ctx->pc = 0x2D4828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4824u;
    // 0x2d4828: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD350u, 0x2D4824u, 0x2D482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D482Cu;
label_2d482c:
    // 0x2d482c: 0x1000fea8  b           . + 4 + (-0x158 << 2)
    ctx->pc = 0x2D482Cu;
    {
        const bool branch_taken_0x2d482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D482Cu;
        // 0x2d4830: 0xafa200a8  sw          $v0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d482c) {
            ctx->pc = 0x2D42D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d42d0;
        }
    }
    ctx->pc = 0x2D4834u;
    // 0x2d4834: 0x0  nop
    ctx->pc = 0x2d4834u;
    // NOP
label_2d4838:
    // 0x2d4838: 0x8ea600ec  lw          $a2, 0xEC($s5)
    ctx->pc = 0x2d4838u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 236)));
    // 0x2d483c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2d483cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2d4840: 0x8ea4006c  lw          $a0, 0x6C($s5)
    ctx->pc = 0x2d4840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 108)));
    // 0x2d4844: 0x24425e00  addiu       $v0, $v0, 0x5E00
    ctx->pc = 0x2d4844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24064));
    // 0x2d4848: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x2d4848u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2d484c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2d484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2d4850: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2d4850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2d4854: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d4854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d4858: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2d4858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2d485c: 0x94460048  lhu         $a2, 0x48($v0)
    ctx->pc = 0x2d485cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2d4860: 0xc0737a0  jal         func_1CDE80
    ctx->pc = 0x2D4860u;
    SET_GPR_U32(ctx, 31, 0x2D4868u);
    ctx->pc = 0x2D4864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4860u;
    // 0x2d4864: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDE80u, 0x2D4860u, 0x2D4868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4868u;
label_2d4868:
    // 0x2d4868: 0x1000feeb  b           . + 4 + (-0x115 << 2)
    ctx->pc = 0x2D4868u;
    {
        const bool branch_taken_0x2d4868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d4868) {
            ctx->pc = 0x2D4418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4418;
        }
    }
    ctx->pc = 0x2D4870u;
label_2d4870:
    // 0x2d4870: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d4870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d4874: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x2D4874u;
    {
        const bool branch_taken_0x2d4874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4874u;
        // 0x2d4878: 0xaea37614  sw          $v1, 0x7614($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 30228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4874) {
            ctx->pc = 0x2D4554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4554;
        }
    }
    ctx->pc = 0x2D487Cu;
label_2d487c:
    // 0x2d487c: 0xc0b3a5c  jal         func_2CE970
    ctx->pc = 0x2D487Cu;
    SET_GPR_U32(ctx, 31, 0x2D4884u);
    ctx->pc = 0x2D4880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D487Cu;
    // 0x2d4880: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CE970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CE970u, 0x2D487Cu, 0x2D4884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4884u;
label_2d4884:
    // 0x2d4884: 0x1000ff38  b           . + 4 + (-0xC8 << 2)
    ctx->pc = 0x2D4884u;
    {
        const bool branch_taken_0x2d4884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4884u;
        // 0x2d4888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4884) {
            ctx->pc = 0x2D4568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4568;
        }
    }
    ctx->pc = 0x2D488Cu;
label_2d488c:
    // 0x2d488c: 0xaea5190c  sw          $a1, 0x190C($s5)
    ctx->pc = 0x2d488cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6412), GPR_U32(ctx, 5));
    // 0x2d4890: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x2D4890u;
    {
        const bool branch_taken_0x2d4890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D4894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4890u;
        // 0x2d4894: 0xaea50048  sw          $a1, 0x48($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 72), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4890) {
            ctx->pc = 0x2D4578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d4578;
        }
    }
    ctx->pc = 0x2D4898u;
label_2d4898:
    // 0x2d4898: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d4898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d489c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d489cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d48a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d48a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d48a4: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x2d48a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2d48a8: 0x8c641914  lw          $a0, 0x1914($v1)
    ctx->pc = 0x2d48a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d48ac: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D48ACu;
    {
        const bool branch_taken_0x2d48ac = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D48B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D48ACu;
        // 0x2d48b0: 0x30830003  andi        $v1, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d48ac) {
            ctx->pc = 0x2D48C0u;
            goto label_2d48c0;
        }
    }
    ctx->pc = 0x2D48B4u;
    // 0x2d48b4: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2D48B4u;
    {
        const bool branch_taken_0x2d48b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d48b4) {
            ctx->pc = 0x2D48C0u;
            goto label_2d48c0;
        }
    }
    ctx->pc = 0x2D48BCu;
    // 0x2d48bc: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x2d48bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_2d48c0:
    // 0x2d48c0: 0xaea31938  sw          $v1, 0x1938($s5)
    ctx->pc = 0x2d48c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6456), GPR_U32(ctx, 3));
    // 0x2d48c4: 0xaea31920  sw          $v1, 0x1920($s5)
    ctx->pc = 0x2d48c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6432), GPR_U32(ctx, 3));
    // 0x2d48c8: 0x8ea41940  lw          $a0, 0x1940($s5)
    ctx->pc = 0x2d48c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6464)));
    // 0x2d48cc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2d48ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2d48d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2d48d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2d48d4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2d48d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2d48d8: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x2d48d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2d48dc: 0x8c641914  lw          $a0, 0x1914($v1)
    ctx->pc = 0x2d48dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6420)));
    // 0x2d48e0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D48E0u;
    {
        const bool branch_taken_0x2d48e0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x2D48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D48E0u;
        // 0x2d48e4: 0x41883  sra         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d48e0) {
            ctx->pc = 0x2D48F0u;
            goto label_2d48f0;
        }
    }
    ctx->pc = 0x2D48E8u;
    // 0x2d48e8: 0x24830003  addiu       $v1, $a0, 0x3
    ctx->pc = 0x2d48e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x2d48ec: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x2d48ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_2d48f0:
    // 0x2d48f0: 0xaea3193c  sw          $v1, 0x193C($s5)
    ctx->pc = 0x2d48f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6460), GPR_U32(ctx, 3));
    // 0x2d48f4: 0xaea31924  sw          $v1, 0x1924($s5)
    ctx->pc = 0x2d48f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 6436), GPR_U32(ctx, 3));
    // 0x2d48f8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2d48f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d48fc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2d48fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d4900: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2d4900u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d4904: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2d4904u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d4908: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2d4908u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d490c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d490cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d4910: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d4910u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d4914: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2d4914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d4918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d4918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d491c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d491cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d4920: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4920u;
        // 0x2d4924: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4928u;
    // 0x2d4928: 0x0  nop
    ctx->pc = 0x2d4928u;
    // NOP
    // 0x2d492c: 0x0  nop
    ctx->pc = 0x2d492cu;
    // NOP
    ctx->pc = 0x2d4930u;
}
