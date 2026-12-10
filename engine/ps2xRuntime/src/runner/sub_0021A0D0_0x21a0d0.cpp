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

// Function: sub_0021A0D0
// Address: 0x21a0d0 - 0x21a570
void sub_0021A0D0_0x21a0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A0D0_0x21a0d0");
#endif

    switch (ctx->pc) {
        case 0x21a0e0u: goto label_21a0e0;
        case 0x21a104u: goto label_21a104;
        case 0x21a11cu: goto label_21a11c;
        case 0x21a12cu: goto label_21a12c;
        case 0x21a164u: goto label_21a164;
        case 0x21a170u: goto label_21a170;
        case 0x21a188u: goto label_21a188;
        case 0x21a194u: goto label_21a194;
        case 0x21a19cu: goto label_21a19c;
        case 0x21a1acu: goto label_21a1ac;
        case 0x21a1b8u: goto label_21a1b8;
        case 0x21a1e8u: goto label_21a1e8;
        case 0x21a200u: goto label_21a200;
        case 0x21a20cu: goto label_21a20c;
        case 0x21a214u: goto label_21a214;
        case 0x21a224u: goto label_21a224;
        case 0x21a230u: goto label_21a230;
        case 0x21a298u: goto label_21a298;
        case 0x21a2b0u: goto label_21a2b0;
        case 0x21a2d0u: goto label_21a2d0;
        case 0x21a2f0u: goto label_21a2f0;
        case 0x21a304u: goto label_21a304;
        case 0x21a30cu: goto label_21a30c;
        case 0x21a314u: goto label_21a314;
        case 0x21a31cu: goto label_21a31c;
        case 0x21a324u: goto label_21a324;
        case 0x21a350u: goto label_21a350;
        case 0x21a358u: goto label_21a358;
        case 0x21a364u: goto label_21a364;
        case 0x21a384u: goto label_21a384;
        case 0x21a38cu: goto label_21a38c;
        case 0x21a394u: goto label_21a394;
        case 0x21a39cu: goto label_21a39c;
        case 0x21a3b0u: goto label_21a3b0;
        case 0x21a408u: goto label_21a408;
        case 0x21a430u: goto label_21a430;
        case 0x21a438u: goto label_21a438;
        case 0x21a458u: goto label_21a458;
        case 0x21a48cu: goto label_21a48c;
        case 0x21a494u: goto label_21a494;
        case 0x21a4a4u: goto label_21a4a4;
        case 0x21a4b0u: goto label_21a4b0;
        case 0x21a4b8u: goto label_21a4b8;
        case 0x21a4c0u: goto label_21a4c0;
        case 0x21a4c8u: goto label_21a4c8;
        case 0x21a4f4u: goto label_21a4f4;
        case 0x21a4fcu: goto label_21a4fc;
        case 0x21a510u: goto label_21a510;
        case 0x21a51cu: goto label_21a51c;
        case 0x21a524u: goto label_21a524;
        case 0x21a534u: goto label_21a534;
        case 0x21a540u: goto label_21a540;
        case 0x21a548u: goto label_21a548;
        case 0x21a550u: goto label_21a550;
        default: break;
    }

    ctx->pc = 0x21a0d0u;

    // 0x21a0d0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x21a0d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a0d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0d8: 0x8086974  j           func_21A5D0
    ctx->pc = 0x21A0D8u;
    ctx->pc = 0x21A0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0D8u;
    // 0x21a0dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    sub_0021A5D0_0x21a5d0(rdram, ctx, runtime); return;
    ctx->pc = 0x21A0E0u;
label_21a0e0:
    // 0x21a0e0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x21a0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x21a0e4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x21a0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a0e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21a0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21a0ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a0ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a0f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21a0f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a0fc: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21A0FCu;
    SET_GPR_U32(ctx, 31, 0x21A104u);
    ctx->pc = 0x21A100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A0FCu;
    // 0x21a100: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21A0FCu, 0x21A104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A104u;
