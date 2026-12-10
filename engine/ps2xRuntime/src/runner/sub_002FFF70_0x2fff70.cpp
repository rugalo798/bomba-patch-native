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

// Function: sub_002FFF70
// Address: 0x2fff70 - 0x300050
void sub_002FFF70_0x2fff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFF70_0x2fff70");
#endif

    switch (ctx->pc) {
        case 0x2fff90u: goto label_2fff90;
        case 0x2fffa4u: goto label_2fffa4;
        case 0x2fffacu: goto label_2fffac;
        case 0x2fffb8u: goto label_2fffb8;
        case 0x2fffc0u: goto label_2fffc0;
        case 0x2fffd0u: goto label_2fffd0;
        case 0x300004u: goto label_300004;
        case 0x30000cu: goto label_30000c;
        default: break;
    }

    ctx->pc = 0x2fff70u;

    // 0x2fff70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2fff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2fff74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2fff74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2fff78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fff78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fff7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fff7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fff80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fff80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fff84: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x2fff84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2fff88: 0xc0c261c  jal         func_309870
    ctx->pc = 0x2FFF88u;
    SET_GPR_U32(ctx, 31, 0x2FFF90u);
    ctx->pc = 0x2FFF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFF88u;
    // 0x2fff8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309870u, 0x2FFF88u, 0x2FFF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFF90u;
label_2fff90:
    // 0x2fff90: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2fff90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2fff94: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FFF94u;
    {
        const bool branch_taken_0x2fff94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2fff94) {
            ctx->pc = 0x2FFF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFF94u;
            // 0x2fff98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFFA4u;
            goto label_2fffa4;
        }
    }
    ctx->pc = 0x2FFF9Cu;
    // 0x2fff9c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2FFF9Cu;
    {
        const bool branch_taken_0x2fff9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFF9Cu;
        // 0x2fffa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fff9c) {
            ctx->pc = 0x30002Cu;
            goto label_30002c;
        }
    }
    ctx->pc = 0x2FFFA4u;
label_2fffa4:
    // 0x2fffa4: 0xc0bd8c4  jal         func_2F6310
    ctx->pc = 0x2FFFA4u;
    SET_GPR_U32(ctx, 31, 0x2FFFACu);
    ctx->pc = 0x2FFFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFFA4u;
    // 0x2fffa8: 0x27a4004f  addiu       $a0, $sp, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6310u, 0x2FFFA4u, 0x2FFFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFFACu;
label_2fffac:
    // 0x2fffac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2fffacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fffb0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2fffb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fffb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2fffb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fffb8:
    // 0x2fffb8: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x2FFFB8u;
    SET_GPR_U32(ctx, 31, 0x2FFFC0u);
    ctx->pc = 0x2FFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFFB8u;
    // 0x2fffbc: 0x93a4004f  lbu         $a0, 0x4F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x2FFFB8u, 0x2FFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFFC0u;
label_2fffc0:
    // 0x2fffc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fffc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fffc4: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2FFFC4u;
    {
        const bool branch_taken_0x2fffc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2fffc4) {
            ctx->pc = 0x2FFFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFFC4u;
            // 0x2fffc8: 0x93a4004f  lbu         $a0, 0x4F($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300004u;
            goto label_300004;
        }
    }
    ctx->pc = 0x2FFFCCu;
    // 0x2fffcc: 0x0  nop
    ctx->pc = 0x2fffccu;
    // NOP
label_2fffd0:
    // 0x2fffd0: 0x93a3004f  lbu         $v1, 0x4F($sp)
    ctx->pc = 0x2fffd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x2fffd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2fffd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2fffd8: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x2fffd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2fffdc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fffdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2fffe0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2FFFE0u;
    {
        const bool branch_taken_0x2fffe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FFFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFFE0u;
        // 0x2fffe4: 0xa3a3004f  sb          $v1, 0x4F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fffe0) {
            ctx->pc = 0x2FFFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fffb8;
        }
    }
    ctx->pc = 0x2FFFE8u;
    // 0x2fffe8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2fffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fffec: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2FFFECu;
    {
        const bool branch_taken_0x2fffec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fffec) {
            ctx->pc = 0x300028u;
            goto label_300028;
        }
    }
    ctx->pc = 0x2FFFF4u;
    // 0x2ffff4: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2FFFF4u;
    {
        const bool branch_taken_0x2ffff4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ffff4) {
            ctx->pc = 0x300028u;
            goto label_300028;
        }
    }
    ctx->pc = 0x2FFFFCu;
    // 0x2ffffc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2FFFFCu;
    {
        const bool branch_taken_0x2ffffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFFFCu;
        // 0x300000: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffffc) {
            ctx->pc = 0x30002Cu;
            goto label_30002c;
        }
    }
    ctx->pc = 0x300004u;
label_300004:
    // 0x300004: 0xc0bd36c  jal         func_2F4DB0
    ctx->pc = 0x300004u;
    SET_GPR_U32(ctx, 31, 0x30000Cu);
    ctx->pc = 0x300008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300004u;
    // 0x300008: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4DB0u, 0x300004u, 0x30000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30000Cu;
label_30000c:
    // 0x30000c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30000cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x300010: 0x240204f4  addiu       $v0, $zero, 0x4F4
    ctx->pc = 0x300010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1268));
    // 0x300014: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x300014u;
    {
        const bool branch_taken_0x300014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x300014) {
            ctx->pc = 0x2FFFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fffd0;
        }
    }
    ctx->pc = 0x30001Cu;
    // 0x30001c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x30001Cu;
    {
        const bool branch_taken_0x30001c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30001Cu;
        // 0x300020: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30001c) {
            ctx->pc = 0x2FFFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fffd0;
        }
    }
    ctx->pc = 0x300024u;
    // 0x300024: 0x0  nop
    ctx->pc = 0x300024u;
    // NOP
label_300028:
    // 0x300028: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x300028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30002c:
    // 0x30002c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30002cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x300030: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x300030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x300034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x300034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x300038: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x300038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30003c: 0x3e00008  jr          $ra
    ctx->pc = 0x30003Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30003Cu;
        // 0x300040: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30003Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x300044u;
    // 0x300044: 0x0  nop
    ctx->pc = 0x300044u;
    // NOP
    // 0x300048: 0x0  nop
    ctx->pc = 0x300048u;
    // NOP
    // 0x30004c: 0x0  nop
    ctx->pc = 0x30004cu;
    // NOP
    ctx->pc = 0x300050u;
}
