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

// Function: sub_0021C1C0
// Address: 0x21c1c0 - 0x21c350
void sub_0021C1C0_0x21c1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C1C0_0x21c1c0");
#endif

    switch (ctx->pc) {
        case 0x21c1dcu: goto label_21c1dc;
        case 0x21c200u: goto label_21c200;
        case 0x21c208u: goto label_21c208;
        case 0x21c210u: goto label_21c210;
        case 0x21c224u: goto label_21c224;
        case 0x21c260u: goto label_21c260;
        case 0x21c288u: goto label_21c288;
        case 0x21c2a0u: goto label_21c2a0;
        case 0x21c2b8u: goto label_21c2b8;
        case 0x21c2c0u: goto label_21c2c0;
        case 0x21c2d4u: goto label_21c2d4;
        case 0x21c310u: goto label_21c310;
        case 0x21c324u: goto label_21c324;
        default: break;
    }

    ctx->pc = 0x21c1c0u;

    // 0x21c1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c1c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21c1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21c1c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c1cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c1d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21c1d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c1d4: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C1D4u;
    SET_GPR_U32(ctx, 31, 0x21C1DCu);
    ctx->pc = 0x21C1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C1D4u;
    // 0x21c1d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C1D4u, 0x21C1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C1DCu;
label_21c1dc:
    // 0x21c1dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c1e0: 0x5043002a  beql        $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x21C1E0u;
    {
        const bool branch_taken_0x21c1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c1e0) {
            ctx->pc = 0x21C1E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C1E0u;
            // 0x21c1e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C28Cu;
            goto label_21c28c;
        }
    }
    ctx->pc = 0x21C1E8u;
    // 0x21c1e8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21c1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21c1ec: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x21c1ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21c1f0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C1F0u;
    {
        const bool branch_taken_0x21c1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c1f0) {
            ctx->pc = 0x21C1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C1F0u;
            // 0x21c1f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C200u;
            goto label_21c200;
        }
    }
    ctx->pc = 0x21C1F8u;
    // 0x21c1f8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x21C1F8u;
    {
        const bool branch_taken_0x21c1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C1F8u;
        // 0x21c1fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c1f8) {
            ctx->pc = 0x21C28Cu;
            goto label_21c28c;
        }
    }
    ctx->pc = 0x21C200u;
label_21c200:
    // 0x21c200: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C200u;
    SET_GPR_U32(ctx, 31, 0x21C208u);
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C200u, 0x21C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C208u;
label_21c208:
    // 0x21c208: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C208u;
    SET_GPR_U32(ctx, 31, 0x21C210u);
    ctx->pc = 0x21C20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C208u;
    // 0x21c20c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C208u, 0x21C210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C210u;
label_21c210:
    // 0x21c210: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c214: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C214u;
    {
        const bool branch_taken_0x21c214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c214) {
            ctx->pc = 0x21C224u;
            goto label_21c224;
        }
    }
    ctx->pc = 0x21C21Cu;
    // 0x21c21c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21C21Cu;
    {
        const bool branch_taken_0x21c21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C21Cu;
        // 0x21c220: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c21c) {
            ctx->pc = 0x21C258u;
            goto label_21c258;
        }
    }
    ctx->pc = 0x21C224u;
label_21c224:
    // 0x21c224: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x21C224u;
    {
        const bool branch_taken_0x21c224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c224) {
            ctx->pc = 0x21C228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C224u;
            // 0x21c228: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C258u;
            goto label_21c258;
        }
    }
    ctx->pc = 0x21C22Cu;
    // 0x21c22c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21c22cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21c230: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21c230u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c234: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21C234u;
    {
        const bool branch_taken_0x21c234 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c234) {
            ctx->pc = 0x21C238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C234u;
            // 0x21c238: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C258u;
            goto label_21c258;
        }
    }
    ctx->pc = 0x21C23Cu;
    // 0x21c23c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21c23cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c240: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c244: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c24c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c250: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21c250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21c254: 0x245001e4  addiu       $s0, $v0, 0x1E4
    ctx->pc = 0x21c254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 484));
