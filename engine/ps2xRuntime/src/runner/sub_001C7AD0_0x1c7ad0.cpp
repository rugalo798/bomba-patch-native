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

// Function: sub_001C7AD0
// Address: 0x1c7ad0 - 0x1c7cd0
void sub_001C7AD0_0x1c7ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7AD0_0x1c7ad0");
#endif

    switch (ctx->pc) {
        case 0x1c7b20u: goto label_1c7b20;
        case 0x1c7b7cu: goto label_1c7b7c;
        case 0x1c7b90u: goto label_1c7b90;
        case 0x1c7ba0u: goto label_1c7ba0;
        case 0x1c7bd4u: goto label_1c7bd4;
        case 0x1c7bf8u: goto label_1c7bf8;
        case 0x1c7c2cu: goto label_1c7c2c;
        case 0x1c7c5cu: goto label_1c7c5c;
        case 0x1c7c9cu: goto label_1c7c9c;
        default: break;
    }

    ctx->pc = 0x1c7ad0u;

    // 0x1c7ad0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1c7ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1c7ad4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c7ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c7ad8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c7ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c7adc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c7adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c7ae0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c7ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c7ae4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1c7ae4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7ae8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c7ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c7aec: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1c7aecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7af0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c7af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c7af4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c7af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c7af8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c7af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c7afc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c7afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c7b00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c7b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c7b04: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x1c7b04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c7b08: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x1c7b08u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c7b0c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c7b0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7b10: 0x10200062  beqz        $at, . + 4 + (0x62 << 2)
    ctx->pc = 0x1C7B10u;
    {
        const bool branch_taken_0x1c7b10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7B10u;
        // 0x1c7b14: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7b10) {
            ctx->pc = 0x1C7C9Cu;
            goto label_1c7c9c;
        }
    }
    ctx->pc = 0x1C7B18u;
    // 0x1c7b18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7b18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7b1c: 0x27be00c9  addiu       $fp, $sp, 0xC9
    ctx->pc = 0x1c7b1cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 201));
label_1c7b20:
    // 0x1c7b20: 0x1280004e  beqz        $s4, . + 4 + (0x4E << 2)
    ctx->pc = 0x1C7B20u;
    {
        const bool branch_taken_0x1c7b20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7b20) {
            ctx->pc = 0x1C7C5Cu;
            goto label_1c7c5c;
        }
    }
    ctx->pc = 0x1C7B28u;
    // 0x1c7b28: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c7b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7b2c: 0x27a500dc  addiu       $a1, $sp, 0xDC
    ctx->pc = 0x1c7b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c7b30: 0x27b000d8  addiu       $s0, $sp, 0xD8
    ctx->pc = 0x1c7b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c7b34: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x1c7b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x1c7b38: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x1c7b38u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c7b3c: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x1c7b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1c7b40: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7b40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7b44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7b48: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7b48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7b4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7b50: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x1c7b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x1c7b54: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c7b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7b58: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c7b58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c7b5c: 0x96840002  lhu         $a0, 0x2($s4)
    ctx->pc = 0x1c7b5cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1c7b60: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c7b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c7b64: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c7b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c7b68: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1c7b68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1c7b6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c7b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c7b70: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c7b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c7b74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7b78: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c7b78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c7b7c:
    // 0x1c7b7c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c7b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c7b80: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x1c7b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c7b84: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1c7b84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c7b88: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C7B88u;
    SET_GPR_U32(ctx, 31, 0x1C7B90u);
    ctx->pc = 0x1C7B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7B88u;
    // 0x1c7b8c: 0x27a700d0  addiu       $a3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C7B88u, 0x1C7B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7B90u;
label_1c7b90:
    // 0x1c7b90: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C7B90u;
    {
        const bool branch_taken_0x1c7b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c7b90) {
            ctx->pc = 0x1C7C40u;
            goto label_1c7c40;
        }
    }
    ctx->pc = 0x1C7B98u;
    // 0x1c7b98: 0x27b300a0  addiu       $s3, $sp, 0xA0
    ctx->pc = 0x1c7b98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c7b9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c7b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7ba0:
    // 0x1c7ba0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1c7ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c7ba4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c7ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c7ba8: 0x9086000c  lbu         $a2, 0xC($a0)
    ctx->pc = 0x1c7ba8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c7bac: 0x9082000d  lbu         $v0, 0xD($a0)
    ctx->pc = 0x1c7bacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x1c7bb0: 0x9085000e  lbu         $a1, 0xE($a0)
    ctx->pc = 0x1c7bb0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x1c7bb4: 0xa3a600c8  sb          $a2, 0xC8($sp)
    ctx->pc = 0x1c7bb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c7bb8: 0xa3c20000  sb          $v0, 0x0($fp)
    ctx->pc = 0x1c7bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c7bbc: 0x9084000f  lbu         $a0, 0xF($a0)
    ctx->pc = 0x1c7bbcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x1c7bc0: 0x27a200ca  addiu       $v0, $sp, 0xCA
    ctx->pc = 0x1c7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 202));
    // 0x1c7bc4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C7BC4u;
    {
        const bool branch_taken_0x1c7bc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C7BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BC4u;
        // 0x1c7bc8: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7bc4) {
            ctx->pc = 0x1C7BD4u;
            goto label_1c7bd4;
        }
    }
    ctx->pc = 0x1C7BCCu;
    // 0x1c7bcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C7BCCu;
    {
        const bool branch_taken_0x1c7bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7BCCu;
        // 0x1c7bd0: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7bcc) {
            ctx->pc = 0x1C7BD8u;
            goto label_1c7bd8;
        }
    }
    ctx->pc = 0x1C7BD4u;
