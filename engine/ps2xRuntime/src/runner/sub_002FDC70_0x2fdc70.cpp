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

// Function: sub_002FDC70
// Address: 0x2fdc70 - 0x2fddc0
void sub_002FDC70_0x2fdc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FDC70_0x2fdc70");
#endif

    switch (ctx->pc) {
        case 0x2fdc90u: goto label_2fdc90;
        case 0x2fdca0u: goto label_2fdca0;
        case 0x2fdce0u: goto label_2fdce0;
        case 0x2fdcecu: goto label_2fdcec;
        case 0x2fdcfcu: goto label_2fdcfc;
        case 0x2fdd04u: goto label_2fdd04;
        case 0x2fdd50u: goto label_2fdd50;
        case 0x2fdd5cu: goto label_2fdd5c;
        case 0x2fdd74u: goto label_2fdd74;
        case 0x2fdd7cu: goto label_2fdd7c;
        case 0x2fdd98u: goto label_2fdd98;
        case 0x2fdda0u: goto label_2fdda0;
        default: break;
    }

    ctx->pc = 0x2fdc70u;

    // 0x2fdc70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fdc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2fdc74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fdc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdc78: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2fdc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2fdc7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fdc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fdc80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fdc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fdc84: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x2fdc84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2fdc88: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2FDC88u;
    SET_GPR_U32(ctx, 31, 0x2FDC90u);
    ctx->pc = 0x2FDC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDC88u;
    // 0x2fdc8c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2FDC88u, 0x2FDC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDC90u;
label_2fdc90:
    // 0x2fdc90: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2FDC90u;
    {
        const bool branch_taken_0x2fdc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdc90) {
            ctx->pc = 0x2FDCFCu;
            goto label_2fdcfc;
        }
    }
    ctx->pc = 0x2FDC98u;
    // 0x2fdc98: 0xc0c5bfc  jal         func_316FF0
    ctx->pc = 0x2FDC98u;
    SET_GPR_U32(ctx, 31, 0x2FDCA0u);
    ctx->pc = 0x316FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FF0u, 0x2FDC98u, 0x2FDCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDCA0u;
label_2fdca0:
    // 0x2fdca0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2FDCA0u;
    {
        const bool branch_taken_0x2fdca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdca0) {
            ctx->pc = 0x2FDCFCu;
            goto label_2fdcfc;
        }
    }
    ctx->pc = 0x2FDCA8u;
    // 0x2fdca8: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x2fdca8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2fdcac: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2FDCACu;
    {
        const bool branch_taken_0x2fdcac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdcac) {
            ctx->pc = 0x2FDCFCu;
            goto label_2fdcfc;
        }
    }
    ctx->pc = 0x2FDCB4u;
    // 0x2fdcb4: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2fdcb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2fdcb8: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x2FDCB8u;
    {
        const bool branch_taken_0x2fdcb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdcb8) {
            ctx->pc = 0x2FDCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDCB8u;
            // 0x2fdcbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDD7Cu;
            goto label_2fdd7c;
        }
    }
    ctx->pc = 0x2FDCC0u;
    // 0x2fdcc0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2fdcc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fdcc4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fdcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fdcc8: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdccc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fdcccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fdcd0: 0x24a5d8a0  addiu       $a1, $a1, -0x2760
    ctx->pc = 0x2fdcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
    // 0x2fdcd4: 0x3444002e  ori         $a0, $v0, 0x2E
    ctx->pc = 0x2fdcd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46);
    // 0x2fdcd8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FDCD8u;
    SET_GPR_U32(ctx, 31, 0x2FDCE0u);
    ctx->pc = 0x2FDCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDCD8u;
    // 0x2fdcdc: 0x24e72568  addiu       $a3, $a3, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FDCD8u, 0x2FDCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDCE0u;
label_2fdce0:
    // 0x2fdce0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fdce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdce4: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FDCE4u;
    SET_GPR_U32(ctx, 31, 0x2FDCECu);
    ctx->pc = 0x2FDCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDCE4u;
    // 0x2fdce8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FDCE4u, 0x2FDCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDCECu;
label_2fdcec:
    // 0x2fdcec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdcecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdcf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fdcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdcf4: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FDCF4u;
    SET_GPR_U32(ctx, 31, 0x2FDCFCu);
    ctx->pc = 0x2FDCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDCF4u;
    // 0x2fdcf8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FDCF4u, 0x2FDCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDCFCu;
label_2fdcfc:
    // 0x2fdcfc: 0xc0bceb0  jal         func_2F3AC0
    ctx->pc = 0x2FDCFCu;
    SET_GPR_U32(ctx, 31, 0x2FDD04u);
    ctx->pc = 0x2F3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AC0u, 0x2FDCFCu, 0x2FDD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD04u;
