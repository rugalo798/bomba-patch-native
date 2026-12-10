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

// Function: sub_001D70C0
// Address: 0x1d70c0 - 0x1d72e0
void sub_001D70C0_0x1d70c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D70C0_0x1d70c0");
#endif

    switch (ctx->pc) {
        case 0x1d7100u: goto label_1d7100;
        case 0x1d7114u: goto label_1d7114;
        case 0x1d712cu: goto label_1d712c;
        case 0x1d71d0u: goto label_1d71d0;
        case 0x1d71d8u: goto label_1d71d8;
        case 0x1d7208u: goto label_1d7208;
        case 0x1d7220u: goto label_1d7220;
        case 0x1d722cu: goto label_1d722c;
        case 0x1d7234u: goto label_1d7234;
        case 0x1d7240u: goto label_1d7240;
        case 0x1d7248u: goto label_1d7248;
        case 0x1d7284u: goto label_1d7284;
        case 0x1d728cu: goto label_1d728c;
        case 0x1d72a0u: goto label_1d72a0;
        case 0x1d72b8u: goto label_1d72b8;
        default: break;
    }

    ctx->pc = 0x1d70c0u;

    // 0x1d70c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d70c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d70c4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1d70c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1d70c8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d70c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d70cc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d70ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d70d0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1d70d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d70d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d70d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d70d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d70d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d70dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d70dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d70e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d70e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d70e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d70e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d70e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d70e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d70ec: 0x90a3000a  lbu         $v1, 0xA($a1)
    ctx->pc = 0x1d70ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 10)));
    // 0x1d70f0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1d70f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d70f4: 0x90a2000b  lbu         $v0, 0xB($a1)
    ctx->pc = 0x1d70f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 11)));
    // 0x1d70f8: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1D70F8u;
    SET_GPR_U32(ctx, 31, 0x1D7100u);
    ctx->pc = 0x1D70FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D70F8u;
    // 0x1d70fc: 0x629818  mult        $s3, $v1, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1D70F8u, 0x1D7100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7100u;
label_1d7100:
    // 0x1d7100: 0x131980  sll         $v1, $s3, 6
    ctx->pc = 0x1d7100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x1d7104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d7104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7108: 0x24660030  addiu       $a2, $v1, 0x30
    ctx->pc = 0x1d7108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x1d710c: 0xc053d04  jal         func_14F410
    ctx->pc = 0x1D710Cu;
    SET_GPR_U32(ctx, 31, 0x1D7114u);
    ctx->pc = 0x1D7110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D710Cu;
    // 0x1d7110: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F410u, 0x1D710Cu, 0x1D7114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7114u;
label_1d7114:
    // 0x1d7114: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d7114u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7118: 0x26830030  addiu       $v1, $s4, 0x30
    ctx->pc = 0x1d7118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x1d711c: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x1d711cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x1d7120: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1d7120u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1d7124: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7124u;
    {
        const bool branch_taken_0x1d7124 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7124u;
        // 0x1d7128: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7124) {
            ctx->pc = 0x1D7148u;
            goto label_1d7148;
        }
    }
    ctx->pc = 0x1D712Cu;
label_1d712c:
    // 0x1d712c: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x1d712cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x1d7130: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1d7130u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x1d7134: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1d7134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1d7138: 0x0  nop
    ctx->pc = 0x1d7138u;
    // NOP
    // 0x1d713c: 0x0  nop
    ctx->pc = 0x1d713cu;
    // NOP
    // 0x1d7140: 0x1660fffa  bnez        $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D7140u;
    {
        const bool branch_taken_0x1d7140 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7140) {
            ctx->pc = 0x1D712Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d712c;
        }
    }
    ctx->pc = 0x1D7148u;