label_21a104:
    // 0x21a104: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a104u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a108: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A108u;
    {
        const bool branch_taken_0x21a108 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a108) {
            ctx->pc = 0x21A10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A108u;
            // 0x21a10c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A130u;
            goto label_21a130;
        }
    }
    ctx->pc = 0x21A110u;
    // 0x21a110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21a110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a114: 0xc07bb50  jal         func_1EED40
    ctx->pc = 0x21A114u;
    SET_GPR_U32(ctx, 31, 0x21A11Cu);
    ctx->pc = 0x21A118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A114u;
    // 0x21a118: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EED40u, 0x21A114u, 0x21A11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A11Cu;
label_21a11c:
    // 0x21a11c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a120: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x21a120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21a124: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x21A124u;
    SET_GPR_U32(ctx, 31, 0x21A12Cu);
    ctx->pc = 0x21A128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A124u;
    // 0x21a128: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x21A124u, 0x21A12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A12Cu;
label_21a12c:
    // 0x21a12c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21a130:
    // 0x21a130: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21a130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a134: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a138: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a13c: 0x3e00008  jr          $ra
    ctx->pc = 0x21A13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A13Cu;
        // 0x21a140: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A144u;
    // 0x21a144: 0x0  nop
    ctx->pc = 0x21a144u;
    // NOP
    // 0x21a148: 0x0  nop
    ctx->pc = 0x21a148u;
    // NOP
    // 0x21a14c: 0x0  nop
    ctx->pc = 0x21a14cu;
    // NOP
    // 0x21a150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a154: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a15c: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x21A15Cu;
    SET_GPR_U32(ctx, 31, 0x21A164u);
    ctx->pc = 0x21A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A15Cu;
    // 0x21a160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x21A15Cu, 0x21A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A164u;
label_21a164:
    // 0x21a164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a168: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x21A168u;
    SET_GPR_U32(ctx, 31, 0x21A170u);
    ctx->pc = 0x21A16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A168u;
    // 0x21a16c: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x21A168u, 0x21A170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A170u;
label_21a170:
    // 0x21a170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a174: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21a174u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a178: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a178u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a17c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a17cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a180: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21A180u;
    SET_GPR_U32(ctx, 31, 0x21A188u);
    ctx->pc = 0x21A184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A180u;
    // 0x21a184: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21A180u, 0x21A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A188u;
label_21a188:
    // 0x21a188: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21a188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a18c: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A18Cu;
    {
        const bool branch_taken_0x21a18c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a18c) {
            ctx->pc = 0x21A19Cu;
            goto label_21a19c;
        }
    }
    ctx->pc = 0x21A194u;
label_21a194:
    // 0x21a194: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21A194u;
    {
        const bool branch_taken_0x21a194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A194u;
        // 0x21a198: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a194) {
            ctx->pc = 0x21A1B8u;
            goto label_21a1b8;
        }
    }
    ctx->pc = 0x21A19Cu;
label_21a19c:
    // 0x21a19c: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x21a19cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x21a1a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21a1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1a4: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x21A1A4u;
    SET_GPR_U32(ctx, 31, 0x21A1ACu);
    ctx->pc = 0x21A1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A1A4u;
    // 0x21a1a8: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x21A1A4u, 0x21A1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1ACu;
label_21a1ac:
    // 0x21a1ac: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x21a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x21a1b0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x21A1B0u;
    {
        const bool branch_taken_0x21a1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A1B0u;
        // 0x21a1b4: 0x24428f30  addiu       $v0, $v0, -0x70D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a1b0) {
            ctx->pc = 0x21A194u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a194;
        }
    }
    ctx->pc = 0x21A1B8u;
label_21a1b8:
    // 0x21a1b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a1bc: 0x3e00008  jr          $ra
    ctx->pc = 0x21A1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A1BCu;
        // 0x21a1c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A1C4u;
    // 0x21a1c4: 0x0  nop
    ctx->pc = 0x21a1c4u;
    // NOP
    // 0x21a1c8: 0x0  nop
    ctx->pc = 0x21a1c8u;
    // NOP
    // 0x21a1cc: 0x0  nop
    ctx->pc = 0x21a1ccu;
    // NOP
    // 0x21a1d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a1d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a1d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a1dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21a1dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1e0: 0xc09117c  jal         func_2445F0
    ctx->pc = 0x21A1E0u;
    SET_GPR_U32(ctx, 31, 0x21A1E8u);
    ctx->pc = 0x21A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A1E0u;
    // 0x21a1e4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F0u, 0x21A1E0u, 0x21A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A1E8u;