label_21c258:
    // 0x21c258: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C258u;
    SET_GPR_U32(ctx, 31, 0x21C260u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C258u, 0x21C260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C260u;
label_21c260:
    // 0x21c260: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c264: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21C264u;
    {
        const bool branch_taken_0x21c264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c264) {
            ctx->pc = 0x21C268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C264u;
            // 0x21c268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C278u;
            goto label_21c278;
        }
    }
    ctx->pc = 0x21C26Cu;
    // 0x21c26c: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21C26Cu;
    {
        const bool branch_taken_0x21c26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c26c) {
            ctx->pc = 0x21C270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C26Cu;
            // 0x21c270: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C278u;
            goto label_21c278;
        }
    }
    ctx->pc = 0x21C274u;
    // 0x21c274: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x21c274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_21c278:
    // 0x21c278: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C278u;
    {
        const bool branch_taken_0x21c278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c278) {
            ctx->pc = 0x21C27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C278u;
            // 0x21c27c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C288u;
            goto label_21c288;
        }
    }
    ctx->pc = 0x21C280u;
    // 0x21c280: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21C280u;
    {
        const bool branch_taken_0x21c280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C280u;
        // 0x21c284: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c280) {
            ctx->pc = 0x21C28Cu;
            goto label_21c28c;
        }
    }
    ctx->pc = 0x21C288u;
label_21c288:
    // 0x21c288: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x21c288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_21c28c:
    // 0x21c28c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21c28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c290: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c294: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c298: 0x3e00008  jr          $ra
    ctx->pc = 0x21C298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C298u;
        // 0x21c29c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C2A0u;
label_21c2a0:
    // 0x21c2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c2a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21c2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21c2a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c2ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21c2acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c2b0: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C2B0u;
    SET_GPR_U32(ctx, 31, 0x21C2B8u);
    ctx->pc = 0x21C2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2B0u;
    // 0x21c2b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C2B0u, 0x21C2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2B8u;
label_21c2b8:
    // 0x21c2b8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C2B8u;
    SET_GPR_U32(ctx, 31, 0x21C2C0u);
    ctx->pc = 0x21C2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C2B8u;
    // 0x21c2bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C2B8u, 0x21C2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C2C0u;
label_21c2c0:
    // 0x21c2c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c2c4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C2C4u;
    {
        const bool branch_taken_0x21c2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c2c4) {
            ctx->pc = 0x21C2D4u;
            goto label_21c2d4;
        }
    }
    ctx->pc = 0x21C2CCu;
    // 0x21c2cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21C2CCu;
    {
        const bool branch_taken_0x21c2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C2CCu;
        // 0x21c2d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c2cc) {
            ctx->pc = 0x21C308u;
            goto label_21c308;
        }
    }
    ctx->pc = 0x21C2D4u;
label_21c2d4:
    // 0x21c2d4: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x21C2D4u;
    {
        const bool branch_taken_0x21c2d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c2d4) {
            ctx->pc = 0x21C2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C2D4u;
            // 0x21c2d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C308u;
            goto label_21c308;
        }
    }
    ctx->pc = 0x21C2DCu;
    // 0x21c2dc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21c2dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21c2e0: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x21c2e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c2e4: 0x50200008  beql        $at, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21C2E4u;
    {
        const bool branch_taken_0x21c2e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c2e4) {
            ctx->pc = 0x21C2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C2E4u;
            // 0x21c2e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C308u;
            goto label_21c308;
        }
    }
    ctx->pc = 0x21C2ECu;
    // 0x21c2ec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c2f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c2f4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c2f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21c2fc: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21c2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21c300: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21c300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21c304: 0x245001e4  addiu       $s0, $v0, 0x1E4
    ctx->pc = 0x21c304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 484));
label_21c308:
    // 0x21c308: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C308u;
    SET_GPR_U32(ctx, 31, 0x21C310u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C308u, 0x21C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C310u;
label_21c310:
    // 0x21c310: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c314: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C314u;
    {
        const bool branch_taken_0x21c314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c314) {
            ctx->pc = 0x21C324u;
            goto label_21c324;
        }
    }
    ctx->pc = 0x21C31Cu;
    // 0x21c31c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21C31Cu;
    {
        const bool branch_taken_0x21c31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C31Cu;
        // 0x21c320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c31c) {
            ctx->pc = 0x21C330u;
            goto label_21c330;
        }
    }
    ctx->pc = 0x21C324u;
label_21c324:
    // 0x21c324: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21C324u;
    {
        const bool branch_taken_0x21c324 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c324) {
            ctx->pc = 0x21C328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C324u;
            // 0x21c328: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C330u;
            goto label_21c330;
        }
    }
    ctx->pc = 0x21C32Cu;
    // 0x21c32c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21c32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21c330:
    // 0x21c330: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21c330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c338: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c33c: 0x3e00008  jr          $ra
    ctx->pc = 0x21C33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C33Cu;
        // 0x21c340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C344u;
    // 0x21c344: 0x0  nop
    ctx->pc = 0x21c344u;
    // NOP
    // 0x21c348: 0x0  nop
    ctx->pc = 0x21c348u;
    // NOP
    // 0x21c34c: 0x0  nop
    ctx->pc = 0x21c34cu;
    // NOP
    ctx->pc = 0x21c350u;
}
