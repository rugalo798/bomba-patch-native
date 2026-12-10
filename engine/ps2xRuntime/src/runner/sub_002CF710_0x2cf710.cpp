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

// Function: sub_002CF710
// Address: 0x2cf710 - 0x2cfa20
void sub_002CF710_0x2cf710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CF710_0x2cf710");
#endif

    switch (ctx->pc) {
        case 0x2cf74cu: goto label_2cf74c;
        case 0x2cf778u: goto label_2cf778;
        case 0x2cf7a4u: goto label_2cf7a4;
        case 0x2cf7d4u: goto label_2cf7d4;
        case 0x2cf7d8u: goto label_2cf7d8;
        case 0x2cf7f8u: goto label_2cf7f8;
        case 0x2cf808u: goto label_2cf808;
        case 0x2cf814u: goto label_2cf814;
        case 0x2cf81cu: goto label_2cf81c;
        case 0x2cf838u: goto label_2cf838;
        case 0x2cf848u: goto label_2cf848;
        case 0x2cf858u: goto label_2cf858;
        case 0x2cf864u: goto label_2cf864;
        case 0x2cf87cu: goto label_2cf87c;
        case 0x2cf884u: goto label_2cf884;
        case 0x2cf890u: goto label_2cf890;
        case 0x2cf89cu: goto label_2cf89c;
        case 0x2cf8a4u: goto label_2cf8a4;
        case 0x2cf8f8u: goto label_2cf8f8;
        case 0x2cf904u: goto label_2cf904;
        case 0x2cf934u: goto label_2cf934;
        case 0x2cf938u: goto label_2cf938;
        case 0x2cf958u: goto label_2cf958;
        case 0x2cf968u: goto label_2cf968;
        case 0x2cf974u: goto label_2cf974;
        case 0x2cf97cu: goto label_2cf97c;
        case 0x2cf998u: goto label_2cf998;
        case 0x2cf9a8u: goto label_2cf9a8;
        case 0x2cf9b8u: goto label_2cf9b8;
        case 0x2cf9c4u: goto label_2cf9c4;
        case 0x2cf9dcu: goto label_2cf9dc;
        case 0x2cf9e4u: goto label_2cf9e4;
        case 0x2cf9f0u: goto label_2cf9f0;
        case 0x2cf9fcu: goto label_2cf9fc;
        case 0x2cfa04u: goto label_2cfa04;
        default: break;
    }

    ctx->pc = 0x2cf710u;

    // 0x2cf710: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2cf710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2cf714: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2CF714u;
    {
        const bool branch_taken_0x2cf714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF714u;
        // 0x2cf718: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf714) {
            ctx->pc = 0x2CF74Cu;
            goto label_2cf74c;
        }
    }
    ctx->pc = 0x2CF71Cu;
    // 0x2cf71c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2CF71Cu;
    {
        const bool branch_taken_0x2cf71c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf71c) {
            ctx->pc = 0x2CF74Cu;
            goto label_2cf74c;
        }
    }
    ctx->pc = 0x2CF724u;
    // 0x2cf724: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x2cf724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf728: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cf728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf72c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x2cf72cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2cf730: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x2cf730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cf734: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x2cf734u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x2cf738: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2cf738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2cf73c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2cf73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2cf740: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x2cf740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2cf744: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CF744u;
    SET_GPR_U32(ctx, 31, 0x2CF74Cu);
    ctx->pc = 0x2CF748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF744u;
    // 0x2cf748: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CF744u, 0x2CF74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF74Cu;
label_2cf74c:
    // 0x2cf74c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cf74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf750: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF750u;
        // 0x2cf754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF758u;
    // 0x2cf758: 0x0  nop
    ctx->pc = 0x2cf758u;
    // NOP
    // 0x2cf75c: 0x0  nop
    ctx->pc = 0x2cf75cu;
    // NOP
    // 0x2cf760: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cf760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cf764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2cf764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2cf768: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cf768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cf76c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cf76cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf770: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x2CF770u;
    SET_GPR_U32(ctx, 31, 0x2CF778u);
    ctx->pc = 0x2CF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF770u;
    // 0x2cf774: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x2CF770u, 0x2CF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF778u;