label_1d7148:
    // 0x1d7148: 0x92a70000  lbu         $a3, 0x0($s5)
    ctx->pc = 0x1d7148u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d714c: 0x92a60001  lbu         $a2, 0x1($s5)
    ctx->pc = 0x1d714cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x1d7150: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x1d7150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x1d7154: 0x92a50002  lbu         $a1, 0x2($s5)
    ctx->pc = 0x1d7154u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1d7158: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d7158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d715c: 0x92a40003  lbu         $a0, 0x3($s5)
    ctx->pc = 0x1d715cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x1d7160: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d7160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d7164: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1d7164u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d7168: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1d7168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1d716c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d716cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d7170: 0xa2870020  sb          $a3, 0x20($s4)
    ctx->pc = 0x1d7170u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 32), (uint8_t)GPR_U32(ctx, 7));
    // 0x1d7174: 0xa2860021  sb          $a2, 0x21($s4)
    ctx->pc = 0x1d7174u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 33), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d7178: 0xa2850022  sb          $a1, 0x22($s4)
    ctx->pc = 0x1d7178u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 34), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d717c: 0xa2840023  sb          $a0, 0x23($s4)
    ctx->pc = 0x1d717cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 35), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d7180: 0x92a60004  lbu         $a2, 0x4($s5)
    ctx->pc = 0x1d7180u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1d7184: 0x92a50005  lbu         $a1, 0x5($s5)
    ctx->pc = 0x1d7184u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 5)));
    // 0x1d7188: 0x92a40006  lbu         $a0, 0x6($s5)
    ctx->pc = 0x1d7188u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6)));
    // 0x1d718c: 0x92a30007  lbu         $v1, 0x7($s5)
    ctx->pc = 0x1d718cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 7)));
    // 0x1d7190: 0xa2860024  sb          $a2, 0x24($s4)
    ctx->pc = 0x1d7190u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d7194: 0xa2850025  sb          $a1, 0x25($s4)
    ctx->pc = 0x1d7194u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d7198: 0xa2840026  sb          $a0, 0x26($s4)
    ctx->pc = 0x1d7198u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d719c: 0xa2830027  sb          $v1, 0x27($s4)
    ctx->pc = 0x1d719cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 39), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d71a0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1d71a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d71a4: 0x8e330000  lw          $s3, 0x0($s1)
    ctx->pc = 0x1d71a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d71a8: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1d71a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1d71ac: 0x2464ffff  addiu       $a0, $v1, -0x1
    ctx->pc = 0x1d71acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d71b0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x1d71b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x1d71b4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x1d71b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d71b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d71b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d71bc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1d71bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d71c0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1d71c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d71c4: 0x246355f0  addiu       $v1, $v1, 0x55F0
    ctx->pc = 0x1d71c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22000));
    // 0x1d71c8: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D71C8u;
    {
        const bool branch_taken_0x1d71c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71C8u;
        // 0x1d71cc: 0x43a821  addu        $s5, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71c8) {
            ctx->pc = 0x1D71F0u;
            goto label_1d71f0;
        }
    }
    ctx->pc = 0x1D71D0u;
label_1d71d0:
    // 0x1d71d0: 0xc050240  jal         func_140900
    ctx->pc = 0x1D71D0u;
    SET_GPR_U32(ctx, 31, 0x1D71D8u);
    ctx->pc = 0x1D71D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71D0u;
    // 0x1d71d4: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1D71D0u, 0x1D71D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71D8u;
label_1d71d8:
    // 0x1d71d8: 0x16a20005  bne         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D71D8u;
    {
        const bool branch_taken_0x1d71d8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d71d8) {
            ctx->pc = 0x1D71F0u;
            goto label_1d71f0;
        }
    }
    ctx->pc = 0x1D71E0u;
    // 0x1d71e0: 0x8e730004  lw          $s3, 0x4($s3)
    ctx->pc = 0x1d71e0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1d71e4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1d71e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1d71e8: 0x1660fff9  bnez        $s3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D71E8u;
    {
        const bool branch_taken_0x1d71e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d71e8) {
            ctx->pc = 0x1D71D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d71d0;
        }
    }
    ctx->pc = 0x1D71F0u;
label_1d71f0:
    // 0x1d71f0: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x1d71f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x1d71f4: 0x9247002c  lbu         $a3, 0x2C($s2)
    ctx->pc = 0x1d71f4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1d71f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d71f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d71fc: 0x9248002d  lbu         $t0, 0x2D($s2)
    ctx->pc = 0x1d71fcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x1d7200: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1D7200u;
    SET_GPR_U32(ctx, 31, 0x1D7208u);
    ctx->pc = 0x1D7204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7200u;
    // 0x1d7204: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1D7200u, 0x1D7208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7208u;
label_1d7208:
    // 0x1d7208: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1d7208u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d720c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d720cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7210: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d7210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7214: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1d7214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7218: 0xc075cb8  jal         func_1D72E0
    ctx->pc = 0x1D7218u;
    SET_GPR_U32(ctx, 31, 0x1D7220u);
    ctx->pc = 0x1D721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7218u;
    // 0x1d721c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D72E0u, 0x1D7218u, 0x1D7220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7220u;
label_1d7220:
    // 0x1d7220: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d7220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7224: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x1D7224u;
    SET_GPR_U32(ctx, 31, 0x1D722Cu);
    ctx->pc = 0x1D7228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7224u;
    // 0x1d7228: 0xae930010  sw          $s3, 0x10($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x1D7224u, 0x1D722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D722Cu;
