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

// Function: sub_001AC090
// Address: 0x1ac090 - 0x1ac230
void sub_001AC090_0x1ac090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC090_0x1ac090");
#endif

    switch (ctx->pc) {
        case 0x1ac0e0u: goto label_1ac0e0;
        case 0x1ac0e8u: goto label_1ac0e8;
        case 0x1ac108u: goto label_1ac108;
        case 0x1ac114u: goto label_1ac114;
        case 0x1ac164u: goto label_1ac164;
        case 0x1ac188u: goto label_1ac188;
        case 0x1ac1d0u: goto label_1ac1d0;
        case 0x1ac1d8u: goto label_1ac1d8;
        case 0x1ac1e0u: goto label_1ac1e0;
        case 0x1ac1e8u: goto label_1ac1e8;
        default: break;
    }

    ctx->pc = 0x1ac090u;

    // 0x1ac090: 0x27bdfbb0  addiu       $sp, $sp, -0x450
    ctx->pc = 0x1ac090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966192));
    // 0x1ac094: 0x24020fb9  addiu       $v0, $zero, 0xFB9
    ctx->pc = 0x1ac094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4025));
    // 0x1ac098: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ac098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ac09c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ac09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ac0a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ac0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ac0a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ac0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ac0a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ac0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ac0ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ac0acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac0b0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1ac0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1ac0b4: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x1ac0b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ac0b8: 0x24020fba  addiu       $v0, $zero, 0xFBA
    ctx->pc = 0x1ac0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4026));
    // 0x1ac0bc: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x1ac0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x1ac0c0: 0x24020fbb  addiu       $v0, $zero, 0xFBB
    ctx->pc = 0x1ac0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4027));
    // 0x1ac0c4: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1ac0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x1ac0c8: 0x24020fbc  addiu       $v0, $zero, 0xFBC
    ctx->pc = 0x1ac0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4028));
    // 0x1ac0cc: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x1ac0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x1ac0d0: 0x24020fbe  addiu       $v0, $zero, 0xFBE
    ctx->pc = 0x1ac0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4030));
    // 0x1ac0d4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x1ac0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x1ac0d8: 0x24020fbf  addiu       $v0, $zero, 0xFBF
    ctx->pc = 0x1ac0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4031));
    // 0x1ac0dc: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x1ac0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_1ac0e0:
    // 0x1ac0e0: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1AC0E0u;
    SET_GPR_U32(ctx, 31, 0x1AC0E8u);
    ctx->pc = 0x1AC0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC0E0u;
    // 0x1ac0e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1AC0E0u, 0x1AC0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC0E8u;
label_1ac0e8:
    // 0x1ac0e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac0e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ac0ec: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1ac0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1ac0f0: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x1ac0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1ac0f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AC0F4u;
    {
        const bool branch_taken_0x1ac0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac0f4) {
            ctx->pc = 0x1AC0E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac0e0;
        }
    }
    ctx->pc = 0x1AC0FCu;
    // 0x1ac0fc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1ac0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ac100: 0xc069dc0  jal         func_1A7700
    ctx->pc = 0x1AC100u;
    SET_GPR_U32(ctx, 31, 0x1AC108u);
    ctx->pc = 0x1AC104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC100u;
    // 0x1ac104: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A7700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7700u, 0x1AC100u, 0x1AC108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC108u;
label_1ac108:
    // 0x1ac108: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1ac108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1ac10c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac110: 0x24631dd0  addiu       $v1, $v1, 0x1DD0
    ctx->pc = 0x1ac110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7632));
label_1ac114:
    // 0x1ac114: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1ac114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1ac118: 0x24840007  addiu       $a0, $a0, 0x7
    ctx->pc = 0x1ac118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x1ac11c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x1ac11cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x1ac120: 0x28820010  slti        $v0, $a0, 0x10
    ctx->pc = 0x1ac120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ac124: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x1ac124u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x1ac128: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1ac128u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x1ac12c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1ac12cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1ac130: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x1ac130u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x1ac134: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x1ac134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x1ac138: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AC138u;
    {
        const bool branch_taken_0x1ac138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC138u;
        // 0x1ac13c: 0x2463001c  addiu       $v1, $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac138) {
            ctx->pc = 0x1AC114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac114;
        }
    }
    ctx->pc = 0x1AC140u;
    // 0x1ac140: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1ac140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1ac144: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x1ac144u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1ac148: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1ac148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1ac14c: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x1ac14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x1ac150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ac150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac154: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ac154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac158: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1ac158u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1ac15c: 0x26521e30  addiu       $s2, $s2, 0x1E30
    ctx->pc = 0x1ac15cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 7728));
    // 0x1ac160: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1ac160u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_1ac164:
    // 0x1ac164: 0x92430064  lbu         $v1, 0x64($s2)
    ctx->pc = 0x1ac164u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1ac168: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ac168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac16c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1AC16Cu;
    {
        const bool branch_taken_0x1ac16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac16c) {
            ctx->pc = 0x1AC198u;
            goto label_1ac198;
        }
    }
    ctx->pc = 0x1AC174u;
    // 0x1ac174: 0x92420067  lbu         $v0, 0x67($s2)
    ctx->pc = 0x1ac174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 103)));
    // 0x1ac178: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x1ac178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ac17c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AC17Cu;
    {
        const bool branch_taken_0x1ac17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC17Cu;
        // 0x1ac180: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac17c) {
            ctx->pc = 0x1AC1D8u;
            goto label_1ac1d8;
        }
    }
    ctx->pc = 0x1AC184u;
    // 0x1ac184: 0x0  nop
    ctx->pc = 0x1ac184u;
    // NOP