label_1c7bd4:
    // 0x1c7bd4: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1c7bd4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_1c7bd8:
    // 0x1c7bd8: 0x27a200cb  addiu       $v0, $sp, 0xCB
    ctx->pc = 0x1c7bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 203));
    // 0x1c7bdc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c7bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7be0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c7be0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c7be4: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x1c7be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1c7be8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c7be8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c7bec: 0xdfa600c8  ld          $a2, 0xC8($sp)
    ctx->pc = 0x1c7becu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1c7bf0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7BF0u;
    SET_GPR_U32(ctx, 31, 0x1C7BF8u);
    ctx->pc = 0x1C7BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7BF0u;
    // 0x1c7bf4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7BF0u, 0x1C7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7BF8u;
label_1c7bf8:
    // 0x1c7bf8: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1c7bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c7bfc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c7bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7c00: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c7c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c7c04: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c7c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c7c08: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1c7c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c7c0c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1c7c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c7c10: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c7c10u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c7c14: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c7c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c7c18: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c7c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c7c1c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c7c1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c7c20: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c7c20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c7c24: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C7C24u;
    SET_GPR_U32(ctx, 31, 0x1C7C2Cu);
    ctx->pc = 0x1C7C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7C24u;
    // 0x1c7c28: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C7C24u, 0x1C7C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7C2Cu;
label_1c7c2c:
    // 0x1c7c2c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c7c2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c7c30: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1c7c30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1c7c34: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x1c7c34u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c7c38: 0x1460ffd9  bnez        $v1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1C7C38u;
    {
        const bool branch_taken_0x1c7c38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C38u;
        // 0x1c7c3c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7c38) {
            ctx->pc = 0x1C7BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7ba0;
        }
    }
    ctx->pc = 0x1C7C40u;
label_1c7c40:
    // 0x1c7c40: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c7c40u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c7c44: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1c7c44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1c7c48: 0x2c3182a  slt         $v1, $s6, $v1
    ctx->pc = 0x1c7c48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c7c4c: 0x1460ffb4  bnez        $v1, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1C7C4Cu;
    {
        const bool branch_taken_0x1c7c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C4Cu;
        // 0x1c7c50: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7c4c) {
            ctx->pc = 0x1C7B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7b20;
        }
    }
    ctx->pc = 0x1C7C54u;
    // 0x1c7c54: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1C7C54u;
    {
        const bool branch_taken_0x1c7c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C54u;
        // 0x1c7c58: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7c54) {
            ctx->pc = 0x1C7CA0u;
            goto label_1c7ca0;
        }
    }
    ctx->pc = 0x1C7C5Cu;
label_1c7c5c:
    // 0x1c7c5c: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x1c7c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7c60: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1c7c60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1c7c64: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c7c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c7c68: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1c7c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c7c6c: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c7c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7c70: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x1c7c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c7c74: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c7c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c7c78: 0x27b000d8  addiu       $s0, $sp, 0xD8
    ctx->pc = 0x1c7c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c7c7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7c80: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c7c80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c7c84: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x1c7c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1c7c88: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x1c7c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x1c7c8c: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c7c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c7c90: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c7c94: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1C7C94u;
    {
        const bool branch_taken_0x1c7c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7C94u;
        // 0x1c7c98: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7c94) {
            ctx->pc = 0x1C7B7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c7b7c;
        }
    }
    ctx->pc = 0x1C7C9Cu;
label_1c7c9c:
    // 0x1c7c9c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c7c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c7ca0:
    // 0x1c7ca0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c7ca0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c7ca4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c7ca4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c7ca8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c7ca8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c7cac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c7cacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7cb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c7cb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c7cb4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c7cb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7cb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c7cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c7cbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c7cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7cc0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c7cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7CC4u;
        // 0x1c7cc8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7CCCu;
    // 0x1c7ccc: 0x0  nop
    ctx->pc = 0x1c7cccu;
    // NOP
    ctx->pc = 0x1c7cd0u;
}
