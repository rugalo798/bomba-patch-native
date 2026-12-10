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

// Function: sub_001DDC10
// Address: 0x1ddc10 - 0x1dddd0
void sub_001DDC10_0x1ddc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDC10_0x1ddc10");
#endif

    switch (ctx->pc) {
        case 0x1ddc24u: goto label_1ddc24;
        case 0x1ddc44u: goto label_1ddc44;
        case 0x1ddc94u: goto label_1ddc94;
        case 0x1ddc9cu: goto label_1ddc9c;
        case 0x1ddca4u: goto label_1ddca4;
        case 0x1ddcc4u: goto label_1ddcc4;
        case 0x1ddd14u: goto label_1ddd14;
        case 0x1ddd1cu: goto label_1ddd1c;
        case 0x1ddd24u: goto label_1ddd24;
        case 0x1ddd44u: goto label_1ddd44;
        case 0x1ddd94u: goto label_1ddd94;
        case 0x1ddd9cu: goto label_1ddd9c;
        case 0x1ddda4u: goto label_1ddda4;
        case 0x1dddbcu: goto label_1dddbc;
        case 0x1dddc4u: goto label_1dddc4;
        default: break;
    }

    ctx->pc = 0x1ddc10u;

    // 0x1ddc10: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1ddc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1ddc14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ddc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ddc18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ddc1c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDC1Cu;
    SET_GPR_U32(ctx, 31, 0x1DDC24u);
    ctx->pc = 0x1DDC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDC1Cu;
    // 0x1ddc20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDC1Cu, 0x1DDC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDC24u;
label_1ddc24:
    // 0x1ddc24: 0x27a400b4  addiu       $a0, $sp, 0xB4
    ctx->pc = 0x1ddc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1ddc28: 0x27a600b8  addiu       $a2, $sp, 0xB8
    ctx->pc = 0x1ddc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1ddc2c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1ddc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x1ddc30: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x1ddc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ddc34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1ddc34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1ddc38: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1ddc38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1ddc3c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDC3Cu;
    {
        const bool branch_taken_0x1ddc3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC3Cu;
        // 0x1ddc40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc3c) {
            ctx->pc = 0x1DDC60u;
            goto label_1ddc60;
        }
    }
    ctx->pc = 0x1DDC44u;
label_1ddc44:
    // 0x1ddc44: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ddc44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ddc48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ddc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ddc4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddc50: 0x0  nop
    ctx->pc = 0x1ddc50u;
    // NOP
    // 0x1ddc54: 0x0  nop
    ctx->pc = 0x1ddc54u;
    // NOP
    // 0x1ddc58: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DDC58u;
    {
        const bool branch_taken_0x1ddc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc58) {
            ctx->pc = 0x1DDC44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddc44;
        }
    }
    ctx->pc = 0x1DDC60u;
label_1ddc60:
    // 0x1ddc60: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x1ddc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ddc64: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DDC64u;
    {
        const bool branch_taken_0x1ddc64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc64) {
            ctx->pc = 0x1DDC9Cu;
            goto label_1ddc9c;
        }
    }
    ctx->pc = 0x1DDC6Cu;
    // 0x1ddc6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ddc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ddc70: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1ddc70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1ddc74: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1ddc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ddc78: 0x24a5df80  addiu       $a1, $a1, -0x2080
    ctx->pc = 0x1ddc78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    // 0x1ddc7c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ddc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddc80: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1ddc80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ddc84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddc88: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1ddc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1ddc8c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DDC8Cu;
    SET_GPR_U32(ctx, 31, 0x1DDC94u);
    ctx->pc = 0x1DDC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDC8Cu;
    // 0x1ddc90: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DDC8Cu, 0x1DDC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDC94u;
label_1ddc94:
    // 0x1ddc94: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1DDC94u;
    {
        const bool branch_taken_0x1ddc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC94u;
        // 0x1ddc98: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc94) {
            ctx->pc = 0x1DDDC4u;
            goto label_1dddc4;
        }
    }
    ctx->pc = 0x1DDC9Cu;
label_1ddc9c:
    // 0x1ddc9c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDC9Cu;
    SET_GPR_U32(ctx, 31, 0x1DDCA4u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDC9Cu, 0x1DDCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDCA4u;
label_1ddca4:
    // 0x1ddca4: 0x27a400a4  addiu       $a0, $sp, 0xA4
    ctx->pc = 0x1ddca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1ddca8: 0x27a600a8  addiu       $a2, $sp, 0xA8
    ctx->pc = 0x1ddca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1ddcac: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ddcacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ddcb0: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1ddcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ddcb4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1ddcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1ddcb8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1ddcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1ddcbc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDCBCu;
    {
        const bool branch_taken_0x1ddcbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDCBCu;
        // 0x1ddcc0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddcbc) {
            ctx->pc = 0x1DDCE0u;
            goto label_1ddce0;
        }
    }
    ctx->pc = 0x1DDCC4u;