label_1ac188:
    // 0x1ac188: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ac188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ac18c: 0xa2420010  sb          $v0, 0x10($s2)
    ctx->pc = 0x1ac18cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ac190: 0xa2400064  sb          $zero, 0x64($s2)
    ctx->pc = 0x1ac190u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 100), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ac194: 0x0  nop
    ctx->pc = 0x1ac194u;
    // NOP
label_1ac198:
    // 0x1ac198: 0xa2400065  sb          $zero, 0x65($s2)
    ctx->pc = 0x1ac198u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 101), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ac19c: 0x92430066  lbu         $v1, 0x66($s2)
    ctx->pc = 0x1ac19cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 102)));
    // 0x1ac1a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ac1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ac1a4: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1ac1a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ac1a8: 0xa3839bf0  sb          $v1, -0x6410($gp)
    ctx->pc = 0x1ac1a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941680), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ac1ac: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1AC1ACu;
    {
        const bool branch_taken_0x1ac1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC1ACu;
        // 0x1ac1b0: 0x26520080  addiu       $s2, $s2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac1ac) {
            ctx->pc = 0x1AC164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac164;
        }
    }
    ctx->pc = 0x1AC1B4u;
    // 0x1ac1b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ac1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac1b8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1ac1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1ac1bc: 0x24841e30  addiu       $a0, $a0, 0x1E30
    ctx->pc = 0x1ac1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7728));
    // 0x1ac1c0: 0xaf82808c  sw          $v0, -0x7F74($gp)
    ctx->pc = 0x1ac1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934668), GPR_U32(ctx, 2));
    // 0x1ac1c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ac1c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1c8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1AC1C8u;
    SET_GPR_U32(ctx, 31, 0x1AC1D0u);
    ctx->pc = 0x1AC1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC1C8u;
    // 0x1ac1cc: 0x24060200  addiu       $a2, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1AC1C8u, 0x1AC1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1D0u;
label_1ac1d0:
    // 0x1ac1d0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1AC1D0u;
    {
        const bool branch_taken_0x1ac1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac1d0) {
            ctx->pc = 0x1AC208u;
            goto label_1ac208;
        }
    }
    ctx->pc = 0x1AC1D8u;
label_1ac1d8:
    // 0x1ac1d8: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1ac1d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1dc: 0x0  nop
    ctx->pc = 0x1ac1dcu;
    // NOP
label_1ac1e0:
    // 0x1ac1e0: 0xc05eb2c  jal         func_17ACB0
    ctx->pc = 0x1AC1E0u;
    SET_GPR_U32(ctx, 31, 0x1AC1E8u);
    ctx->pc = 0x1AC1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC1E0u;
    // 0x1ac1e4: 0x9624006a  lhu         $a0, 0x6A($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 106)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ACB0u, 0x1AC1E0u, 0x1AC1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC1E8u;
label_1ac1e8:
    // 0x1ac1e8: 0x92420067  lbu         $v0, 0x67($s2)
    ctx->pc = 0x1ac1e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 103)));
    // 0x1ac1ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ac1ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ac1f0: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1ac1f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ac1f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AC1F4u;
    {
        const bool branch_taken_0x1ac1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC1F4u;
        // 0x1ac1f8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac1f4) {
            ctx->pc = 0x1AC1E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac1e0;
        }
    }
    ctx->pc = 0x1AC1FCu;
    // 0x1ac1fc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1AC1FCu;
    {
        const bool branch_taken_0x1ac1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac1fc) {
            ctx->pc = 0x1AC188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac188;
        }
    }
    ctx->pc = 0x1AC204u;
    // 0x1ac204: 0x0  nop
    ctx->pc = 0x1ac204u;
    // NOP
label_1ac208:
    // 0x1ac208: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ac208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac20c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ac20cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ac210: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ac210u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac214: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ac214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac218: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ac218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac21c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC21Cu;
        // 0x1ac220: 0x27bd0450  addiu       $sp, $sp, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC224u;
    // 0x1ac224: 0x0  nop
    ctx->pc = 0x1ac224u;
    // NOP
    // 0x1ac228: 0x0  nop
    ctx->pc = 0x1ac228u;
    // NOP
    // 0x1ac22c: 0x0  nop
    ctx->pc = 0x1ac22cu;
    // NOP
    ctx->pc = 0x1ac230u;
}