label_2cf778:
    // 0x2cf778: 0x1200004a  beqz        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x2CF778u;
    {
        const bool branch_taken_0x2cf778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF778u;
        // 0x2cf77c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf778) {
            ctx->pc = 0x2CF8A4u;
            goto label_2cf8a4;
        }
    }
    ctx->pc = 0x2CF780u;
    // 0x2cf780: 0x10e00048  beqz        $a3, . + 4 + (0x48 << 2)
    ctx->pc = 0x2CF780u;
    {
        const bool branch_taken_0x2cf780 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf780) {
            ctx->pc = 0x2CF8A4u;
            goto label_2cf8a4;
        }
    }
    ctx->pc = 0x2CF788u;
    // 0x2cf788: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2cf788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2cf78c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2cf78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cf790: 0x14830044  bne         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2CF790u;
    {
        const bool branch_taken_0x2cf790 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cf790) {
            ctx->pc = 0x2CF8A4u;
            goto label_2cf8a4;
        }
    }
    ctx->pc = 0x2CF798u;
    // 0x2cf798: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x2cf798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2cf79c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CF79Cu;
    {
        const bool branch_taken_0x2cf79c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF79Cu;
        // 0x2cf7a0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf79c) {
            ctx->pc = 0x2CF7C0u;
            goto label_2cf7c0;
        }
    }
    ctx->pc = 0x2CF7A4u;
label_2cf7a4:
    // 0x2cf7a4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2cf7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2cf7a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2cf7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2cf7ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2cf7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2cf7b0: 0x0  nop
    ctx->pc = 0x2cf7b0u;
    // NOP
    // 0x2cf7b4: 0x0  nop
    ctx->pc = 0x2cf7b4u;
    // NOP
    // 0x2cf7b8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CF7B8u;
    {
        const bool branch_taken_0x2cf7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf7b8) {
            ctx->pc = 0x2CF7A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf7a4;
        }
    }
    ctx->pc = 0x2CF7C0u;
label_2cf7c0:
    // 0x2cf7c0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf7c4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CF7C4u;
    {
        const bool branch_taken_0x2cf7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf7c4) {
            ctx->pc = 0x2CF81Cu;
            goto label_2cf81c;
        }
    }
    ctx->pc = 0x2CF7CCu;
    // 0x2cf7cc: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2CF7CCu;
    SET_GPR_U32(ctx, 31, 0x2CF7D4u);
    ctx->pc = 0x2CF7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF7CCu;
    // 0x2cf7d0: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2CF7CCu, 0x2CF7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF7D4u;
label_2cf7d4:
    // 0x2cf7d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2cf7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2cf7d8:
    // 0x2cf7d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cf7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cf7dc: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2cf7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2cf7e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2cf7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2cf7e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2cf7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2cf7e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cf7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cf7ec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf7f0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2CF7F0u;
    SET_GPR_U32(ctx, 31, 0x2CF7F8u);
    ctx->pc = 0x2CF7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF7F0u;
    // 0x2cf7f4: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2CF7F0u, 0x2CF7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF7F8u;
label_2cf7f8:
    // 0x2cf7f8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf7fc: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2cf7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2cf800: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CF800u;
    SET_GPR_U32(ctx, 31, 0x2CF808u);
    ctx->pc = 0x2CF804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF800u;
    // 0x2cf804: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CF800u, 0x2CF808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF808u;
label_2cf808:
    // 0x2cf808: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf80c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CF80Cu;
    SET_GPR_U32(ctx, 31, 0x2CF814u);
    ctx->pc = 0x2CF810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF80Cu;
    // 0x2cf810: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CF80Cu, 0x2CF814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF814u;
label_2cf814:
    // 0x2cf814: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2CF814u;
    {
        const bool branch_taken_0x2cf814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF814u;
        // 0x2cf818: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf814) {
            ctx->pc = 0x2CF8A8u;
            goto label_2cf8a8;
        }
    }
    ctx->pc = 0x2CF81Cu;
label_2cf81c:
    // 0x2cf81c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2cf81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cf820: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cf820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cf824: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cf824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cf828: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF828u;
    {
        const bool branch_taken_0x2cf828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cf828) {
            ctx->pc = 0x2CF838u;
            goto label_2cf838;
        }
    }
    ctx->pc = 0x2CF830u;
    // 0x2cf830: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CF830u;
    {
        const bool branch_taken_0x2cf830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF830u;
        // 0x2cf834: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf830) {
            ctx->pc = 0x2CF83Cu;
            goto label_2cf83c;
        }
    }
    ctx->pc = 0x2CF838u;