label_21a1e8:
    // 0x21a1e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21a1ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a1f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1f8: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21A1F8u;
    SET_GPR_U32(ctx, 31, 0x21A200u);
    ctx->pc = 0x21A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A1F8u;
    // 0x21a1fc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21A1F8u, 0x21A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A200u;
label_21a200:
    // 0x21a200: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21a200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a204: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A204u;
    {
        const bool branch_taken_0x21a204 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a204) {
            ctx->pc = 0x21A214u;
            goto label_21a214;
        }
    }
    ctx->pc = 0x21A20Cu;
label_21a20c:
    // 0x21a20c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21A20Cu;
    {
        const bool branch_taken_0x21a20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A20Cu;
        // 0x21a210: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a20c) {
            ctx->pc = 0x21A230u;
            goto label_21a230;
        }
    }
    ctx->pc = 0x21A214u;
label_21a214:
    // 0x21a214: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x21a214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x21a218: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21a218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a21c: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x21A21Cu;
    SET_GPR_U32(ctx, 31, 0x21A224u);
    ctx->pc = 0x21A220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A21Cu;
    // 0x21a220: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x21A21Cu, 0x21A224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A224u;
label_21a224:
    // 0x21a224: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x21a224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x21a228: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x21A228u;
    {
        const bool branch_taken_0x21a228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A228u;
        // 0x21a22c: 0x24428f30  addiu       $v0, $v0, -0x70D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a228) {
            ctx->pc = 0x21A20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a20c;
        }
    }
    ctx->pc = 0x21A230u;
label_21a230:
    // 0x21a230: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a234: 0x3e00008  jr          $ra
    ctx->pc = 0x21A234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A234u;
        // 0x21a238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A23Cu;
    // 0x21a23c: 0x0  nop
    ctx->pc = 0x21a23cu;
    // NOP
    // 0x21a240: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21a240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21a244: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21a244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21a248: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21a248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21a24c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a250: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21a250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a254: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a258: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x21a258u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a25c: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x21A25Cu;
    {
        const bool branch_taken_0x21a25c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A25Cu;
        // 0x21a260: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a25c) {
            ctx->pc = 0x21A30Cu;
            goto label_21a30c;
        }
    }
    ctx->pc = 0x21A264u;
    // 0x21a264: 0x2a021388  slti        $v0, $s0, 0x1388
    ctx->pc = 0x21a264u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x21a268: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x21A268u;
    {
        const bool branch_taken_0x21a268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a268) {
            ctx->pc = 0x21A31Cu;
            goto label_21a31c;
        }
    }
    ctx->pc = 0x21A270u;
    // 0x21a270: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x21a270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x21a274: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x21a274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21a278: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21A278u;
    {
        const bool branch_taken_0x21a278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a278) {
            ctx->pc = 0x21A2B0u;
            goto label_21a2b0;
        }
    }
    ctx->pc = 0x21A280u;
    // 0x21a280: 0x340180b8  ori         $at, $zero, 0x80B8
    ctx->pc = 0x21a280u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32952);
    // 0x21a284: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x21a284u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x21a288: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A288u;
    {
        const bool branch_taken_0x21a288 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a288) {
            ctx->pc = 0x21A2B0u;
            goto label_21a2b0;
        }
    }
    ctx->pc = 0x21A290u;
    // 0x21a290: 0xc086e54  jal         func_21B950
    ctx->pc = 0x21A290u;
    SET_GPR_U32(ctx, 31, 0x21A298u);
    ctx->pc = 0x21B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B950u, 0x21A290u, 0x21A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A298u;
