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

// Function: sub_001C7830
// Address: 0x1c7830 - 0x1c7ad0
void sub_001C7830_0x1c7830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7830_0x1c7830");
#endif

    switch (ctx->pc) {
        case 0x1c7888u: goto label_1c7888;
        case 0x1c790cu: goto label_1c790c;
        case 0x1c7920u: goto label_1c7920;
        case 0x1c7930u: goto label_1c7930;
        case 0x1c7948u: goto label_1c7948;
        case 0x1c7958u: goto label_1c7958;
        case 0x1c7990u: goto label_1c7990;
        case 0x1c79b4u: goto label_1c79b4;
        case 0x1c79e8u: goto label_1c79e8;
        case 0x1c7a18u: goto label_1c7a18;
        case 0x1c7a78u: goto label_1c7a78;
        case 0x1c7a88u: goto label_1c7a88;
        case 0x1c7aa0u: goto label_1c7aa0;
        default: break;
    }

    ctx->pc = 0x1c7830u;

    // 0x1c7830: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c7830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c7834: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c7834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c7838: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c7838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c783c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c783cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c7840: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c7844: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c7844u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7848: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c7848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c784c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c784cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7850: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c7850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c7854: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c7854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c7858: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c7858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c785c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c7860: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c7860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c7864: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c7864u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c7868: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x1c7868u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c786c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c786cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7870: 0x1020008b  beqz        $at, . + 4 + (0x8B << 2)
    ctx->pc = 0x1C7870u;
    {
        const bool branch_taken_0x1c7870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7870u;
        // 0x1c7874: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7870) {
            ctx->pc = 0x1C7AA0u;
            goto label_1c7aa0;
        }
    }
    ctx->pc = 0x1C7878u;
    // 0x1c7878: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c7878u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c787c: 0x10200088  beqz        $at, . + 4 + (0x88 << 2)
    ctx->pc = 0x1C787Cu;
    {
        const bool branch_taken_0x1c787c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C787Cu;
        // 0x1c7880: 0x27be00a0  addiu       $fp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c787c) {
            ctx->pc = 0x1C7AA0u;
            goto label_1c7aa0;
        }
    }
    ctx->pc = 0x1C7884u;
    // 0x1c7884: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7884u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7888:
    // 0x1c7888: 0x12800063  beqz        $s4, . + 4 + (0x63 << 2)
    ctx->pc = 0x1C7888u;
    {
        const bool branch_taken_0x1c7888 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7888) {
            ctx->pc = 0x1C7A18u;
            goto label_1c7a18;
        }
    }
    ctx->pc = 0x1C7890u;
    // 0x1c7890: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c7890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7894: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x1c7894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c7898: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x1c7898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c789c: 0x27b000f0  addiu       $s0, $sp, 0xF0
    ctx->pc = 0x1c789cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c78a0: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1c78a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1c78a4: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x1c78a4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c78a8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1c78a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c78ac: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c78acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c78b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c78b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c78b4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c78b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c78b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c78bc: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1c78bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1c78c0: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c78c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c78c4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c78c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c78c8: 0x96840002  lhu         $a0, 0x2($s4)
    ctx->pc = 0x1c78c8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1c78cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c78ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c78d0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c78d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c78d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c78d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c78d8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c78d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c78dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c78dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c78e0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c78e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c78e4: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c78e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c78e8: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c78e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c78ec: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x1c78ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1c78f0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c78f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c78f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c78f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c78f8: 0x26940006  addiu       $s4, $s4, 0x6
    ctx->pc = 0x1c78f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
    // 0x1c78fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c78fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7900: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7900u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7904: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7908: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c7908u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c790c:
    // 0x1c790c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c790cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c7910: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1c7910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c7914: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1c7914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c7918: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C7918u;
    SET_GPR_U32(ctx, 31, 0x1C7920u);
    ctx->pc = 0x1C791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7918u;
    // 0x1c791c: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C7918u, 0x1C7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7920u;