label_2cf838:
    // 0x2cf838: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x2cf838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_2cf83c:
    // 0x2cf83c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2cf83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2cf840: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CF840u;
    SET_GPR_U32(ctx, 31, 0x2CF848u);
    ctx->pc = 0x2CF844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF840u;
    // 0x2cf844: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CF840u, 0x2CF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF848u;
label_2cf848:
    // 0x2cf848: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2cf848u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2cf84c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf850: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CF850u;
    SET_GPR_U32(ctx, 31, 0x2CF858u);
    ctx->pc = 0x2CF854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF850u;
    // 0x2cf854: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CF850u, 0x2CF858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF858u;
label_2cf858:
    // 0x2cf858: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf85c: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CF85Cu;
    SET_GPR_U32(ctx, 31, 0x2CF864u);
    ctx->pc = 0x2CF860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF85Cu;
    // 0x2cf860: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CF85Cu, 0x2CF864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF864u;
label_2cf864:
    // 0x2cf864: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2cf864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2cf868: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF868u;
    {
        const bool branch_taken_0x2cf868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf868) {
            ctx->pc = 0x2CF884u;
            goto label_2cf884;
        }
    }
    ctx->pc = 0x2CF870u;
    // 0x2cf870: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2cf870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cf874: 0xc081858  jal         func_206160
    ctx->pc = 0x2CF874u;
    SET_GPR_U32(ctx, 31, 0x2CF87Cu);
    ctx->pc = 0x2CF878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF874u;
    // 0x2cf878: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2CF874u, 0x2CF87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF87Cu;
label_2cf87c:
    // 0x2cf87c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF87Cu;
    {
        const bool branch_taken_0x2cf87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF87Cu;
        // 0x2cf880: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf87c) {
            ctx->pc = 0x2CF894u;
            goto label_2cf894;
        }
    }
    ctx->pc = 0x2CF884u;
label_2cf884:
    // 0x2cf884: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cf884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cf888: 0xc081858  jal         func_206160
    ctx->pc = 0x2CF888u;
    SET_GPR_U32(ctx, 31, 0x2CF890u);
    ctx->pc = 0x2CF88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF888u;
    // 0x2cf88c: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2CF888u, 0x2CF890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF890u;
label_2cf890:
    // 0x2cf890: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2cf894:
    // 0x2cf894: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2CF894u;
    SET_GPR_U32(ctx, 31, 0x2CF89Cu);
    ctx->pc = 0x2CF898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF894u;
    // 0x2cf898: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2CF894u, 0x2CF89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF89Cu;
label_2cf89c:
    // 0x2cf89c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x2CF89Cu;
    {
        const bool branch_taken_0x2cf89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF89Cu;
        // 0x2cf8a0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf89c) {
            ctx->pc = 0x2CF7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf7d8;
        }
    }
    ctx->pc = 0x2CF8A4u;
label_2cf8a4:
    // 0x2cf8a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2cf8a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2cf8a8:
    // 0x2cf8a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cf8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cf8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2CF8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CF8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF8ACu;
        // 0x2cf8b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF8B4u;
    // 0x2cf8b4: 0x0  nop
    ctx->pc = 0x2cf8b4u;
    // NOP
    // 0x2cf8b8: 0x0  nop
    ctx->pc = 0x2cf8b8u;
    // NOP
    // 0x2cf8bc: 0x0  nop
    ctx->pc = 0x2cf8bcu;
    // NOP
    // 0x2cf8c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cf8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cf8c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2cf8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2cf8c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cf8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cf8cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cf8ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cf8d0: 0x1200004c  beqz        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x2CF8D0u;
    {
        const bool branch_taken_0x2cf8d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF8D0u;
        // 0x2cf8d4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf8d0) {
            ctx->pc = 0x2CFA04u;
            goto label_2cfa04;
        }
    }
    ctx->pc = 0x2CF8D8u;
    // 0x2cf8d8: 0x10e0004a  beqz        $a3, . + 4 + (0x4A << 2)
    ctx->pc = 0x2CF8D8u;
    {
        const bool branch_taken_0x2cf8d8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf8d8) {
            ctx->pc = 0x2CFA04u;
            goto label_2cfa04;
        }
    }
    ctx->pc = 0x2CF8E0u;
    // 0x2cf8e0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2cf8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2cf8e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2cf8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cf8e8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF8E8u;
    {
        const bool branch_taken_0x2cf8e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cf8e8) {
            ctx->pc = 0x2CF8F8u;
            goto label_2cf8f8;
        }
    }
    ctx->pc = 0x2CF8F0u;
    // 0x2cf8f0: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2CF8F0u;
    {
        const bool branch_taken_0x2cf8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF8F0u;
        // 0x2cf8f4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf8f0) {
            ctx->pc = 0x2CFA08u;
            goto label_2cfa08;
        }
    }
    ctx->pc = 0x2CF8F8u;
