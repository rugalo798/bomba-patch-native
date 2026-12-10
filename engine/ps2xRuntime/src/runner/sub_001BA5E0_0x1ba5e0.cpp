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

// Function: sub_001BA5E0
// Address: 0x1ba5e0 - 0x1ba6d0
void sub_001BA5E0_0x1ba5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA5E0_0x1ba5e0");
#endif

    switch (ctx->pc) {
        case 0x1ba62cu: goto label_1ba62c;
        case 0x1ba63cu: goto label_1ba63c;
        case 0x1ba65cu: goto label_1ba65c;
        case 0x1ba66cu: goto label_1ba66c;
        case 0x1ba678u: goto label_1ba678;
        case 0x1ba68cu: goto label_1ba68c;
        case 0x1ba6a4u: goto label_1ba6a4;
        case 0x1ba6acu: goto label_1ba6ac;
        default: break;
    }

    ctx->pc = 0x1ba5e0u;

    // 0x1ba5e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ba5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ba5e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ba5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ba5e8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ba5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ba5ec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ba5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ba5f0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ba5f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba5f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ba5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ba5f8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ba5f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba5fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ba5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ba600: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ba600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba604: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba608: 0x8c83006c  lw          $v1, 0x6C($a0)
    ctx->pc = 0x1ba608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x1ba60c: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x1ba60cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ba610: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA610u;
    {
        const bool branch_taken_0x1ba610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA610u;
        // 0x1ba614: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba610) {
            ctx->pc = 0x1BA61Cu;
            goto label_1ba61c;
        }
    }
    ctx->pc = 0x1BA618u;
    // 0x1ba618: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1ba618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1ba61c:
    // 0x1ba61c: 0x8e820070  lw          $v0, 0x70($s4)
    ctx->pc = 0x1ba61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x1ba620: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1ba620u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ba624: 0x442001f  bltzl       $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1BA624u;
    {
        const bool branch_taken_0x1ba624 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1ba624) {
            ctx->pc = 0x1BA628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA624u;
            // 0x1ba628: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA6A4u;
            goto label_1ba6a4;
        }
    }
    ctx->pc = 0x1BA62Cu;
label_1ba62c:
    // 0x1ba62c: 0xae820070  sw          $v0, 0x70($s4)
    ctx->pc = 0x1ba62cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 2));
    // 0x1ba630: 0x8e840068  lw          $a0, 0x68($s4)
    ctx->pc = 0x1ba630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 104)));
    // 0x1ba634: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1BA634u;
    SET_GPR_U32(ctx, 31, 0x1BA63Cu);
    ctx->pc = 0x1BA638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA634u;
    // 0x1ba638: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1BA634u, 0x1BA63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA63Cu;
label_1ba63c:
    // 0x1ba63c: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BA63Cu;
    {
        const bool branch_taken_0x1ba63c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba63c) {
            ctx->pc = 0x1BA680u;
            goto label_1ba680;
        }
    }
    ctx->pc = 0x1BA644u;
    // 0x1ba644: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x1ba644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1ba648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ba648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba64c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BA64Cu;
    {
        const bool branch_taken_0x1ba64c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ba64c) {
            ctx->pc = 0x1BA680u;
            goto label_1ba680;
        }
    }
    ctx->pc = 0x1BA654u;
    // 0x1ba654: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1BA654u;
    SET_GPR_U32(ctx, 31, 0x1BA65Cu);
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1BA654u, 0x1BA65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA65Cu;
label_1ba65c:
    // 0x1ba65c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA65Cu;
    {
        const bool branch_taken_0x1ba65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba65c) {
            ctx->pc = 0x1BA680u;
            goto label_1ba680;
        }
    }
    ctx->pc = 0x1BA664u;
    // 0x1ba664: 0xc07744c  jal         func_1DD130
    ctx->pc = 0x1BA664u;
    SET_GPR_U32(ctx, 31, 0x1BA66Cu);
    ctx->pc = 0x1BA668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA664u;
    // 0x1ba668: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD130u, 0x1BA664u, 0x1BA66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA66Cu;
label_1ba66c:
    // 0x1ba66c: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x1ba66cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
    // 0x1ba670: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1BA670u;
    SET_GPR_U32(ctx, 31, 0x1BA678u);
    ctx->pc = 0x1BA674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA670u;
    // 0x1ba674: 0x8e840064  lw          $a0, 0x64($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1BA670u, 0x1BA678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA678u;
label_1ba678:
    // 0x1ba678: 0xae800064  sw          $zero, 0x64($s4)
    ctx->pc = 0x1ba678u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 0));
    // 0x1ba67c: 0xae800068  sw          $zero, 0x68($s4)
    ctx->pc = 0x1ba67cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 0));
label_1ba680:
    // 0x1ba680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba684: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1BA684u;
    SET_GPR_U32(ctx, 31, 0x1BA68Cu);
    ctx->pc = 0x1BA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA684u;
    // 0x1ba688: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1BA684u, 0x1BA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA68Cu;
label_1ba68c:
    // 0x1ba68c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BA68Cu;
    {
        const bool branch_taken_0x1ba68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba68c) {
            ctx->pc = 0x1BA698u;
            goto label_1ba698;
        }
    }
    ctx->pc = 0x1BA694u;
    // 0x1ba694: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1ba694u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba698:
    // 0x1ba698: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x1ba698u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x1ba69c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA69Cu;
    {
        const bool branch_taken_0x1ba69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA69Cu;
        // 0x1ba6a0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba69c) {
            ctx->pc = 0x1BA6ACu;
            goto label_1ba6ac;
        }
    }
    ctx->pc = 0x1BA6A4u;
label_1ba6a4:
    // 0x1ba6a4: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1BA6A4u;
    {
        const bool branch_taken_0x1ba6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6A4u;
        // 0x1ba6a8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba6a4) {
            ctx->pc = 0x1BA62Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba62c;
        }
    }
    ctx->pc = 0x1BA6ACu;
label_1ba6ac:
    // 0x1ba6ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ba6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ba6b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ba6b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba6b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ba6b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba6b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ba6b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba6bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ba6bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba6c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA6C4u;
        // 0x1ba6c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA6CCu;
    // 0x1ba6cc: 0x0  nop
    ctx->pc = 0x1ba6ccu;
    // NOP
    ctx->pc = 0x1ba6d0u;
}