label_2fdd04:
    // 0x2fdd04: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x2FDD04u;
    {
        const bool branch_taken_0x2fdd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdd04) {
            ctx->pc = 0x2FDD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDD04u;
            // 0x2fdd08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDDA0u;
            goto label_2fdda0;
        }
    }
    ctx->pc = 0x2FDD0Cu;
    // 0x2fdd0c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x2fdd0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2fdd10: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2FDD10u;
    {
        const bool branch_taken_0x2fdd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdd10) {
            ctx->pc = 0x2FDD5Cu;
            goto label_2fdd5c;
        }
    }
    ctx->pc = 0x2FDD18u;
    // 0x2fdd18: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x2fdd18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2fdd1c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2FDD1Cu;
    {
        const bool branch_taken_0x2fdd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdd1c) {
            ctx->pc = 0x2FDD5Cu;
            goto label_2fdd5c;
        }
    }
    ctx->pc = 0x2FDD24u;
    // 0x2fdd24: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x2fdd24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x2fdd28: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2FDD28u;
    {
        const bool branch_taken_0x2fdd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdd28) {
            ctx->pc = 0x2FDD5Cu;
            goto label_2fdd5c;
        }
    }
    ctx->pc = 0x2FDD30u;
    // 0x2fdd30: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2fdd30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fdd34: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fdd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fdd38: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdd38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdd3c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fdd3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fdd40: 0x24a59e70  addiu       $a1, $a1, -0x6190
    ctx->pc = 0x2fdd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942320));
    // 0x2fdd44: 0x3444002f  ori         $a0, $v0, 0x2F
    ctx->pc = 0x2fdd44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)47);
    // 0x2fdd48: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FDD48u;
    SET_GPR_U32(ctx, 31, 0x2FDD50u);
    ctx->pc = 0x2FDD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDD48u;
    // 0x2fdd4c: 0x24e72568  addiu       $a3, $a3, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FDD48u, 0x2FDD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD50u;
label_2fdd50:
    // 0x2fdd50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fdd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdd54: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FDD54u;
    SET_GPR_U32(ctx, 31, 0x2FDD5Cu);
    ctx->pc = 0x2FDD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDD54u;
    // 0x2fdd58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FDD54u, 0x2FDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD5Cu;
label_2fdd5c:
    // 0x2fdd5c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdd60: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fdd60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fdd64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdd68: 0x24a5dad0  addiu       $a1, $a1, -0x2530
    ctx->pc = 0x2fdd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957776));
    // 0x2fdd6c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FDD6Cu;
    SET_GPR_U32(ctx, 31, 0x2FDD74u);
    ctx->pc = 0x2FDD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDD6Cu;
    // 0x2fdd70: 0x24c62568  addiu       $a2, $a2, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FDD6Cu, 0x2FDD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD74u;
label_2fdd74:
    // 0x2fdd74: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2FDD74u;
    {
        const bool branch_taken_0x2fdd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDD74u;
        // 0x2fdd78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdd74) {
            ctx->pc = 0x2FDDA0u;
            goto label_2fdda0;
        }
    }
    ctx->pc = 0x2FDD7Cu;
label_2fdd7c:
    // 0x2fdd7c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdd80: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fdd80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fdd84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fdd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdd88: 0xa382a144  sb          $v0, -0x5EBC($gp)
    ctx->pc = 0x2fdd88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943044), (uint8_t)GPR_U32(ctx, 2));
    // 0x2fdd8c: 0x24a5dad0  addiu       $a1, $a1, -0x2530
    ctx->pc = 0x2fdd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957776));
    // 0x2fdd90: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FDD90u;
    SET_GPR_U32(ctx, 31, 0x2FDD98u);
    ctx->pc = 0x2FDD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDD90u;
    // 0x2fdd94: 0x24c62568  addiu       $a2, $a2, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FDD90u, 0x2FDD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDD98u;
label_2fdd98:
    // 0x2fdd98: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x2FDD98u;
    {
        const bool branch_taken_0x2fdd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdd98) {
            ctx->pc = 0x2FDCFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fdcfc;
        }
    }
    ctx->pc = 0x2FDDA0u;
label_2fdda0:
    // 0x2fdda0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2fdda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fdda4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fdda4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fdda8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fdda8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fddac: 0x3e00008  jr          $ra
    ctx->pc = 0x2FDDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FDDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDDACu;
        // 0x2fddb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FDDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FDDB4u;
    // 0x2fddb4: 0x0  nop
    ctx->pc = 0x2fddb4u;
    // NOP
    // 0x2fddb8: 0x0  nop
    ctx->pc = 0x2fddb8u;
    // NOP
    // 0x2fddbc: 0x0  nop
    ctx->pc = 0x2fddbcu;
    // NOP
    ctx->pc = 0x2fddc0u;
}