label_1ddcc4:
    // 0x1ddcc4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ddcc4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ddcc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ddcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ddccc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddcccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddcd0: 0x0  nop
    ctx->pc = 0x1ddcd0u;
    // NOP
    // 0x1ddcd4: 0x0  nop
    ctx->pc = 0x1ddcd4u;
    // NOP
    // 0x1ddcd8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DDCD8u;
    {
        const bool branch_taken_0x1ddcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddcd8) {
            ctx->pc = 0x1DDCC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddcc4;
        }
    }
    ctx->pc = 0x1DDCE0u;
label_1ddce0:
    // 0x1ddce0: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1ddce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ddce4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DDCE4u;
    {
        const bool branch_taken_0x1ddce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddce4) {
            ctx->pc = 0x1DDD1Cu;
            goto label_1ddd1c;
        }
    }
    ctx->pc = 0x1DDCECu;
    // 0x1ddcec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ddcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ddcf0: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1ddcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1ddcf4: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x1ddcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ddcf8: 0x24a5df80  addiu       $a1, $a1, -0x2080
    ctx->pc = 0x1ddcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    // 0x1ddcfc: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ddcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddd00: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x1ddd00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ddd04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddd08: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1ddd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1ddd0c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DDD0Cu;
    SET_GPR_U32(ctx, 31, 0x1DDD14u);
    ctx->pc = 0x1DDD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDD0Cu;
    // 0x1ddd10: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DDD0Cu, 0x1DDD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDD14u;
label_1ddd14:
    // 0x1ddd14: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1DDD14u;
    {
        const bool branch_taken_0x1ddd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd14) {
            ctx->pc = 0x1DDC94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddc94;
        }
    }
    ctx->pc = 0x1DDD1Cu;
label_1ddd1c:
    // 0x1ddd1c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDD1Cu;
    SET_GPR_U32(ctx, 31, 0x1DDD24u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDD1Cu, 0x1DDD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDD24u;
label_1ddd24:
    // 0x1ddd24: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x1ddd24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1ddd28: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x1ddd28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1ddd2c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1ddd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1ddd30: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1ddd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ddd34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1ddd34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1ddd38: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1ddd38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1ddd3c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDD3Cu;
    {
        const bool branch_taken_0x1ddd3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD3Cu;
        // 0x1ddd40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd3c) {
            ctx->pc = 0x1DDD60u;
            goto label_1ddd60;
        }
    }
    ctx->pc = 0x1DDD44u;
label_1ddd44:
    // 0x1ddd44: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1ddd44u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ddd48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ddd48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ddd4c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddd50: 0x0  nop
    ctx->pc = 0x1ddd50u;
    // NOP
    // 0x1ddd54: 0x0  nop
    ctx->pc = 0x1ddd54u;
    // NOP
    // 0x1ddd58: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DDD58u;
    {
        const bool branch_taken_0x1ddd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd58) {
            ctx->pc = 0x1DDD44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddd44;
        }
    }
    ctx->pc = 0x1DDD60u;
label_1ddd60:
    // 0x1ddd60: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x1ddd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ddd64: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DDD64u;
    {
        const bool branch_taken_0x1ddd64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd64) {
            ctx->pc = 0x1DDD9Cu;
            goto label_1ddd9c;
        }
    }
    ctx->pc = 0x1DDD6Cu;
    // 0x1ddd6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1ddd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ddd70: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1ddd70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1ddd74: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1ddd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ddd78: 0x24a5df80  addiu       $a1, $a1, -0x2080
    ctx->pc = 0x1ddd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    // 0x1ddd7c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ddd7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddd80: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1ddd80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ddd84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddd88: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1ddd88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1ddd8c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DDD8Cu;
    SET_GPR_U32(ctx, 31, 0x1DDD94u);
    ctx->pc = 0x1DDD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDD8Cu;
    // 0x1ddd90: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DDD8Cu, 0x1DDD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDD94u;
label_1ddd94:
    // 0x1ddd94: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1DDD94u;
    {
        const bool branch_taken_0x1ddd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd94) {
            ctx->pc = 0x1DDC94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddc94;
        }
    }
    ctx->pc = 0x1DDD9Cu;
label_1ddd9c:
    // 0x1ddd9c: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDD9Cu;
    SET_GPR_U32(ctx, 31, 0x1DDDA4u);
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDD9Cu, 0x1DDDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDDA4u;
label_1ddda4:
    // 0x1ddda4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ddda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddda8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1ddda8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x1dddac: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x1dddacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    // 0x1dddb0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1dddb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1dddb4: 0xc07765c  jal         func_1DD970
    ctx->pc = 0x1DDDB4u;
    SET_GPR_U32(ctx, 31, 0x1DDDBCu);
    ctx->pc = 0x1DDDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDDB4u;
    // 0x1dddb8: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD970u, 0x1DDDB4u, 0x1DDDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDDBCu;
label_1dddbc:
    // 0x1dddbc: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1DDDBCu;
    {
        const bool branch_taken_0x1dddbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dddbc) {
            ctx->pc = 0x1DDC94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddc94;
        }
    }
    ctx->pc = 0x1DDDC4u;
label_1dddc4:
    // 0x1dddc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dddc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dddc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDC8u;
        // 0x1dddcc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDDD0u;
}