label_2cf8f8:
    // 0x2cf8f8: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x2cf8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2cf8fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CF8FCu;
    {
        const bool branch_taken_0x2cf8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF8FCu;
        // 0x2cf900: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf8fc) {
            ctx->pc = 0x2CF920u;
            goto label_2cf920;
        }
    }
    ctx->pc = 0x2CF904u;
label_2cf904:
    // 0x2cf904: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2cf904u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2cf908: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2cf908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2cf90c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2cf90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2cf910: 0x0  nop
    ctx->pc = 0x2cf910u;
    // NOP
    // 0x2cf914: 0x0  nop
    ctx->pc = 0x2cf914u;
    // NOP
    // 0x2cf918: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CF918u;
    {
        const bool branch_taken_0x2cf918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf918) {
            ctx->pc = 0x2CF904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf904;
        }
    }
    ctx->pc = 0x2CF920u;
label_2cf920:
    // 0x2cf920: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf924: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2CF924u;
    {
        const bool branch_taken_0x2cf924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf924) {
            ctx->pc = 0x2CF97Cu;
            goto label_2cf97c;
        }
    }
    ctx->pc = 0x2CF92Cu;
    // 0x2cf92c: 0xc07a000  jal         func_1E8000
    ctx->pc = 0x2CF92Cu;
    SET_GPR_U32(ctx, 31, 0x2CF934u);
    ctx->pc = 0x2CF930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF92Cu;
    // 0x2cf930: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8000u, 0x2CF92Cu, 0x2CF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF934u;
label_2cf934:
    // 0x2cf934: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2cf934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2cf938:
    // 0x2cf938: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cf938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cf93c: 0x244256d0  addiu       $v0, $v0, 0x56D0
    ctx->pc = 0x2cf93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22224));
    // 0x2cf940: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2cf940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2cf944: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2cf944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2cf948: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cf948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cf94c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2cf94cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2cf950: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2CF950u;
    SET_GPR_U32(ctx, 31, 0x2CF958u);
    ctx->pc = 0x2CF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF950u;
    // 0x2cf954: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2CF950u, 0x2CF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF958u;
label_2cf958:
    // 0x2cf958: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf95c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2cf95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2cf960: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2CF960u;
    SET_GPR_U32(ctx, 31, 0x2CF968u);
    ctx->pc = 0x2CF964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF960u;
    // 0x2cf964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2CF960u, 0x2CF968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF968u;
label_2cf968:
    // 0x2cf968: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf96c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CF96Cu;
    SET_GPR_U32(ctx, 31, 0x2CF974u);
    ctx->pc = 0x2CF970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF96Cu;
    // 0x2cf970: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CF96Cu, 0x2CF974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF974u;
label_2cf974:
    // 0x2cf974: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2CF974u;
    {
        const bool branch_taken_0x2cf974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cf974) {
            ctx->pc = 0x2CFA04u;
            goto label_2cfa04;
        }
    }
    ctx->pc = 0x2CF97Cu;
label_2cf97c:
    // 0x2cf97c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2cf97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cf980: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2cf980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cf984: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cf984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cf988: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CF988u;
    {
        const bool branch_taken_0x2cf988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2cf988) {
            ctx->pc = 0x2CF998u;
            goto label_2cf998;
        }
    }
    ctx->pc = 0x2CF990u;
    // 0x2cf990: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CF990u;
    {
        const bool branch_taken_0x2cf990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF990u;
        // 0x2cf994: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf990) {
            ctx->pc = 0x2CF99Cu;
            goto label_2cf99c;
        }
    }
    ctx->pc = 0x2CF998u;