label_21a298:
    // 0x21a298: 0x26048000  addiu       $a0, $s0, -0x8000
    ctx->pc = 0x21a298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934528));
    // 0x21a29c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a29cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a2a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a2a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a2a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21A2A8u;
    {
        const bool branch_taken_0x21a2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2A8u;
        // 0x21a2ac: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a2a8) {
            ctx->pc = 0x21A2F0u;
            goto label_21a2f0;
        }
    }
    ctx->pc = 0x21A2B0u;
label_21a2b0:
    // 0x21a2b0: 0x2a027020  slti        $v0, $s0, 0x7020
    ctx->pc = 0x21a2b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x21a2b4: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x21A2B4u;
    {
        const bool branch_taken_0x21a2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a2b4) {
            ctx->pc = 0x21A358u;
            goto label_21a358;
        }
    }
    ctx->pc = 0x21A2BCu;
    // 0x21a2bc: 0x2a017040  slti        $at, $s0, 0x7040
    ctx->pc = 0x21a2bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28736) ? 1 : 0);
    // 0x21a2c0: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x21A2C0u;
    {
        const bool branch_taken_0x21a2c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a2c0) {
            ctx->pc = 0x21A358u;
            goto label_21a358;
        }
    }
    ctx->pc = 0x21A2C8u;
    // 0x21a2c8: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21A2C8u;
    SET_GPR_U32(ctx, 31, 0x21A2D0u);
    ctx->pc = 0x21A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A2C8u;
    // 0x21a2cc: 0x24040125  addiu       $a0, $zero, 0x125 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21A2C8u, 0x21A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A2D0u;
label_21a2d0:
    // 0x21a2d0: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x21a2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a2d4: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x21a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x21a2d8: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21a2d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a2dc: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a2e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a2e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a2e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a2ec: 0x24420174  addiu       $v0, $v0, 0x174
    ctx->pc = 0x21a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 372));
label_21a2f0:
    // 0x21a2f0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x21A2F0u;
    {
        const bool branch_taken_0x21a2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a2f0) {
            ctx->pc = 0x21A38Cu;
            goto label_21a38c;
        }
    }
    ctx->pc = 0x21A2F8u;
    // 0x21a2f8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x21a2f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a2fc: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x21A2FCu;
    {
        const bool branch_taken_0x21a2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a2fc) {
            ctx->pc = 0x21A38Cu;
            goto label_21a38c;
        }
    }
    ctx->pc = 0x21A304u;
label_21a304:
    // 0x21a304: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x21A304u;
    {
        const bool branch_taken_0x21a304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A304u;
        // 0x21a308: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a304) {
            ctx->pc = 0x21A39Cu;
            goto label_21a39c;
        }
    }
    ctx->pc = 0x21A30Cu;
label_21a30c:
    // 0x21a30c: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21A30Cu;
    SET_GPR_U32(ctx, 31, 0x21A314u);
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21A30Cu, 0x21A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A314u;
label_21a314:
    // 0x21a314: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x21A314u;
    {
        const bool branch_taken_0x21a314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a314) {
            ctx->pc = 0x21A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a2f0;
        }
    }
    ctx->pc = 0x21A31Cu;
label_21a31c:
    // 0x21a31c: 0xc086e58  jal         func_21B960
    ctx->pc = 0x21A31Cu;
    SET_GPR_U32(ctx, 31, 0x21A324u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x21A31Cu, 0x21A324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A324u;
label_21a324:
    // 0x21a324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a328: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a32c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a32cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a330: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a334: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a338: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x21a338u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a33c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x21A33Cu;
    {
        const bool branch_taken_0x21a33c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a33c) {
            ctx->pc = 0x21A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a2f0;
        }
    }
    ctx->pc = 0x21A344u;
    // 0x21a344: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21a344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a348: 0xc098bbc  jal         func_262EF0
    ctx->pc = 0x21A348u;
    SET_GPR_U32(ctx, 31, 0x21A350u);
    ctx->pc = 0x21A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A348u;
    // 0x21a34c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262EF0u, 0x21A348u, 0x21A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A350u;
label_21a350:
    // 0x21a350: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x21A350u;
    {
        const bool branch_taken_0x21a350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a350) {
            ctx->pc = 0x21A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a2f0;
        }
    }
    ctx->pc = 0x21A358u;
