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

// Function: sub_001C9210
// Address: 0x1c9210 - 0x1c93f0
void sub_001C9210_0x1c9210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9210_0x1c9210");
#endif

    switch (ctx->pc) {
        case 0x1c926cu: goto label_1c926c;
        case 0x1c9288u: goto label_1c9288;
        case 0x1c929cu: goto label_1c929c;
        case 0x1c92f8u: goto label_1c92f8;
        case 0x1c930cu: goto label_1c930c;
        case 0x1c9318u: goto label_1c9318;
        case 0x1c9338u: goto label_1c9338;
        case 0x1c9370u: goto label_1c9370;
        case 0x1c9378u: goto label_1c9378;
        case 0x1c93acu: goto label_1c93ac;
        default: break;
    }

    ctx->pc = 0x1c9210u;

    // 0x1c9210: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1c9210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1c9214: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c9214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c9218: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1c9218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1c921c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c921cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c9220: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c9220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c9224: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c9224u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9228: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c9228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c922c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c922cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9230: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c9230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c9234: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c9234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9238: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c9238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c923c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9240: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x1c9240u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c9244: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x1c9244u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1c9248: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x1c9248u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1c924c: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x1c924cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1c9250: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x1c9250u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c9254: 0xa3a700a8  sb          $a3, 0xA8($sp)
    ctx->pc = 0x1c9254u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c9258: 0xa3a600a9  sb          $a2, 0xA9($sp)
    ctx->pc = 0x1c9258u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 169), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c925c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C925Cu;
    {
        const bool branch_taken_0x1c925c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C925Cu;
        // 0x1c9260: 0xa3a500aa  sb          $a1, 0xAA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 170), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c925c) {
            ctx->pc = 0x1C926Cu;
            goto label_1c926c;
        }
    }
    ctx->pc = 0x1C9264u;
    // 0x1c9264: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C9264u;
    {
        const bool branch_taken_0x1c9264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9264u;
        // 0x1c9268: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9264) {
            ctx->pc = 0x1C9270u;
            goto label_1c9270;
        }
    }
    ctx->pc = 0x1C926Cu;
label_1c926c:
    // 0x1c926c: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c926cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c9270:
    // 0x1c9270: 0xa3a200ab  sb          $v0, 0xAB($sp)
    ctx->pc = 0x1c9270u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 171), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9274: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c9274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9278: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x1c9278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x1c927c: 0xdfa600a8  ld          $a2, 0xA8($sp)
    ctx->pc = 0x1c927cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1c9280: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C9280u;
    SET_GPR_U32(ctx, 31, 0x1C9288u);
    ctx->pc = 0x1C9284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9280u;
    // 0x1c9284: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C9280u, 0x1C9288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9288u;
label_1c9288:
    // 0x1c9288: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c9288u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c928c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c928cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c9290: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x1C9290u;
    {
        const bool branch_taken_0x1c9290 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9290u;
        // 0x1c9294: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9290) {
            ctx->pc = 0x1C9330u;
            goto label_1c9330;
        }
    }
    ctx->pc = 0x1C9298u;
    // 0x1c9298: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c9298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c929c:
    // 0x1c929c: 0x52800026  beql        $s4, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C929Cu;
    {
        const bool branch_taken_0x1c929c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c929c) {
            ctx->pc = 0x1C92A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C929Cu;
            // 0x1c92a0: 0x8ea60008  lw          $a2, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9338u;
            goto label_1c9338;
        }
    }
    ctx->pc = 0x1C92A4u;
    // 0x1c92a4: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c92a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c92a8: 0x27a500bc  addiu       $a1, $sp, 0xBC
    ctx->pc = 0x1c92a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c92ac: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x1c92acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x1c92b0: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x1c92b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c92b4: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1c92b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1c92b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c92b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c92bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c92bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c92c0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c92c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c92c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c92c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c92c8: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x1c92c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x1c92cc: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c92ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c92d0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c92d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c92d4: 0x96840002  lhu         $a0, 0x2($s4)
    ctx->pc = 0x1c92d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1c92d8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c92d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c92dc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c92dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c92e0: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1c92e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1c92e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c92e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c92e8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c92e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c92ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c92ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c92f0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c92f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c92f4: 0x0  nop
    ctx->pc = 0x1c92f4u;
    // NOP