label_2cf998:
    // 0x2cf998: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x2cf998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_2cf99c:
    // 0x2cf99c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2cf99cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2cf9a0: 0xc07a034  jal         func_1E80D0
    ctx->pc = 0x2CF9A0u;
    SET_GPR_U32(ctx, 31, 0x2CF9A8u);
    ctx->pc = 0x2CF9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF9A0u;
    // 0x2cf9a4: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E80D0u, 0x2CF9A0u, 0x2CF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF9A8u;
label_2cf9a8:
    // 0x2cf9a8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2cf9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x2cf9ac: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf9acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf9b0: 0xc079fc4  jal         func_1E7F10
    ctx->pc = 0x2CF9B0u;
    SET_GPR_U32(ctx, 31, 0x2CF9B8u);
    ctx->pc = 0x2CF9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF9B0u;
    // 0x2cf9b4: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F10u, 0x2CF9B0u, 0x2CF9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF9B8u;
label_2cf9b8:
    // 0x2cf9b8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2cf9bc: 0xc079fb0  jal         func_1E7EC0
    ctx->pc = 0x2CF9BCu;
    SET_GPR_U32(ctx, 31, 0x2CF9C4u);
    ctx->pc = 0x2CF9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF9BCu;
    // 0x2cf9c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7EC0u, 0x2CF9BCu, 0x2CF9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF9C4u;
label_2cf9c4:
    // 0x2cf9c4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2cf9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2cf9c8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CF9C8u;
    {
        const bool branch_taken_0x2cf9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cf9c8) {
            ctx->pc = 0x2CF9E4u;
            goto label_2cf9e4;
        }
    }
    ctx->pc = 0x2CF9D0u;
    // 0x2cf9d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2cf9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cf9d4: 0xc081858  jal         func_206160
    ctx->pc = 0x2CF9D4u;
    SET_GPR_U32(ctx, 31, 0x2CF9DCu);
    ctx->pc = 0x2CF9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF9D4u;
    // 0x2cf9d8: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2CF9D4u, 0x2CF9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF9DCu;
label_2cf9dc:
    // 0x2cf9dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CF9DCu;
    {
        const bool branch_taken_0x2cf9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9DCu;
        // 0x2cf9e0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9dc) {
            ctx->pc = 0x2CF9F4u;
            goto label_2cf9f4;
        }
    }
    ctx->pc = 0x2CF9E4u;
label_2cf9e4:
    // 0x2cf9e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cf9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cf9e8: 0xc081858  jal         func_206160
    ctx->pc = 0x2CF9E8u;
    SET_GPR_U32(ctx, 31, 0x2CF9F0u);
    ctx->pc = 0x2CF9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF9E8u;
    // 0x2cf9ec: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206160u, 0x2CF9E8u, 0x2CF9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF9F0u;
label_2cf9f0:
    // 0x2cf9f0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2cf9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_2cf9f4:
    // 0x2cf9f4: 0xc079fe0  jal         func_1E7F80
    ctx->pc = 0x2CF9F4u;
    SET_GPR_U32(ctx, 31, 0x2CF9FCu);
    ctx->pc = 0x2CF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF9F4u;
    // 0x2cf9f8: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7F80u, 0x2CF9F4u, 0x2CF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CF9FCu;
label_2cf9fc:
    // 0x2cf9fc: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x2CF9FCu;
    {
        const bool branch_taken_0x2cf9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF9FCu;
        // 0x2cfa00: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf9fc) {
            ctx->pc = 0x2CF938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cf938;
        }
    }
    ctx->pc = 0x2CFA04u;
label_2cfa04:
    // 0x2cfa04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2cfa04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2cfa08:
    // 0x2cfa08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cfa08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cfa0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CFA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFA0Cu;
        // 0x2cfa10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFA14u;
    // 0x2cfa14: 0x0  nop
    ctx->pc = 0x2cfa14u;
    // NOP
    // 0x2cfa18: 0x0  nop
    ctx->pc = 0x2cfa18u;
    // NOP
    // 0x2cfa1c: 0x0  nop
    ctx->pc = 0x2cfa1cu;
    // NOP
    ctx->pc = 0x2cfa20u;
}