label_21a358:
    // 0x21a358: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21a358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a35c: 0xc086a0c  jal         func_21A830
    ctx->pc = 0x21A35Cu;
    SET_GPR_U32(ctx, 31, 0x21A364u);
    ctx->pc = 0x21A360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A35Cu;
    // 0x21a360: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A830u, 0x21A35Cu, 0x21A364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A364u;
label_21a364:
    // 0x21a364: 0x5040ffe2  beql        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x21A364u;
    {
        const bool branch_taken_0x21a364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a364) {
            ctx->pc = 0x21A368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21A364u;
            // 0x21a368: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a2f0;
        }
    }
    ctx->pc = 0x21A36Cu;
    // 0x21a36c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x21a36cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a370: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x21A370u;
    {
        const bool branch_taken_0x21a370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a370) {
            ctx->pc = 0x21A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a2f0;
        }
    }
    ctx->pc = 0x21A378u;
    // 0x21a378: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21a378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a37c: 0xc098bbc  jal         func_262EF0
    ctx->pc = 0x21A37Cu;
    SET_GPR_U32(ctx, 31, 0x21A384u);
    ctx->pc = 0x21A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A37Cu;
    // 0x21a380: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262EF0u, 0x21A37Cu, 0x21A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A384u;
label_21a384:
    // 0x21a384: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x21A384u;
    {
        const bool branch_taken_0x21a384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a384) {
            ctx->pc = 0x21A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a2f0;
        }
    }
    ctx->pc = 0x21A38Cu;
label_21a38c:
    // 0x21a38c: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21A38Cu;
    SET_GPR_U32(ctx, 31, 0x21A394u);
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21A38Cu, 0x21A394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A394u;
label_21a394:
    // 0x21a394: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x21A394u;
    {
        const bool branch_taken_0x21a394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a394) {
            ctx->pc = 0x21A304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a304;
        }
    }
    ctx->pc = 0x21A39Cu;
label_21a39c:
    // 0x21a39c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21a39cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a3a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a3a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x21A3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3A8u;
        // 0x21a3ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A3B0u;
label_21a3b0:
    // 0x21a3b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21a3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21a3b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x21a3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21a3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21a3bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21a3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21a3c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21a3c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a3c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a3c8: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x21a3c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a3cc: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x21A3CCu;
    {
        const bool branch_taken_0x21a3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3CCu;
        // 0x21a3d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3cc) {
            ctx->pc = 0x21A4B0u;
            goto label_21a4b0;
        }
    }
    ctx->pc = 0x21A3D4u;
    // 0x21a3d4: 0x2a021388  slti        $v0, $s0, 0x1388
    ctx->pc = 0x21a3d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x21a3d8: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x21A3D8u;
    {
        const bool branch_taken_0x21a3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a3d8) {
            ctx->pc = 0x21A4C0u;
            goto label_21a4c0;
        }
    }
    ctx->pc = 0x21A3E0u;
    // 0x21a3e0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x21a3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x21a3e4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x21a3e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21a3e8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x21A3E8u;
    {
        const bool branch_taken_0x21a3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a3e8) {
            ctx->pc = 0x21A438u;
            goto label_21a438;
        }
    }
    ctx->pc = 0x21A3F0u;
    // 0x21a3f0: 0x340180b8  ori         $at, $zero, 0x80B8
    ctx->pc = 0x21a3f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32952);
    // 0x21a3f4: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x21a3f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x21a3f8: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x21A3F8u;
    {
        const bool branch_taken_0x21a3f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a3f8) {
            ctx->pc = 0x21A438u;
            goto label_21a438;
        }
    }
    ctx->pc = 0x21A400u;
    // 0x21a400: 0xc086e54  jal         func_21B950
    ctx->pc = 0x21A400u;
    SET_GPR_U32(ctx, 31, 0x21A408u);
    ctx->pc = 0x21B950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B950u, 0x21A400u, 0x21A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A408u;