label_1c92f8:
    // 0x1c92f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c92f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c92fc: 0x27a500b8  addiu       $a1, $sp, 0xB8
    ctx->pc = 0x1c92fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c9300: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c9300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c9304: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C9304u;
    SET_GPR_U32(ctx, 31, 0x1C930Cu);
    ctx->pc = 0x1C9308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9304u;
    // 0x1c9308: 0x27a700b0  addiu       $a3, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C9304u, 0x1C930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C930Cu;
label_1c930c:
    // 0x1c930c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C930Cu;
    {
        const bool branch_taken_0x1c930c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c930c) {
            ctx->pc = 0x1C9370u;
            goto label_1c9370;
        }
    }
    ctx->pc = 0x1C9314u;
    // 0x1c9314: 0x0  nop
    ctx->pc = 0x1c9314u;
    // NOP
label_1c9318:
    // 0x1c9318: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c9318u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c931c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c931cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c9320: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1c9320u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c9324: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1C9324u;
    {
        const bool branch_taken_0x1c9324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9324u;
        // 0x1c9328: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9324) {
            ctx->pc = 0x1C929Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c929c;
        }
    }
    ctx->pc = 0x1C932Cu;
    // 0x1c932c: 0x0  nop
    ctx->pc = 0x1c932cu;
    // NOP
label_1c9330:
    // 0x1c9330: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C9330u;
    {
        const bool branch_taken_0x1c9330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9330) {
            ctx->pc = 0x1C93C8u;
            goto label_1c93c8;
        }
    }
    ctx->pc = 0x1C9338u;
label_1c9338:
    // 0x1c9338: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1c9338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1c933c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c933cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c9340: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c9340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c9344: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c9344u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c9348: 0x27a400bc  addiu       $a0, $sp, 0xBC
    ctx->pc = 0x1c9348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c934c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c934cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c9350: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c9354: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c9354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c9358: 0xc51821  addu        $v1, $a2, $a1
    ctx->pc = 0x1c9358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1c935c: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x1c935cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x1c9360: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c9360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c9364: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c9364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c9368: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C9368u;
    {
        const bool branch_taken_0x1c9368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9368u;
        // 0x1c936c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9368) {
            ctx->pc = 0x1C92F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c92f8;
        }
    }
    ctx->pc = 0x1C9370u;
label_1c9370:
    // 0x1c9370: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x1c9370u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c9374: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c9374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9378:
    // 0x1c9378: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1c9378u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c937c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c937cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c9380: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c9380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9384: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1c9384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c9388: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c9388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c938c: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1c938cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c9390: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c9390u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c9394: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c9394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c9398: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c9398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c939c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c939cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c93a0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c93a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c93a4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C93A4u;
    SET_GPR_U32(ctx, 31, 0x1C93ACu);
    ctx->pc = 0x1C93A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C93A4u;
    // 0x1c93a8: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C93A4u, 0x1C93ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C93ACu;
label_1c93ac:
    // 0x1c93ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c93acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c93b0: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x1c93b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c93b4: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1C93B4u;
    {
        const bool branch_taken_0x1c93b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C93B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C93B4u;
        // 0x1c93b8: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c93b4) {
            ctx->pc = 0x1C9378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9378;
        }
    }
    ctx->pc = 0x1C93BCu;
    // 0x1c93bc: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1C93BCu;
    {
        const bool branch_taken_0x1c93bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c93bc) {
            ctx->pc = 0x1C9318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9318;
        }
    }
    ctx->pc = 0x1C93C4u;
    // 0x1c93c4: 0x0  nop
    ctx->pc = 0x1c93c4u;
    // NOP
label_1c93c8:
    // 0x1c93c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1c93c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c93cc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c93ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c93d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c93d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c93d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c93d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c93d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c93d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c93dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c93dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c93e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c93e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c93e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c93e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c93e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C93E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C93E8u;
        // 0x1c93ec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C93E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C93F0u;
}