label_1d722c:
    // 0x1d722c: 0xc050240  jal         func_140900
    ctx->pc = 0x1D722Cu;
    SET_GPR_U32(ctx, 31, 0x1D7234u);
    ctx->pc = 0x1D7230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D722Cu;
    // 0x1d7230: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1D722Cu, 0x1D7234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7234u;
label_1d7234:
    // 0x1d7234: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x1d7234u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d7238: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D7238u;
    {
        const bool branch_taken_0x1d7238 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D723Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7238u;
        // 0x1d723c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7238) {
            ctx->pc = 0x1D728Cu;
            goto label_1d728c;
        }
    }
    ctx->pc = 0x1D7240u;
label_1d7240:
    // 0x1d7240: 0xc050240  jal         func_140900
    ctx->pc = 0x1D7240u;
    SET_GPR_U32(ctx, 31, 0x1D7248u);
    ctx->pc = 0x1D7244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7240u;
    // 0x1d7244: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x1D7240u, 0x1D7248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7248u;
label_1d7248:
    // 0x1d7248: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x1d7248u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d724c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D724Cu;
    {
        const bool branch_taken_0x1d724c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d724c) {
            ctx->pc = 0x1D7260u;
            goto label_1d7260;
        }
    }
    ctx->pc = 0x1D7254u;
    // 0x1d7254: 0x8e520004  lw          $s2, 0x4($s2)
    ctx->pc = 0x1d7254u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1d7258: 0x1640fff9  bnez        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D7258u;
    {
        const bool branch_taken_0x1d7258 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7258) {
            ctx->pc = 0x1D7240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7240;
        }
    }
    ctx->pc = 0x1D7260u;
label_1d7260:
    // 0x1d7260: 0x5240000f  beql        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1D7260u;
    {
        const bool branch_taken_0x1d7260 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7260) {
            ctx->pc = 0x1D7264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7260u;
            // 0x1d7264: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D72A0u;
            goto label_1d72a0;
        }
    }
    ctx->pc = 0x1D7268u;
    // 0x1d7268: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1d7268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d726c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D726Cu;
    {
        const bool branch_taken_0x1d726c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d726c) {
            ctx->pc = 0x1D7270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D726Cu;
            // 0x1d7270: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7278u;
            goto label_1d7278;
        }
    }
    ctx->pc = 0x1D7274u;
    // 0x1d7274: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x1d7274u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
label_1d7278:
    // 0x1d7278: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d7278u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1d727c: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x1d727cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
    // 0x1d7280: 0xae540000  sw          $s4, 0x0($s2)
    ctx->pc = 0x1d7280u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 20));
label_1d7284:
    // 0x1d7284: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1D7284u;
    {
        const bool branch_taken_0x1d7284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7284u;
        // 0x1d7288: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7284) {
            ctx->pc = 0x1D72B8u;
            goto label_1d72b8;
        }
    }
    ctx->pc = 0x1D728Cu;
label_1d728c:
    // 0x1d728c: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x1d728cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x1d7290: 0xae340004  sw          $s4, 0x4($s1)
    ctx->pc = 0x1d7290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
    // 0x1d7294: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1d7294u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x1d7298: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D7298u;
    {
        const bool branch_taken_0x1d7298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7298u;
        // 0x1d729c: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7298) {
            ctx->pc = 0x1D7284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7284;
        }
    }
    ctx->pc = 0x1D72A0u;
label_1d72a0:
    // 0x1d72a0: 0xac540004  sw          $s4, 0x4($v0)
    ctx->pc = 0x1d72a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    // 0x1d72a4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1d72a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d72a8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1d72a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x1d72ac: 0xae340004  sw          $s4, 0x4($s1)
    ctx->pc = 0x1d72acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
    // 0x1d72b0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D72B0u;
    {
        const bool branch_taken_0x1d72b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D72B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D72B0u;
        // 0x1d72b4: 0xae800004  sw          $zero, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d72b0) {
            ctx->pc = 0x1D7284u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7284;
        }
    }
    ctx->pc = 0x1D72B8u;
label_1d72b8:
    // 0x1d72b8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1d72b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d72bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d72bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d72c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d72c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d72c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d72c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d72c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d72c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d72cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d72ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d72d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d72d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d72d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D72D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D72D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D72D4u;
        // 0x1d72d8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D72D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D72DCu;
    // 0x1d72dc: 0x0  nop
    ctx->pc = 0x1d72dcu;
    // NOP
    ctx->pc = 0x1d72e0u;
}
