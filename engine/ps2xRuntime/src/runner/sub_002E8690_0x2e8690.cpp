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

// Function: sub_002E8690
// Address: 0x2e8690 - 0x2e8800
void sub_002E8690_0x2e8690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8690_0x2e8690");
#endif

    switch (ctx->pc) {
        case 0x2e86dcu: goto label_2e86dc;
        case 0x2e86f4u: goto label_2e86f4;
        case 0x2e8708u: goto label_2e8708;
        case 0x2e8724u: goto label_2e8724;
        case 0x2e872cu: goto label_2e872c;
        case 0x2e873cu: goto label_2e873c;
        case 0x2e874cu: goto label_2e874c;
        case 0x2e8774u: goto label_2e8774;
        case 0x2e8784u: goto label_2e8784;
        case 0x2e87b0u: goto label_2e87b0;
        case 0x2e87dcu: goto label_2e87dc;
        default: break;
    }

    ctx->pc = 0x2e8690u;

    // 0x2e8690: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e8690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e8694: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8698: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e8698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e869c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e869cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e86a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e86a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e86a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e86a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e86a8: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x2e86a8u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x2e86ac: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2E86ACu;
    {
        const bool branch_taken_0x2e86ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E86B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E86ACu;
        // 0x2e86b0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e86ac) {
            ctx->pc = 0x2E8724u;
            goto label_2e8724;
        }
    }
    ctx->pc = 0x2E86B4u;
    // 0x2e86b4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x2e86b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2e86b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2e86b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2e86bc: 0x8e510018  lw          $s1, 0x18($s2)
    ctx->pc = 0x2e86bcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x2e86c0: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x2e86c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2e86c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2e86c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2e86c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2E86C8u;
    {
        const bool branch_taken_0x2e86c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E86C8u;
        // 0x2e86cc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e86c8) {
            ctx->pc = 0x2E86D4u;
            goto label_2e86d4;
        }
    }
    ctx->pc = 0x2E86D0u;
    // 0x2e86d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e86d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e86d4:
    // 0x2e86d4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E86D4u;
    SET_GPR_U32(ctx, 31, 0x2E86DCu);
    ctx->pc = 0x2E86D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E86D4u;
    // 0x2e86d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E86D4u, 0x2E86DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E86DCu;
label_2e86dc:
    // 0x2e86dc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e86dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e86e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e86e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e86e4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E86E4u;
    {
        const bool branch_taken_0x2e86e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e86e4) {
            ctx->pc = 0x2E86F4u;
            goto label_2e86f4;
        }
    }
    ctx->pc = 0x2E86ECu;
    // 0x2e86ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E86ECu;
    {
        const bool branch_taken_0x2e86ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E86F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E86ECu;
        // 0x2e86f0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e86ec) {
            ctx->pc = 0x2E8708u;
            goto label_2e8708;
        }
    }
    ctx->pc = 0x2E86F4u;
label_2e86f4:
    // 0x2e86f4: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e86f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e86f8: 0x904288a8  lbu         $v0, -0x7758($v0)
    ctx->pc = 0x2e86f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2e86fc: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2E86FCu;
    {
        const bool branch_taken_0x2e86fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e86fc) {
            ctx->pc = 0x2E8700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E86FCu;
            // 0x2e8700: 0x8f828178  lw          $v0, -0x7E88($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E872Cu;
            goto label_2e872c;
        }
    }
    ctx->pc = 0x2E8704u;
    // 0x2e8704: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e8704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2e8708:
    // 0x2e8708: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x2e8708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x2e870c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2e870cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e8710: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e8710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8714: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2E8714u;
    {
        const bool branch_taken_0x2e8714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8714) {
            ctx->pc = 0x2E8784u;
            goto label_2e8784;
        }
    }
    ctx->pc = 0x2E871Cu;
    // 0x2e871c: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2E871Cu;
    {
        const bool branch_taken_0x2e871c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E871Cu;
        // 0x2e8720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e871c) {
            ctx->pc = 0x2E87E0u;
            goto label_2e87e0;
        }
    }
    ctx->pc = 0x2E8724u;
label_2e8724:
    // 0x2e8724: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2E8724u;
    {
        const bool branch_taken_0x2e8724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8724u;
        // 0x2e8728: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8724) {
            ctx->pc = 0x2E87E0u;
            goto label_2e87e0;
        }
    }
    ctx->pc = 0x2E872Cu;