label_21a408:
    // 0x21a408: 0x26048000  addiu       $a0, $s0, -0x8000
    ctx->pc = 0x21a408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934528));
    // 0x21a40c: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a410: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a410u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a414: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a41c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x21a41cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a420: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x21A420u;
    {
        const bool branch_taken_0x21a420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a420) {
            ctx->pc = 0x21A48Cu;
            goto label_21a48c;
        }
    }
    ctx->pc = 0x21A428u;
    // 0x21a428: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21A428u;
    SET_GPR_U32(ctx, 31, 0x21A430u);
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21A428u, 0x21A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A430u;
label_21a430:
    // 0x21a430: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21A430u;
    {
        const bool branch_taken_0x21a430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a430) {
            ctx->pc = 0x21A48Cu;
            goto label_21a48c;
        }
    }
    ctx->pc = 0x21A438u;
label_21a438:
    // 0x21a438: 0x2a027020  slti        $v0, $s0, 0x7020
    ctx->pc = 0x21a438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28704) ? 1 : 0);
    // 0x21a43c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x21A43Cu;
    {
        const bool branch_taken_0x21a43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a43c) {
            ctx->pc = 0x21A4FCu;
            goto label_21a4fc;
        }
    }
    ctx->pc = 0x21A444u;
    // 0x21a444: 0x2a017040  slti        $at, $s0, 0x7040
    ctx->pc = 0x21a444u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28736) ? 1 : 0);
    // 0x21a448: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x21A448u;
    {
        const bool branch_taken_0x21a448 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a448) {
            ctx->pc = 0x21A4FCu;
            goto label_21a4fc;
        }
    }
    ctx->pc = 0x21A450u;
    // 0x21a450: 0xc08b8b8  jal         func_22E2E0
    ctx->pc = 0x21A450u;
    SET_GPR_U32(ctx, 31, 0x21A458u);
    ctx->pc = 0x21A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A450u;
    // 0x21a454: 0x24040125  addiu       $a0, $zero, 0x125 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E2E0u, 0x21A450u, 0x21A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A458u;
label_21a458:
    // 0x21a458: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x21a458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x21a45c: 0x24638fe0  addiu       $v1, $v1, -0x7020
    ctx->pc = 0x21a45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938592));
    // 0x21a460: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21a460u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21a464: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a468: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a468u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a46c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a470: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x21a470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a474: 0x24620174  addiu       $v0, $v1, 0x174
    ctx->pc = 0x21a474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 372));
    // 0x21a478: 0x94630174  lhu         $v1, 0x174($v1)
    ctx->pc = 0x21a478u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 372)));
    // 0x21a47c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A47Cu;
    {
        const bool branch_taken_0x21a47c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a47c) {
            ctx->pc = 0x21A48Cu;
            goto label_21a48c;
        }
    }
    ctx->pc = 0x21A484u;
    // 0x21a484: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21A484u;
    SET_GPR_U32(ctx, 31, 0x21A48Cu);
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21A484u, 0x21A48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A48Cu;
label_21a48c:
    // 0x21a48c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x21A48Cu;
    {
        const bool branch_taken_0x21a48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a48c) {
            ctx->pc = 0x21A540u;
            goto label_21a540;
        }
    }
    ctx->pc = 0x21A494u;
label_21a494:
    // 0x21a494: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x21a494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x21a498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21a498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a49c: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x21A49Cu;
    SET_GPR_U32(ctx, 31, 0x21A4A4u);
    ctx->pc = 0x21A4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A49Cu;
    // 0x21a4a0: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x21A49Cu, 0x21A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4A4u;
label_21a4a4:
    // 0x21a4a4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x21a4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x21a4a8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x21A4A8u;
    {
        const bool branch_taken_0x21a4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A4A8u;
        // 0x21a4ac: 0x24428f30  addiu       $v0, $v0, -0x70D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a4a8) {
            ctx->pc = 0x21A550u;
            goto label_21a550;
        }
    }
    ctx->pc = 0x21A4B0u;
label_21a4b0:
    // 0x21a4b0: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21A4B0u;
    SET_GPR_U32(ctx, 31, 0x21A4B8u);
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21A4B0u, 0x21A4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4B8u;
label_21a4b8:
    // 0x21a4b8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x21A4B8u;
    {
        const bool branch_taken_0x21a4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a4b8) {
            ctx->pc = 0x21A48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a48c;
        }
    }
    ctx->pc = 0x21A4C0u;
