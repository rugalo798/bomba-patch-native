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

// Function: sub_0010FF70
// Address: 0x10ff70 - 0x110080
void sub_0010FF70_0x10ff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010FF70_0x10ff70");
#endif

    switch (ctx->pc) {
        case 0x10ff84u: goto label_10ff84;
        case 0x10ffb0u: goto label_10ffb0;
        case 0x10ffb8u: goto label_10ffb8;
        case 0x10ffccu: goto label_10ffcc;
        case 0x10ffd4u: goto label_10ffd4;
        case 0x10ffdcu: goto label_10ffdc;
        case 0x10ffecu: goto label_10ffec;
        case 0x110000u: goto label_110000;
        case 0x110014u: goto label_110014;
        case 0x110040u: goto label_110040;
        case 0x110048u: goto label_110048;
        case 0x110058u: goto label_110058;
        case 0x110068u: goto label_110068;
        default: break;
    }

    ctx->pc = 0x10ff70u;

    // 0x10ff70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10ff70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10ff74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ff74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ff78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10ff78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10ff7c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x10FF7Cu;
    SET_GPR_U32(ctx, 31, 0x10FF84u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x10FF7Cu, 0x10FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FF84u;
label_10ff84:
    // 0x10ff84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10ff84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ff88: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x10ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x10ff8c: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x10ff8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x10ff90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x10ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x10ff94: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x10ff94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x10ff98: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10FF98u;
    {
        const bool branch_taken_0x10ff98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x10ff98) {
            ctx->pc = 0x10FFB8u;
            goto label_10ffb8;
        }
    }
    ctx->pc = 0x10FFA0u;
    // 0x10ffa0: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10FFA0u;
    {
        const bool branch_taken_0x10ffa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFA0u;
        // 0x10ffa4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffa0) {
            ctx->pc = 0x10FFF0u;
            goto label_10fff0;
        }
    }
    ctx->pc = 0x10FFA8u;
    // 0x10ffa8: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10FFA8u;
    SET_GPR_U32(ctx, 31, 0x10FFB0u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10FFA8u, 0x10FFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFB0u;
label_10ffb0:
    // 0x10ffb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10FFB0u;
    {
        const bool branch_taken_0x10ffb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFB0u;
        // 0x10ffb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffb0) {
            ctx->pc = 0x10FFF0u;
            goto label_10fff0;
        }
    }
    ctx->pc = 0x10FFB8u;
label_10ffb8:
    // 0x10ffb8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x10ffb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x10ffbc: 0x3484f3ff  ori         $a0, $a0, 0xF3FF
    ctx->pc = 0x10ffbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)62463);
    // 0x10ffc0: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x10ffc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x10ffc4: 0xc043f44  jal         func_10FD10
    ctx->pc = 0x10FFC4u;
    SET_GPR_U32(ctx, 31, 0x10FFCCu);
    ctx->pc = 0x10FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFC4u;
    // 0x10ffc8: 0x34840080  ori         $a0, $a0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x10FFC4u, 0x10FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFCCu;
label_10ffcc:
    // 0x10ffcc: 0xc04415e  jal         func_110578
    ctx->pc = 0x10FFCCu;
    SET_GPR_U32(ctx, 31, 0x10FFD4u);
    ctx->pc = 0x110578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110578u, 0x10FFCCu, 0x10FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFD4u;
label_10ffd4:
    // 0x10ffd4: 0xc044020  jal         func_110080
    ctx->pc = 0x10FFD4u;
    SET_GPR_U32(ctx, 31, 0x10FFDCu);
    ctx->pc = 0x10FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10FFD4u;
    // 0x10ffd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110080u, 0x10FFD4u, 0x10FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFDCu;
label_10ffdc:
    // 0x10ffdc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10FFDCu;
    {
        const bool branch_taken_0x10ffdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x10FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFDCu;
        // 0x10ffe0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ffdc) {
            ctx->pc = 0x10FFF0u;
            goto label_10fff0;
        }
    }
    ctx->pc = 0x10FFE4u;
    // 0x10ffe4: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10FFE4u;
    SET_GPR_U32(ctx, 31, 0x10FFECu);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10FFE4u, 0x10FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10FFECu;
label_10ffec:
    // 0x10ffec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10ffecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10fff0:
    // 0x10fff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10fff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10fff4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10fff4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10fff8: 0x3e00008  jr          $ra
    ctx->pc = 0x10FFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FFF8u;
        // 0x10fffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110000u;
label_110000:
    // 0x110000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x110004: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110008: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11000c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x11000Cu;
    SET_GPR_U32(ctx, 31, 0x110014u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x11000Cu, 0x110014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110014u;
label_110014:
    // 0x110014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x110014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110018: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x110018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x11001c: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x11001cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x110020: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x110020u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10001010u)); // MMIO: 0x10001010
    // 0x110024: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x110024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x110028: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x110028u;
    {
        const bool branch_taken_0x110028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x110028) {
            ctx->pc = 0x110048u;
            goto label_110048;
        }
    }
    ctx->pc = 0x110030u;
    // 0x110030: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x110030u;
    {
        const bool branch_taken_0x110030 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x110034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110030u;
        // 0x110034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110030) {
            ctx->pc = 0x11006Cu;
            goto label_11006c;
        }
    }
    ctx->pc = 0x110038u;
    // 0x110038: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110038u;
    SET_GPR_U32(ctx, 31, 0x110040u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110038u, 0x110040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110040u;
label_110040:
    // 0x110040: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x110040u;
    {
        const bool branch_taken_0x110040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110040u;
        // 0x110044: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110040) {
            ctx->pc = 0x11006Cu;
            goto label_11006c;
        }
    }
    ctx->pc = 0x110048u;
label_110048:
    // 0x110048: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x110048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x11004c: 0x3484f37f  ori         $a0, $a0, 0xF37F
    ctx->pc = 0x11004cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)62335);
    // 0x110050: 0xc043f44  jal         func_10FD10
    ctx->pc = 0x110050u;
    SET_GPR_U32(ctx, 31, 0x110058u);
    ctx->pc = 0x110054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110050u;
    // 0x110054: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD10u, 0x110050u, 0x110058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110058u;
label_110058:
    // 0x110058: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110058u;
    {
        const bool branch_taken_0x110058 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110058u;
        // 0x11005c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110058) {
            ctx->pc = 0x11006Cu;
            goto label_11006c;
        }
    }
    ctx->pc = 0x110060u;
    // 0x110060: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110060u;
    SET_GPR_U32(ctx, 31, 0x110068u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110060u, 0x110068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110068u;
label_110068:
    // 0x110068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x110068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11006c:
    // 0x11006c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11006cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110070: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110070u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110074: 0x3e00008  jr          $ra
    ctx->pc = 0x110074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110074u;
        // 0x110078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11007Cu;
    // 0x11007c: 0x0  nop
    ctx->pc = 0x11007cu;
    // NOP
    ctx->pc = 0x110080u;
}