label_1c7920:
    // 0x1c7920: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7920u;
    {
        const bool branch_taken_0x1c7920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7920) {
            ctx->pc = 0x1C7930u;
            goto label_1c7930;
        }
    }
    ctx->pc = 0x1C7928u;
    // 0x1c7928: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7928u;
    {
        const bool branch_taken_0x1c7928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7928u;
        // 0x1c792c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7928) {
            ctx->pc = 0x1C7948u;
            goto label_1c7948;
        }
    }
    ctx->pc = 0x1C7930u;
label_1c7930:
    // 0x1c7930: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c7930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c7934: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c7934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7938: 0x9063a581  lbu         $v1, -0x5A7F($v1)
    ctx->pc = 0x1c7938u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c793c: 0x1064004e  beq         $v1, $a0, . + 4 + (0x4E << 2)
    ctx->pc = 0x1C793Cu;
    {
        const bool branch_taken_0x1c793c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1c793c) {
            ctx->pc = 0x1C7A78u;
            goto label_1c7a78;
        }
    }
    ctx->pc = 0x1C7944u;
    // 0x1c7944: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1c7944u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c7948:
    // 0x1c7948: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x1C7948u;
    {
        const bool branch_taken_0x1c7948 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7948) {
            ctx->pc = 0x1C79FCu;
            goto label_1c79fc;
        }
    }
    ctx->pc = 0x1C7950u;
    // 0x1c7950: 0x27b300a0  addiu       $s3, $sp, 0xA0
    ctx->pc = 0x1c7950u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c7954: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c7954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7958:
    // 0x1c7958: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1c7958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c795c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c795cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c7960: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x1c7960u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c7964: 0x9086000d  lbu         $a2, 0xD($a0)
    ctx->pc = 0x1c7964u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x1c7968: 0x9085000e  lbu         $a1, 0xE($a0)
    ctx->pc = 0x1c7968u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1c796c: 0xa3a200d8  sb          $v0, 0xD8($sp)
    ctx->pc = 0x1c796cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 216), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c7970: 0x27a200d9  addiu       $v0, $sp, 0xD9
    ctx->pc = 0x1c7970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 217));
    // 0x1c7974: 0x9084000f  lbu         $a0, 0xF($a0)
    ctx->pc = 0x1c7974u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x1c7978: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1c7978u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c797c: 0x27a200da  addiu       $v0, $sp, 0xDA
    ctx->pc = 0x1c797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 218));
    // 0x1c7980: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7980u;
    {
        const bool branch_taken_0x1c7980 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C7984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7980u;
        // 0x1c7984: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7980) {
            ctx->pc = 0x1C7990u;
            goto label_1c7990;
        }
    }
    ctx->pc = 0x1C7988u;
    // 0x1c7988: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C7988u;
    {
        const bool branch_taken_0x1c7988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7988u;
        // 0x1c798c: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7988) {
            ctx->pc = 0x1C7994u;
            goto label_1c7994;
        }
    }
    ctx->pc = 0x1C7990u;
label_1c7990:
    // 0x1c7990: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1c7990u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_1c7994:
    // 0x1c7994: 0x27a200db  addiu       $v0, $sp, 0xDB
    ctx->pc = 0x1c7994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 219));
    // 0x1c7998: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c7998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c799c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c799cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c79a0: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x1c79a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c79a4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c79a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c79a8: 0xdfa600d8  ld          $a2, 0xD8($sp)
    ctx->pc = 0x1c79a8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c79ac: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C79ACu;
    SET_GPR_U32(ctx, 31, 0x1C79B4u);
    ctx->pc = 0x1C79B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C79ACu;
    // 0x1c79b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C79ACu, 0x1C79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C79B4u;
label_1c79b4:
    // 0x1c79b4: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1c79b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c79b8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c79b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c79bc: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c79bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c79c0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c79c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c79c4: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1c79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c79c8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1c79c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c79cc: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c79ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c79d0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c79d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c79d4: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c79d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c79d8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c79d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c79dc: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c79dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c79e0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C79E0u;
    SET_GPR_U32(ctx, 31, 0x1C79E8u);
    ctx->pc = 0x1C79E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C79E0u;
    // 0x1c79e4: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C79E0u, 0x1C79E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C79E8u;