label_2e872c:
    // 0x2e872c: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x2e872cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2e8730: 0xc44d0018  lwc1        $f13, 0x18($v0)
    ctx->pc = 0x2e8730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2e8734: 0xc259f38  jal         func_967CE0
    ctx->pc = 0x2E8734u;
    SET_GPR_U32(ctx, 31, 0x2E873Cu);
    ctx->pc = 0x2E8738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8734u;
    // 0x2e8738: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x967CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x967CE0u, 0x2E8734u, 0x2E873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E873Cu;
label_2e873c:
    // 0x2e873c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E873Cu;
    {
        const bool branch_taken_0x2e873c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e873c) {
            ctx->pc = 0x2E874Cu;
            goto label_2e874c;
        }
    }
    ctx->pc = 0x2E8744u;
    // 0x2e8744: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2E8744u;
    {
        const bool branch_taken_0x2e8744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8744u;
        // 0x2e8748: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8744) {
            ctx->pc = 0x2E8708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8708;
        }
    }
    ctx->pc = 0x2E874Cu;
label_2e874c:
    // 0x2e874c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e874cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8750: 0x904317cd  lbu         $v1, 0x17CD($v0)
    ctx->pc = 0x2e8750u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x2e8754: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E8754u;
    {
        const bool branch_taken_0x2e8754 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2E8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8754u;
        // 0x2e8758: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8754) {
            ctx->pc = 0x2E8768u;
            goto label_2e8768;
        }
    }
    ctx->pc = 0x2E875Cu;
    // 0x2e875c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E875Cu;
    {
        const bool branch_taken_0x2e875c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e875c) {
            ctx->pc = 0x2E8768u;
            goto label_2e8768;
        }
    }
    ctx->pc = 0x2E8764u;
    // 0x2e8764: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e8764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e8768:
    // 0x2e8768: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x2e8768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x2e876c: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E876Cu;
    SET_GPR_U32(ctx, 31, 0x2E8774u);
    ctx->pc = 0x2E8770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E876Cu;
    // 0x2e8770: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E876Cu, 0x2E8774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8774u;
label_2e8774:
    // 0x2e8774: 0x5040ffe4  beql        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2E8774u;
    {
        const bool branch_taken_0x2e8774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8774) {
            ctx->pc = 0x2E8778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8774u;
            // 0x2e8778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8708;
        }
    }
    ctx->pc = 0x2E877Cu;
    // 0x2e877c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2E877Cu;
    {
        const bool branch_taken_0x2e877c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E877Cu;
        // 0x2e8780: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e877c) {
            ctx->pc = 0x2E8708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e8708;
        }
    }
    ctx->pc = 0x2E8784u;
label_2e8784:
    // 0x2e8784: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8788: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2e8788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2e878c: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x2e878cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e8790: 0x24636f70  addiu       $v1, $v1, 0x6F70
    ctx->pc = 0x2e8790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28528));
    // 0x2e8794: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2e8794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2e8798: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2e8798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x2e879c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2e879cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e87a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e87a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2e87a4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e87a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2e87a8: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E87A8u;
    SET_GPR_U32(ctx, 31, 0x2E87B0u);
    ctx->pc = 0x2E87ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E87A8u;
    // 0x2e87ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E87A8u, 0x2E87B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E87B0u;
label_2e87b0:
    // 0x2e87b0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2e87b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2e87b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e87b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e87b8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e87b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e87bc: 0x24426f70  addiu       $v0, $v0, 0x6F70
    ctx->pc = 0x2e87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28528));
    // 0x2e87c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2e87c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e87c4: 0x24a584b0  addiu       $a1, $a1, -0x7B50
    ctx->pc = 0x2e87c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935728));
    // 0x2e87c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e87c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e87cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e87ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e87d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e87d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e87d4: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E87D4u;
    SET_GPR_U32(ctx, 31, 0x2E87DCu);
    ctx->pc = 0x2E87D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E87D4u;
    // 0x2e87d8: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E87D4u, 0x2E87DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E87DCu;
label_2e87dc:
    // 0x2e87dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e87dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e87e0:
    // 0x2e87e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e87e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e87e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e87e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e87e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e87e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e87ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e87ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e87f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2E87F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E87F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E87F0u;
        // 0x2e87f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E87F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E87F8u;
    // 0x2e87f8: 0x0  nop
    ctx->pc = 0x2e87f8u;
    // NOP
    // 0x2e87fc: 0x0  nop
    ctx->pc = 0x2e87fcu;
    // NOP
    ctx->pc = 0x2e8800u;
}
