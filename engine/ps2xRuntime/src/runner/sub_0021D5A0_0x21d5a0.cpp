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

// Function: sub_0021D5A0
// Address: 0x21d5a0 - 0x21d6b0
void sub_0021D5A0_0x21d5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D5A0_0x21d5a0");
#endif

    switch (ctx->pc) {
        case 0x21d5b0u: goto label_21d5b0;
        case 0x21d5c4u: goto label_21d5c4;
        case 0x21d5e0u: goto label_21d5e0;
        case 0x21d5f4u: goto label_21d5f4;
        case 0x21d610u: goto label_21d610;
        case 0x21d62cu: goto label_21d62c;
        case 0x21d640u: goto label_21d640;
        case 0x21d670u: goto label_21d670;
        case 0x21d678u: goto label_21d678;
        case 0x21d694u: goto label_21d694;
        case 0x21d69cu: goto label_21d69c;
        default: break;
    }

    ctx->pc = 0x21d5a0u;

    // 0x21d5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d5a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d5a8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D5A8u;
    SET_GPR_U32(ctx, 31, 0x21D5B0u);
    ctx->pc = 0x21D5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D5A8u;
    // 0x21d5ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D5A8u, 0x21D5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5B0u;
label_21d5b0:
    // 0x21d5b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d5b4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D5B4u;
    {
        const bool branch_taken_0x21d5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d5b4) {
            ctx->pc = 0x21D5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D5B4u;
            // 0x21d5b8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D5C4u;
            goto label_21d5c4;
        }
    }
    ctx->pc = 0x21D5BCu;
    // 0x21d5bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21D5BCu;
    {
        const bool branch_taken_0x21d5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D5BCu;
        // 0x21d5c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d5bc) {
            ctx->pc = 0x21D5D8u;
            goto label_21d5d8;
        }
    }
    ctx->pc = 0x21D5C4u;
label_21d5c4:
    // 0x21d5c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D5C4u;
    {
        const bool branch_taken_0x21d5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d5c4) {
            ctx->pc = 0x21D5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D5C4u;
            // 0x21d5c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D5D8u;
            goto label_21d5d8;
        }
    }
    ctx->pc = 0x21D5CCu;
    // 0x21d5cc: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d5d0: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21d5d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21d5d4: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d5d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d5d8:
    // 0x21d5d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D5D8u;
    SET_GPR_U32(ctx, 31, 0x21D5E0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D5D8u, 0x21D5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D5E0u;
label_21d5e0:
    // 0x21d5e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d5e4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D5E4u;
    {
        const bool branch_taken_0x21d5e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d5e4) {
            ctx->pc = 0x21D5F4u;
            goto label_21d5f4;
        }
    }
    ctx->pc = 0x21D5ECu;
    // 0x21d5ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D5ECu;
    {
        const bool branch_taken_0x21d5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D5ECu;
        // 0x21d5f0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d5ec) {
            ctx->pc = 0x21D600u;
            goto label_21d600;
        }
    }
    ctx->pc = 0x21D5F4u;
label_21d5f4:
    // 0x21d5f4: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21D5F4u;
    {
        const bool branch_taken_0x21d5f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d5f4) {
            ctx->pc = 0x21D5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D5F4u;
            // 0x21d5f8: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D600u;
            goto label_21d600;
        }
    }
    ctx->pc = 0x21D5FCu;
    // 0x21d5fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21d5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_21d600:
    // 0x21d600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d604: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d608: 0x3e00008  jr          $ra
    ctx->pc = 0x21D608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D608u;
        // 0x21d60c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D610u;
label_21d610:
    // 0x21d610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21d610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21d614: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21d614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21d618: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d61c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d620: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21d620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d624: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D624u;
    SET_GPR_U32(ctx, 31, 0x21D62Cu);
    ctx->pc = 0x21D628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D624u;
    // 0x21d628: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D624u, 0x21D62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D62Cu;
label_21d62c:
    // 0x21d62c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d630: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D630u;
    {
        const bool branch_taken_0x21d630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d630) {
            ctx->pc = 0x21D634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D630u;
            // 0x21d634: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D640u;
            goto label_21d640;
        }
    }
    ctx->pc = 0x21D638u;
    // 0x21d638: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D638u;
    {
        const bool branch_taken_0x21d638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D638u;
        // 0x21d63c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d638) {
            ctx->pc = 0x21D670u;
            goto label_21d670;
        }
    }
    ctx->pc = 0x21D640u;
label_21d640:
    // 0x21d640: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x21D640u;
    {
        const bool branch_taken_0x21d640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d640) {
            ctx->pc = 0x21D694u;
            goto label_21d694;
        }
    }
    ctx->pc = 0x21D648u;
    // 0x21d648: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21d648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21d64c: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d64cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d650: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x21D650u;
    {
        const bool branch_taken_0x21d650 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d650) {
            ctx->pc = 0x21D694u;
            goto label_21d694;
        }
    }
    ctx->pc = 0x21D658u;
    // 0x21d658: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d65c: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d65cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d660: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d664: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d664u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d668: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d66c: 0x418821  addu        $s1, $v0, $at
    ctx->pc = 0x21d66cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d670:
    // 0x21d670: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D670u;
    SET_GPR_U32(ctx, 31, 0x21D678u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D670u, 0x21D678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D678u;
label_21d678:
    // 0x21d678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d67c: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D67Cu;
    {
        const bool branch_taken_0x21d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d67c) {
            ctx->pc = 0x21D69Cu;
            goto label_21d69c;
        }
    }
    ctx->pc = 0x21D684u;
    // 0x21d684: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D684u;
    {
        const bool branch_taken_0x21d684 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d684) {
            ctx->pc = 0x21D69Cu;
            goto label_21d69c;
        }
    }
    ctx->pc = 0x21D68Cu;
    // 0x21d68c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21D68Cu;
    {
        const bool branch_taken_0x21d68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D68Cu;
        // 0x21d690: 0xa2300002  sb          $s0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d68c) {
            ctx->pc = 0x21D69Cu;
            goto label_21d69c;
        }
    }
    ctx->pc = 0x21D694u;
label_21d694:
    // 0x21d694: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x21D694u;
    {
        const bool branch_taken_0x21d694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D694u;
        // 0x21d698: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d694) {
            ctx->pc = 0x21D670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d670;
        }
    }
    ctx->pc = 0x21D69Cu;
label_21d69c:
    // 0x21d69c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21d69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d6a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d6a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d6a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d6a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x21D6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D6A8u;
        // 0x21d6ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D6B0u;
}