label_1c79e8:
    // 0x1c79e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c79e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c79ec: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1c79ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c79f0: 0x2a430003  slti        $v1, $s2, 0x3
    ctx->pc = 0x1c79f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c79f4: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1C79F4u;
    {
        const bool branch_taken_0x1c79f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C79F4u;
        // 0x1c79f8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c79f4) {
            ctx->pc = 0x1C7958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7958;
        }
    }
    ctx->pc = 0x1C79FCu;
label_1c79fc:
    // 0x1c79fc: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c79fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c7a00: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c7a00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1c7a04: 0x2c3182a  slt         $v1, $s6, $v1
    ctx->pc = 0x1c7a04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7a08: 0x1460ff9f  bnez        $v1, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1C7A08u;
    {
        const bool branch_taken_0x1c7a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A08u;
        // 0x1c7a0c: 0x26310003  addiu       $s1, $s1, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a08) {
            ctx->pc = 0x1C7888u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7888;
        }
    }
    ctx->pc = 0x1C7A10u;
    // 0x1c7a10: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C7A10u;
    {
        const bool branch_taken_0x1c7a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A10u;
        // 0x1c7a14: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a10) {
            ctx->pc = 0x1C7AA4u;
            goto label_1c7aa4;
        }
    }
    ctx->pc = 0x1C7A18u;
label_1c7a18:
    // 0x1c7a18: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1c7a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1c7a1c: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1c7a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7a20: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c7a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c7a24: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1c7a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c7a28: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c7a28u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7a2c: 0x27a600f4  addiu       $a2, $sp, 0xF4
    ctx->pc = 0x1c7a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c7a30: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c7a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c7a34: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x1c7a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c7a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7a3c: 0x27b000f0  addiu       $s0, $sp, 0xF0
    ctx->pc = 0x1c7a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c7a40: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c7a40u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7a44: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x1c7a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c7a48: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1c7a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c7a4c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c7a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c7a50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7a54: 0xafa700f0  sw          $a3, 0xF0($sp)
    ctx->pc = 0x1c7a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 7));
    // 0x1c7a58: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c7a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7a5c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c7a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7a60: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c7a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c7a64: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c7a64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c7a68: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c7a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7a6c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c7a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c7a70: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1C7A70u;
    {
        const bool branch_taken_0x1c7a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7A70u;
        // 0x1c7a74: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7a70) {
            ctx->pc = 0x1C790Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c790c;
        }
    }
    ctx->pc = 0x1C7A78u;
label_1c7a78:
    // 0x1c7a78: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c7a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c7a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7a80: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C7A80u;
    SET_GPR_U32(ctx, 31, 0x1C7A88u);
    ctx->pc = 0x1C7A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7A80u;
    // 0x1c7a84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C7A80u, 0x1C7A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7A88u;
label_1c7a88:
    // 0x1c7a88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c7a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7a8c: 0x1443ffae  bne         $v0, $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x1C7A8Cu;
    {
        const bool branch_taken_0x1c7a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c7a8c) {
            ctx->pc = 0x1C7948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7948;
        }
    }
    ctx->pc = 0x1C7A94u;
    // 0x1c7a94: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x1c7a94u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
    // 0x1c7a98: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1C7A98u;
    {
        const bool branch_taken_0x1c7a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7a98) {
            ctx->pc = 0x1C7948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7948;
        }
    }
    ctx->pc = 0x1C7AA0u;
label_1c7aa0:
    // 0x1c7aa0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c7aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c7aa4:
    // 0x1c7aa4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c7aa4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c7aa8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c7aa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c7aac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c7aacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c7ab0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c7ab0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7ab4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c7ab4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c7ab8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c7ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7abc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c7abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c7ac0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c7ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7ac4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7AC8u;
        // 0x1c7acc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7AD0u;
}