label_21a4c0:
    // 0x21a4c0: 0xc086e58  jal         func_21B960
    ctx->pc = 0x21A4C0u;
    SET_GPR_U32(ctx, 31, 0x21A4C8u);
    ctx->pc = 0x21B960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B960u, 0x21A4C0u, 0x21A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4C8u;
label_21a4c8:
    // 0x21a4c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a4cc: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x21a4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x21a4d0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x21a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a4d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a4d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a4dc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x21a4dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a4e0: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x21A4E0u;
    {
        const bool branch_taken_0x21a4e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21a4e0) {
            ctx->pc = 0x21A48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a48c;
        }
    }
    ctx->pc = 0x21A4E8u;
    // 0x21a4e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21a4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a4ec: 0xc098bbc  jal         func_262EF0
    ctx->pc = 0x21A4ECu;
    SET_GPR_U32(ctx, 31, 0x21A4F4u);
    ctx->pc = 0x21A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A4ECu;
    // 0x21a4f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262EF0u, 0x21A4ECu, 0x21A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4F4u;
label_21a4f4:
    // 0x21a4f4: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x21A4F4u;
    {
        const bool branch_taken_0x21a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a4f4) {
            ctx->pc = 0x21A48Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a48c;
        }
    }
    ctx->pc = 0x21A4FCu;
label_21a4fc:
    // 0x21a4fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x21a4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21a500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a504: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21a504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a508: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21A508u;
    SET_GPR_U32(ctx, 31, 0x21A510u);
    ctx->pc = 0x21A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A508u;
    // 0x21a50c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21A508u, 0x21A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A510u;
label_21a510:
    // 0x21a510: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21a510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a514: 0x16230003  bne         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A514u;
    {
        const bool branch_taken_0x21a514 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a514) {
            ctx->pc = 0x21A524u;
            goto label_21a524;
        }
    }
    ctx->pc = 0x21A51Cu;
label_21a51c:
    // 0x21a51c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21A51Cu;
    {
        const bool branch_taken_0x21a51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A51Cu;
        // 0x21a520: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a51c) {
            ctx->pc = 0x21A554u;
            goto label_21a554;
        }
    }
    ctx->pc = 0x21A524u;
label_21a524:
    // 0x21a524: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x21a524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x21a528: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21a528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a52c: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x21A52Cu;
    SET_GPR_U32(ctx, 31, 0x21A534u);
    ctx->pc = 0x21A530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A52Cu;
    // 0x21a530: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x21A52Cu, 0x21A534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A534u;
label_21a534:
    // 0x21a534: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x21a534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x21a538: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x21A538u;
    {
        const bool branch_taken_0x21a538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A538u;
        // 0x21a53c: 0x24428f30  addiu       $v0, $v0, -0x70D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a538) {
            ctx->pc = 0x21A51Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a51c;
        }
    }
    ctx->pc = 0x21A540u;
label_21a540:
    // 0x21a540: 0xc086e74  jal         func_21B9D0
    ctx->pc = 0x21A540u;
    SET_GPR_U32(ctx, 31, 0x21A548u);
    ctx->pc = 0x21B9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B9D0u, 0x21A540u, 0x21A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A548u;
label_21a548:
    // 0x21a548: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x21A548u;
    {
        const bool branch_taken_0x21a548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a548) {
            ctx->pc = 0x21A494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a494;
        }
    }
    ctx->pc = 0x21A550u;
label_21a550:
    // 0x21a550: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x21a550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_21a554:
    // 0x21a554: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21a554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21a558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21a558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a55c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a560: 0x3e00008  jr          $ra
    ctx->pc = 0x21A560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A560u;
        // 0x21a564: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A568u;
    // 0x21a568: 0x0  nop
    ctx->pc = 0x21a568u;
    // NOP
    // 0x21a56c: 0x0  nop
    ctx->pc = 0x21a56cu;
    // NOP
    ctx->pc = 0x21a570u;
}
