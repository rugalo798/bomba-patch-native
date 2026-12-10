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

// Function: sub_0021D890
// Address: 0x21d890 - 0x21de70
void sub_0021D890_0x21d890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D890_0x21d890");
#endif

    switch (ctx->pc) {
        case 0x21d8a4u: goto label_21d8a4;
        case 0x21d8b8u: goto label_21d8b8;
        case 0x21d8e8u: goto label_21d8e8;
        case 0x21d8f0u: goto label_21d8f0;
        case 0x21d904u: goto label_21d904;
        case 0x21d93cu: goto label_21d93c;
        case 0x21d944u: goto label_21d944;
        case 0x21d94cu: goto label_21d94c;
        case 0x21d954u: goto label_21d954;
        case 0x21d95cu: goto label_21d95c;
        case 0x21d994u: goto label_21d994;
        case 0x21d9a8u: goto label_21d9a8;
        case 0x21d9dcu: goto label_21d9dc;
        case 0x21d9e4u: goto label_21d9e4;
        case 0x21da00u: goto label_21da00;
        case 0x21da18u: goto label_21da18;
        case 0x21da28u: goto label_21da28;
        case 0x21da40u: goto label_21da40;
        case 0x21da50u: goto label_21da50;
        case 0x21da78u: goto label_21da78;
        case 0x21da7cu: goto label_21da7c;
        case 0x21da84u: goto label_21da84;
        case 0x21daa8u: goto label_21daa8;
        case 0x21dab0u: goto label_21dab0;
        case 0x21dad0u: goto label_21dad0;
        case 0x21daf8u: goto label_21daf8;
        case 0x21db50u: goto label_21db50;
        case 0x21db58u: goto label_21db58;
        case 0x21db80u: goto label_21db80;
        case 0x21dbb8u: goto label_21dbb8;
        case 0x21dbccu: goto label_21dbcc;
        case 0x21dbe8u: goto label_21dbe8;
        case 0x21dbfcu: goto label_21dbfc;
        case 0x21dc10u: goto label_21dc10;
        case 0x21dc24u: goto label_21dc24;
        case 0x21dc54u: goto label_21dc54;
        case 0x21dc5cu: goto label_21dc5c;
        case 0x21dc74u: goto label_21dc74;
        case 0x21dcc4u: goto label_21dcc4;
        case 0x21dcccu: goto label_21dccc;
        case 0x21dce0u: goto label_21dce0;
        case 0x21dcf4u: goto label_21dcf4;
        case 0x21dd08u: goto label_21dd08;
        case 0x21dd38u: goto label_21dd38;
        case 0x21dd40u: goto label_21dd40;
        case 0x21dd54u: goto label_21dd54;
        case 0x21dd68u: goto label_21dd68;
        case 0x21dd70u: goto label_21dd70;
        case 0x21dd80u: goto label_21dd80;
        case 0x21dd90u: goto label_21dd90;
        case 0x21dda4u: goto label_21dda4;
        case 0x21ddc0u: goto label_21ddc0;
        case 0x21ddd4u: goto label_21ddd4;
        case 0x21dde8u: goto label_21dde8;
        case 0x21ddfcu: goto label_21ddfc;
        case 0x21de30u: goto label_21de30;
        case 0x21de44u: goto label_21de44;
        case 0x21de5cu: goto label_21de5c;
        default: break;
    }

    ctx->pc = 0x21d890u;

    // 0x21d890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d89c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D89Cu;
    SET_GPR_U32(ctx, 31, 0x21D8A4u);
    ctx->pc = 0x21D8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D89Cu;
    // 0x21d8a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D89Cu, 0x21D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8A4u;
label_21d8a4:
    // 0x21d8a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d8a8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D8A8u;
    {
        const bool branch_taken_0x21d8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d8a8) {
            ctx->pc = 0x21D8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D8A8u;
            // 0x21d8ac: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D8B8u;
            goto label_21d8b8;
        }
    }
    ctx->pc = 0x21D8B0u;
    // 0x21d8b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D8B0u;
    {
        const bool branch_taken_0x21d8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D8B0u;
        // 0x21d8b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d8b0) {
            ctx->pc = 0x21D8E8u;
            goto label_21d8e8;
        }
    }
    ctx->pc = 0x21D8B8u;
label_21d8b8:
    // 0x21d8b8: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x21D8B8u;
    {
        const bool branch_taken_0x21d8b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d8b8) {
            ctx->pc = 0x21D954u;
            goto label_21d954;
        }
    }
    ctx->pc = 0x21D8C0u;
    // 0x21d8c0: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d8c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d8c4: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d8c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d8c8: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x21D8C8u;
    {
        const bool branch_taken_0x21d8c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d8c8) {
            ctx->pc = 0x21D954u;
            goto label_21d954;
        }
    }
    ctx->pc = 0x21D8D0u;
    // 0x21d8d0: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d8d4: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d8d8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d8d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d8dc: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d8dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d8e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d8e4: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d8e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d8e8:
    // 0x21d8e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D8E8u;
    SET_GPR_U32(ctx, 31, 0x21D8F0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D8E8u, 0x21D8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D8F0u;
label_21d8f0:
    // 0x21d8f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d8f4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D8F4u;
    {
        const bool branch_taken_0x21d8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d8f4) {
            ctx->pc = 0x21D904u;
            goto label_21d904;
        }
    }
    ctx->pc = 0x21D8FCu;
    // 0x21d8fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D8FCu;
    {
        const bool branch_taken_0x21d8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D8FCu;
        // 0x21d900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d8fc) {
            ctx->pc = 0x21D910u;
            goto label_21d910;
        }
    }
    ctx->pc = 0x21D904u;
label_21d904:
    // 0x21d904: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21D904u;
    {
        const bool branch_taken_0x21d904 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d904) {
            ctx->pc = 0x21D908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D904u;
            // 0x21d908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D910u;
            goto label_21d910;
        }
    }
    ctx->pc = 0x21D90Cu;
    // 0x21d90c: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x21d90cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_21d910:
    // 0x21d910: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21d910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21d914: 0x2c410021  sltiu       $at, $v0, 0x21
    ctx->pc = 0x21d914u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x21d918: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x21D918u;
    {
        const bool branch_taken_0x21d918 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d918) {
            ctx->pc = 0x21D94Cu;
            goto label_21d94c;
        }
    }
    ctx->pc = 0x21D920u;
    // 0x21d920: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21d920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x21d924: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21d924u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21d928: 0x24638ae0  addiu       $v1, $v1, -0x7520
    ctx->pc = 0x21d928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937312));
    // 0x21d92c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21d930: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21d930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d934: 0x400008  jr          $v0
    ctx->pc = 0x21D934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21D93Cu: goto label_21d93c;
            case 0x21D944u: goto label_21d944;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D934u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21D93Cu;
label_21d93c:
    // 0x21d93c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21D93Cu;
    {
        const bool branch_taken_0x21d93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D93Cu;
        // 0x21d940: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d93c) {
            ctx->pc = 0x21D95Cu;
            goto label_21d95c;
        }
    }
    ctx->pc = 0x21D944u;
label_21d944:
    // 0x21d944: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21D944u;
    {
        const bool branch_taken_0x21d944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D944u;
        // 0x21d948: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d944) {
            ctx->pc = 0x21D95Cu;
            goto label_21d95c;
        }
    }
    ctx->pc = 0x21D94Cu;
label_21d94c:
    // 0x21d94c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21D94Cu;
    {
        const bool branch_taken_0x21d94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D94Cu;
        // 0x21d950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d94c) {
            ctx->pc = 0x21D95Cu;
            goto label_21d95c;
        }
    }
    ctx->pc = 0x21D954u;
label_21d954:
    // 0x21d954: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x21D954u;
    {
        const bool branch_taken_0x21d954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D954u;
        // 0x21d958: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d954) {
            ctx->pc = 0x21D8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d8e8;
        }
    }
    ctx->pc = 0x21D95Cu;
label_21d95c:
    // 0x21d95c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d960: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d964: 0x3e00008  jr          $ra
    ctx->pc = 0x21D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D964u;
        // 0x21d968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D96Cu;
    // 0x21d96c: 0x0  nop
    ctx->pc = 0x21d96cu;
    // NOP
    // 0x21d970: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x21d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x21d974: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x21d974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21d978: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21d978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21d97c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21d97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x21d980: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21d980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d984: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d988: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21d988u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d98c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D98Cu;
    SET_GPR_U32(ctx, 31, 0x21D994u);
    ctx->pc = 0x21D990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D98Cu;
    // 0x21d990: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D98Cu, 0x21D994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D994u;
label_21d994:
    // 0x21d994: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d998: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D998u;
    {
        const bool branch_taken_0x21d998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d998) {
            ctx->pc = 0x21D9A8u;
            goto label_21d9a8;
        }
    }
    ctx->pc = 0x21D9A0u;
    // 0x21d9a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21D9A0u;
    {
        const bool branch_taken_0x21d9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D9A0u;
        // 0x21d9a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d9a0) {
            ctx->pc = 0x21D9DCu;
            goto label_21d9dc;
        }
    }
    ctx->pc = 0x21D9A8u;
label_21d9a8:
    // 0x21d9a8: 0x8f8483ac  lw          $a0, -0x7C54($gp)
    ctx->pc = 0x21d9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x21d9ac: 0x10800068  beqz        $a0, . + 4 + (0x68 << 2)
    ctx->pc = 0x21D9ACu;
    {
        const bool branch_taken_0x21d9ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d9ac) {
            ctx->pc = 0x21DB50u;
            goto label_21db50;
        }
    }
    ctx->pc = 0x21D9B4u;
    // 0x21d9b4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x21d9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x21d9b8: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d9b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d9bc: 0x10200064  beqz        $at, . + 4 + (0x64 << 2)
    ctx->pc = 0x21D9BCu;
    {
        const bool branch_taken_0x21d9bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d9bc) {
            ctx->pc = 0x21DB50u;
            goto label_21db50;
        }
    }
    ctx->pc = 0x21D9C4u;
    // 0x21d9c4: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d9c8: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d9c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d9cc: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d9ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d9d0: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d9d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d9d4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d9d8: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d9dc:
    // 0x21d9dc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D9DCu;
    SET_GPR_U32(ctx, 31, 0x21D9E4u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D9DCu, 0x21D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D9E4u;
label_21d9e4:
    // 0x21d9e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d9e8: 0x10430065  beq         $v0, $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x21D9E8u;
    {
        const bool branch_taken_0x21d9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21d9e8) {
            ctx->pc = 0x21DB80u;
            goto label_21db80;
        }
    }
    ctx->pc = 0x21D9F0u;
    // 0x21d9f0: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x21D9F0u;
    {
        const bool branch_taken_0x21d9f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d9f0) {
            ctx->pc = 0x21DB80u;
            goto label_21db80;
        }
    }
    ctx->pc = 0x21D9F8u;
    // 0x21d9f8: 0xa6130000  sh          $s3, 0x0($s0)
    ctx->pc = 0x21d9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x21d9fc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21d9fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21da00:
    // 0x21da00: 0x2112021  addu        $a0, $s0, $s1
    ctx->pc = 0x21da00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x21da04: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x21da04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x21da08: 0xa09104b1  sb          $s1, 0x4B1($a0)
    ctx->pc = 0x21da08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1201), (uint8_t)GPR_U32(ctx, 17));
    // 0x21da0c: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x21DA0Cu;
    {
        const bool branch_taken_0x21da0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DA0Cu;
        // 0x21da10: 0x248304b1  addiu       $v1, $a0, 0x4B1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1201));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21da0c) {
            ctx->pc = 0x21DB58u;
            goto label_21db58;
        }
    }
    ctx->pc = 0x21DA14u;
    // 0x21da14: 0x0  nop
    ctx->pc = 0x21da14u;
    // NOP
label_21da18:
    // 0x21da18: 0x322600ff  andi        $a2, $s1, 0xFF
    ctx->pc = 0x21da18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21da1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21da1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21da20: 0xc087300  jal         func_21CC00
    ctx->pc = 0x21DA20u;
    SET_GPR_U32(ctx, 31, 0x21DA28u);
    ctx->pc = 0x21DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA20u;
    // 0x21da24: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CC00u, 0x21DA20u, 0x21DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA28u;
label_21da28:
    // 0x21da28: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x21da28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21da2c: 0x2a220020  slti        $v0, $s1, 0x20
    ctx->pc = 0x21da2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21da30: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x21DA30u;
    {
        const bool branch_taken_0x21da30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da30) {
            ctx->pc = 0x21DA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21da00;
        }
    }
    ctx->pc = 0x21DA38u;
    // 0x21da38: 0xc085e28  jal         func_2178A0
    ctx->pc = 0x21DA38u;
    SET_GPR_U32(ctx, 31, 0x21DA40u);
    ctx->pc = 0x21DA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DA38u;
    // 0x21da3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2178A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2178A0u, 0x21DA38u, 0x21DA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DA40u;
label_21da40:
    // 0x21da40: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x21DA40u;
    {
        const bool branch_taken_0x21da40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21da40) {
            ctx->pc = 0x21DB68u;
            goto label_21db68;
        }
    }
    ctx->pc = 0x21DA48u;
    // 0x21da48: 0x2606004c  addiu       $a2, $s0, 0x4C
    ctx->pc = 0x21da48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x21da4c: 0x2405005b  addiu       $a1, $zero, 0x5B
    ctx->pc = 0x21da4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
label_21da50:
    // 0x21da50: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x21da50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21da54: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x21da54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x21da58: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x21da58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x21da5c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x21da5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x21da60: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x21da60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x21da64: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x21da64u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x21da68: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x21DA68u;
    {
        const bool branch_taken_0x21da68 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x21DA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DA68u;
        // 0x21da6c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21da68) {
            ctx->pc = 0x21DA50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21da50;
        }
    }
    ctx->pc = 0x21DA70u;
    // 0x21da70: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x21DA70u;
    {
        const bool branch_taken_0x21da70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21da70) {
            ctx->pc = 0x21DB68u;
            goto label_21db68;
        }
    }
    ctx->pc = 0x21DA78u;
label_21da78:
    // 0x21da78: 0x2a21010c  slti        $at, $s1, 0x10C
    ctx->pc = 0x21da78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)268) ? 1 : 0);
label_21da7c:
    // 0x21da7c: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x21DA7Cu;
    {
        const bool branch_taken_0x21da7c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da7c) {
            ctx->pc = 0x21DA9Cu;
            goto label_21da9c;
        }
    }
    ctx->pc = 0x21DA84u;
label_21da84:
    // 0x21da84: 0x2a2200ca  slti        $v0, $s1, 0xCA
    ctx->pc = 0x21da84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x21da88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21DA88u;
    {
        const bool branch_taken_0x21da88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21da88) {
            ctx->pc = 0x21DAA8u;
            goto label_21daa8;
        }
    }
    ctx->pc = 0x21DA90u;
    // 0x21da90: 0x2a2100db  slti        $at, $s1, 0xDB
    ctx->pc = 0x21da90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x21da94: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DA94u;
    {
        const bool branch_taken_0x21da94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21da94) {
            ctx->pc = 0x21DAA8u;
            goto label_21daa8;
        }
    }
    ctx->pc = 0x21DA9Cu;
label_21da9c:
    // 0x21da9c: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x21da9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x21daa0: 0xc0d123c  jal         func_3448F0
    ctx->pc = 0x21DAA0u;
    SET_GPR_U32(ctx, 31, 0x21DAA8u);
    ctx->pc = 0x21DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAA0u;
    // 0x21daa4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3448F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3448F0u, 0x21DAA0u, 0x21DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAA8u;
label_21daa8:
    // 0x21daa8: 0xc089d18  jal         func_227460
    ctx->pc = 0x21DAA8u;
    SET_GPR_U32(ctx, 31, 0x21DAB0u);
    ctx->pc = 0x21DAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DAA8u;
    // 0x21daac: 0xa613004c  sh          $s3, 0x4C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227460u, 0x21DAA8u, 0x21DAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAB0u;
label_21dab0:
    // 0x21dab0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dab4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21DAB4u;
    {
        const bool branch_taken_0x21dab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dab4) {
            ctx->pc = 0x21DAE0u;
            goto label_21dae0;
        }
    }
    ctx->pc = 0x21DABCu;
    // 0x21dabc: 0x24030125  addiu       $v1, $zero, 0x125
    ctx->pc = 0x21dabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x21dac0: 0x16230007  bne         $s1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21DAC0u;
    {
        const bool branch_taken_0x21dac0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dac0) {
            ctx->pc = 0x21DAE0u;
            goto label_21dae0;
        }
    }
    ctx->pc = 0x21DAC8u;
    // 0x21dac8: 0xc089b0c  jal         func_226C30
    ctx->pc = 0x21DAC8u;
    SET_GPR_U32(ctx, 31, 0x21DAD0u);
    ctx->pc = 0x226C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226C30u, 0x21DAC8u, 0x21DAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DAD0u;
label_21dad0:
    // 0x21dad0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21dad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dad4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dad8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21DAD8u;
    {
        const bool branch_taken_0x21dad8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dad8) {
            ctx->pc = 0x21DAF4u;
            goto label_21daf4;
        }
    }
    ctx->pc = 0x21DAE0u;
label_21dae0:
    // 0x21dae0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x21dae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x21dae4: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x21dae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x21dae8: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x21dae8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x21daec: 0x14640016  bne         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21DAECu;
    {
        const bool branch_taken_0x21daec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x21daec) {
            ctx->pc = 0x21DB48u;
            goto label_21db48;
        }
    }
    ctx->pc = 0x21DAF4u;
label_21daf4:
    // 0x21daf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21daf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21daf8:
    // 0x21daf8: 0x2062821  addu        $a1, $s0, $a2
    ctx->pc = 0x21daf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x21dafc: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x21dafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x21db00: 0xa0a60052  sb          $a2, 0x52($a1)
    ctx->pc = 0x21db00u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 82), (uint8_t)GPR_U32(ctx, 6));
    // 0x21db04: 0x24c40002  addiu       $a0, $a2, 0x2
    ctx->pc = 0x21db04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x21db08: 0xa0a30053  sb          $v1, 0x53($a1)
    ctx->pc = 0x21db08u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 83), (uint8_t)GPR_U32(ctx, 3));
    // 0x21db0c: 0xa0a40054  sb          $a0, 0x54($a1)
    ctx->pc = 0x21db0cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 84), (uint8_t)GPR_U32(ctx, 4));
    // 0x21db10: 0x24c30003  addiu       $v1, $a2, 0x3
    ctx->pc = 0x21db10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x21db14: 0xa0a30055  sb          $v1, 0x55($a1)
    ctx->pc = 0x21db14u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 85), (uint8_t)GPR_U32(ctx, 3));
    // 0x21db18: 0x24c40004  addiu       $a0, $a2, 0x4
    ctx->pc = 0x21db18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x21db1c: 0xa0a40056  sb          $a0, 0x56($a1)
    ctx->pc = 0x21db1cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 86), (uint8_t)GPR_U32(ctx, 4));
    // 0x21db20: 0x24c30005  addiu       $v1, $a2, 0x5
    ctx->pc = 0x21db20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x21db24: 0xa0a30057  sb          $v1, 0x57($a1)
    ctx->pc = 0x21db24u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 87), (uint8_t)GPR_U32(ctx, 3));
    // 0x21db28: 0x24c40006  addiu       $a0, $a2, 0x6
    ctx->pc = 0x21db28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x21db2c: 0x24c30007  addiu       $v1, $a2, 0x7
    ctx->pc = 0x21db2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x21db30: 0xa0a40058  sb          $a0, 0x58($a1)
    ctx->pc = 0x21db30u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x21db34: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x21db34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x21db38: 0xa0a30059  sb          $v1, 0x59($a1)
    ctx->pc = 0x21db38u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 89), (uint8_t)GPR_U32(ctx, 3));
    // 0x21db3c: 0x28c30020  slti        $v1, $a2, 0x20
    ctx->pc = 0x21db3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21db40: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x21DB40u;
    {
        const bool branch_taken_0x21db40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21db40) {
            ctx->pc = 0x21DAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21daf8;
        }
    }
    ctx->pc = 0x21DB48u;
label_21db48:
    // 0x21db48: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21DB48u;
    {
        const bool branch_taken_0x21db48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB48u;
        // 0x21db4c: 0xae000034  sw          $zero, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21db48) {
            ctx->pc = 0x21DB80u;
            goto label_21db80;
        }
    }
    ctx->pc = 0x21DB50u;
label_21db50:
    // 0x21db50: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x21DB50u;
    {
        const bool branch_taken_0x21db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB50u;
        // 0x21db54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21db50) {
            ctx->pc = 0x21D9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d9dc;
        }
    }
    ctx->pc = 0x21DB58u;
label_21db58:
    // 0x21db58: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x21db58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21db5c: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x21DB5Cu;
    {
        const bool branch_taken_0x21db5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB5Cu;
        // 0x21db60: 0xa08204a6  sb          $v0, 0x4A6($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1190), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21db5c) {
            ctx->pc = 0x21DA18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21da18;
        }
    }
    ctx->pc = 0x21DB64u;
    // 0x21db64: 0x0  nop
    ctx->pc = 0x21db64u;
    // NOP
label_21db68:
    // 0x21db68: 0x3271ffff  andi        $s1, $s3, 0xFFFF
    ctx->pc = 0x21db68u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x21db6c: 0x2a2200fc  slti        $v0, $s1, 0xFC
    ctx->pc = 0x21db6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x21db70: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x21DB70u;
    {
        const bool branch_taken_0x21db70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21db70) {
            ctx->pc = 0x21DA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21da84;
        }
    }
    ctx->pc = 0x21DB78u;
    // 0x21db78: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x21DB78u;
    {
        const bool branch_taken_0x21db78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB78u;
        // 0x21db7c: 0x2a21010c  slti        $at, $s1, 0x10C (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)268) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21db78) {
            ctx->pc = 0x21DA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21da7c;
        }
    }
    ctx->pc = 0x21DB80u;
label_21db80:
    // 0x21db80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21db80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21db84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21db84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21db88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21db88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21db8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21db8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21db90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21db90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21db94: 0x3e00008  jr          $ra
    ctx->pc = 0x21DB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DB94u;
        // 0x21db98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DB9Cu;
    // 0x21db9c: 0x0  nop
    ctx->pc = 0x21db9cu;
    // NOP
    // 0x21dba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21dba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21dba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21dba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21dba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21dba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21dbac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21dbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21dbb0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DBB0u;
    SET_GPR_U32(ctx, 31, 0x21DBB8u);
    ctx->pc = 0x21DBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DBB0u;
    // 0x21dbb4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DBB0u, 0x21DBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DBB8u;
label_21dbb8:
    // 0x21dbb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dbbc: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DBBCu;
    {
        const bool branch_taken_0x21dbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dbbc) {
            ctx->pc = 0x21DBC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DBBCu;
            // 0x21dbc0: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DBCCu;
            goto label_21dbcc;
        }
    }
    ctx->pc = 0x21DBC4u;
    // 0x21dbc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21DBC4u;
    {
        const bool branch_taken_0x21dbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DBC4u;
        // 0x21dbc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dbc4) {
            ctx->pc = 0x21DBE0u;
            goto label_21dbe0;
        }
    }
    ctx->pc = 0x21DBCCu;
label_21dbcc:
    // 0x21dbcc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DBCCu;
    {
        const bool branch_taken_0x21dbcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dbcc) {
            ctx->pc = 0x21DBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DBCCu;
            // 0x21dbd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DBE0u;
            goto label_21dbe0;
        }
    }
    ctx->pc = 0x21DBD4u;
    // 0x21dbd4: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21dbd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21dbd8: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21dbd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21dbdc: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21dbdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21dbe0:
    // 0x21dbe0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DBE0u;
    SET_GPR_U32(ctx, 31, 0x21DBE8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DBE0u, 0x21DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DBE8u;
label_21dbe8:
    // 0x21dbe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dbec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DBECu;
    {
        const bool branch_taken_0x21dbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dbec) {
            ctx->pc = 0x21DBFCu;
            goto label_21dbfc;
        }
    }
    ctx->pc = 0x21DBF4u;
    // 0x21dbf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21DBF4u;
    {
        const bool branch_taken_0x21dbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DBF4u;
        // 0x21dbf8: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dbf4) {
            ctx->pc = 0x21DC08u;
            goto label_21dc08;
        }
    }
    ctx->pc = 0x21DBFCu;
label_21dbfc:
    // 0x21dbfc: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21DBFCu;
    {
        const bool branch_taken_0x21dbfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dbfc) {
            ctx->pc = 0x21DC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DBFCu;
            // 0x21dc00: 0x641000ff  daddiu      $s0, $zero, 0xFF (Delay Slot)
            SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DC08u;
            goto label_21dc08;
        }
    }
    ctx->pc = 0x21DC04u;
    // 0x21dc04: 0x92100001  lbu         $s0, 0x1($s0)
    ctx->pc = 0x21dc04u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_21dc08:
    // 0x21dc08: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DC08u;
    SET_GPR_U32(ctx, 31, 0x21DC10u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DC08u, 0x21DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DC10u;
label_21dc10:
    // 0x21dc10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dc14: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DC14u;
    {
        const bool branch_taken_0x21dc14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dc14) {
            ctx->pc = 0x21DC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DC14u;
            // 0x21dc18: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DC24u;
            goto label_21dc24;
        }
    }
    ctx->pc = 0x21DC1Cu;
    // 0x21dc1c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21DC1Cu;
    {
        const bool branch_taken_0x21dc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DC1Cu;
        // 0x21dc20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dc1c) {
            ctx->pc = 0x21DC54u;
            goto label_21dc54;
        }
    }
    ctx->pc = 0x21DC24u;
label_21dc24:
    // 0x21dc24: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x21DC24u;
    {
        const bool branch_taken_0x21dc24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dc24) {
            ctx->pc = 0x21DCC4u;
            goto label_21dcc4;
        }
    }
    ctx->pc = 0x21DC2Cu;
    // 0x21dc2c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21dc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21dc30: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21dc30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21dc34: 0x10200023  beqz        $at, . + 4 + (0x23 << 2)
    ctx->pc = 0x21DC34u;
    {
        const bool branch_taken_0x21dc34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dc34) {
            ctx->pc = 0x21DCC4u;
            goto label_21dcc4;
        }
    }
    ctx->pc = 0x21DC3Cu;
    // 0x21dc3c: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21dc40: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21dc40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21dc44: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21dc44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21dc48: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21dc48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21dc4c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21dc50: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21dc50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21dc54:
    // 0x21dc54: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DC54u;
    SET_GPR_U32(ctx, 31, 0x21DC5Cu);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DC54u, 0x21DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DC5Cu;
label_21dc5c:
    // 0x21dc5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dc60: 0x5043001a  beql        $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x21DC60u;
    {
        const bool branch_taken_0x21dc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21dc60) {
            ctx->pc = 0x21DC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DC60u;
            // 0x21dc64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DCCCu;
            goto label_21dccc;
        }
    }
    ctx->pc = 0x21DC68u;
    // 0x21dc68: 0x52000018  beql        $s0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x21DC68u;
    {
        const bool branch_taken_0x21dc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dc68) {
            ctx->pc = 0x21DC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DC68u;
            // 0x21dc6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DCCCu;
            goto label_21dccc;
        }
    }
    ctx->pc = 0x21DC70u;
    // 0x21dc70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21dc74:
    // 0x21dc74: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x21dc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x21dc78: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x21dc78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21dc7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21dc80: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21dc80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21dc84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21dc88: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x21dc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x21dc8c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21dc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21dc90: 0x944201e4  lhu         $v0, 0x1E4($v0)
    ctx->pc = 0x21dc90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 484)));
    // 0x21dc94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DC94u;
    {
        const bool branch_taken_0x21dc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dc94) {
            ctx->pc = 0x21DCA8u;
            goto label_21dca8;
        }
    }
    ctx->pc = 0x21DC9Cu;
    // 0x21dc9c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x21dc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21dca0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x21dca0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dca4: 0x0  nop
    ctx->pc = 0x21dca4u;
    // NOP
label_21dca8:
    // 0x21dca8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x21dca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x21dcac: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21dcacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21dcb0: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x21dcb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21dcb4: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x21DCB4u;
    {
        const bool branch_taken_0x21dcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21dcb4) {
            ctx->pc = 0x21DC74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21dc74;
        }
    }
    ctx->pc = 0x21DCBCu;
    // 0x21dcbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21DCBCu;
    {
        const bool branch_taken_0x21dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DCBCu;
        // 0x21dcc0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dcbc) {
            ctx->pc = 0x21DCCCu;
            goto label_21dccc;
        }
    }
    ctx->pc = 0x21DCC4u;
label_21dcc4:
    // 0x21dcc4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x21DCC4u;
    {
        const bool branch_taken_0x21dcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DCC4u;
        // 0x21dcc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dcc4) {
            ctx->pc = 0x21DC54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21dc54;
        }
    }
    ctx->pc = 0x21DCCCu;
label_21dccc:
    // 0x21dccc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21dcccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21dcd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21dcd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21dcd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21dcd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21dcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x21DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DCD8u;
        // 0x21dcdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DCE0u;
label_21dce0:
    // 0x21dce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21dce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21dce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21dce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21dce8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21dce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21dcec: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DCECu;
    SET_GPR_U32(ctx, 31, 0x21DCF4u);
    ctx->pc = 0x21DCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DCECu;
    // 0x21dcf0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DCECu, 0x21DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DCF4u;
label_21dcf4:
    // 0x21dcf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dcf8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DCF8u;
    {
        const bool branch_taken_0x21dcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dcf8) {
            ctx->pc = 0x21DCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DCF8u;
            // 0x21dcfc: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DD08u;
            goto label_21dd08;
        }
    }
    ctx->pc = 0x21DD00u;
    // 0x21dd00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21DD00u;
    {
        const bool branch_taken_0x21dd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD00u;
        // 0x21dd04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd00) {
            ctx->pc = 0x21DD38u;
            goto label_21dd38;
        }
    }
    ctx->pc = 0x21DD08u;
label_21dd08:
    // 0x21dd08: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21DD08u;
    {
        const bool branch_taken_0x21dd08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dd08) {
            ctx->pc = 0x21DD68u;
            goto label_21dd68;
        }
    }
    ctx->pc = 0x21DD10u;
    // 0x21dd10: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21dd10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21dd14: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21dd14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21dd18: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x21DD18u;
    {
        const bool branch_taken_0x21dd18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dd18) {
            ctx->pc = 0x21DD68u;
            goto label_21dd68;
        }
    }
    ctx->pc = 0x21DD20u;
    // 0x21dd20: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21dd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21dd24: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21dd24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21dd28: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21dd28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21dd2c: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21dd2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21dd30: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21dd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21dd34: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21dd34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21dd38:
    // 0x21dd38: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DD38u;
    SET_GPR_U32(ctx, 31, 0x21DD40u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DD38u, 0x21DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD40u;
label_21dd40:
    // 0x21dd40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dd44: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DD44u;
    {
        const bool branch_taken_0x21dd44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dd44) {
            ctx->pc = 0x21DD54u;
            goto label_21dd54;
        }
    }
    ctx->pc = 0x21DD4Cu;
    // 0x21dd4c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21DD4Cu;
    {
        const bool branch_taken_0x21dd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD4Cu;
        // 0x21dd50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd4c) {
            ctx->pc = 0x21DD70u;
            goto label_21dd70;
        }
    }
    ctx->pc = 0x21DD54u;
label_21dd54:
    // 0x21dd54: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21DD54u;
    {
        const bool branch_taken_0x21dd54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21dd54) {
            ctx->pc = 0x21DD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DD54u;
            // 0x21dd58: 0x260201b8  addiu       $v0, $s0, 0x1B8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 440));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DD60u;
            goto label_21dd60;
        }
    }
    ctx->pc = 0x21DD5Cu;
    // 0x21dd5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21dd5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21dd60:
    // 0x21dd60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21DD60u;
    {
        const bool branch_taken_0x21dd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD60u;
        // 0x21dd64: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd60) {
            ctx->pc = 0x21DD74u;
            goto label_21dd74;
        }
    }
    ctx->pc = 0x21DD68u;
label_21dd68:
    // 0x21dd68: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x21DD68u;
    {
        const bool branch_taken_0x21dd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD68u;
        // 0x21dd6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd68) {
            ctx->pc = 0x21DD38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21dd38;
        }
    }
    ctx->pc = 0x21DD70u;
label_21dd70:
    // 0x21dd70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21dd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21dd74:
    // 0x21dd74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21dd74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21dd78: 0x3e00008  jr          $ra
    ctx->pc = 0x21DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD78u;
        // 0x21dd7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DD80u;
label_21dd80:
    // 0x21dd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21dd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21dd84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21dd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21dd88: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DD88u;
    SET_GPR_U32(ctx, 31, 0x21DD90u);
    ctx->pc = 0x21DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DD88u;
    // 0x21dd8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DD88u, 0x21DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DD90u;
label_21dd90:
    // 0x21dd90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dd90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21dd94: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DD94u;
    {
        const bool branch_taken_0x21dd94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21dd94) {
            ctx->pc = 0x21DD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DD94u;
            // 0x21dd98: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DDA4u;
            goto label_21dda4;
        }
    }
    ctx->pc = 0x21DD9Cu;
    // 0x21dd9c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21DD9Cu;
    {
        const bool branch_taken_0x21dd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DD9Cu;
        // 0x21dda0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21dd9c) {
            ctx->pc = 0x21DDB8u;
            goto label_21ddb8;
        }
    }
    ctx->pc = 0x21DDA4u;
label_21dda4:
    // 0x21dda4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x21DDA4u;
    {
        const bool branch_taken_0x21dda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21dda4) {
            ctx->pc = 0x21DDA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DDA4u;
            // 0x21dda8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DDB8u;
            goto label_21ddb8;
        }
    }
    ctx->pc = 0x21DDACu;
    // 0x21ddac: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21ddacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21ddb0: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21ddb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21ddb4: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21ddb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21ddb8:
    // 0x21ddb8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DDB8u;
    SET_GPR_U32(ctx, 31, 0x21DDC0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DDB8u, 0x21DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DDC0u;
label_21ddc0:
    // 0x21ddc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ddc4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DDC4u;
    {
        const bool branch_taken_0x21ddc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ddc4) {
            ctx->pc = 0x21DDD4u;
            goto label_21ddd4;
        }
    }
    ctx->pc = 0x21DDCCu;
    // 0x21ddcc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21DDCCu;
    {
        const bool branch_taken_0x21ddcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DDCCu;
        // 0x21ddd0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ddcc) {
            ctx->pc = 0x21DDE0u;
            goto label_21dde0;
        }
    }
    ctx->pc = 0x21DDD4u;
label_21ddd4:
    // 0x21ddd4: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21DDD4u;
    {
        const bool branch_taken_0x21ddd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ddd4) {
            ctx->pc = 0x21DDD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DDD4u;
            // 0x21ddd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DDE0u;
            goto label_21dde0;
        }
    }
    ctx->pc = 0x21DDDCu;
    // 0x21dddc: 0x26100bb4  addiu       $s0, $s0, 0xBB4
    ctx->pc = 0x21dddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2996));
label_21dde0:
    // 0x21dde0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DDE0u;
    SET_GPR_U32(ctx, 31, 0x21DDE8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DDE0u, 0x21DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DDE8u;
label_21dde8:
    // 0x21dde8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21dde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ddec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DDECu;
    {
        const bool branch_taken_0x21ddec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21ddec) {
            ctx->pc = 0x21DDFCu;
            goto label_21ddfc;
        }
    }
    ctx->pc = 0x21DDF4u;
    // 0x21ddf4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21DDF4u;
    {
        const bool branch_taken_0x21ddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DDF4u;
        // 0x21ddf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ddf4) {
            ctx->pc = 0x21DE0Cu;
            goto label_21de0c;
        }
    }
    ctx->pc = 0x21DDFCu;
label_21ddfc:
    // 0x21ddfc: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21DDFCu;
    {
        const bool branch_taken_0x21ddfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ddfc) {
            ctx->pc = 0x21DE08u;
            goto label_21de08;
        }
    }
    ctx->pc = 0x21DE04u;
    // 0x21de04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21de04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21de08:
    // 0x21de08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21de08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21de0c:
    // 0x21de0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21de0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21de10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21de10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21de14: 0x3e00008  jr          $ra
    ctx->pc = 0x21DE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE14u;
        // 0x21de18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DE1Cu;
    // 0x21de1c: 0x0  nop
    ctx->pc = 0x21de1cu;
    // NOP
    // 0x21de20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21de20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21de24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21de24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21de28: 0xc08a010  jal         func_228040
    ctx->pc = 0x21DE28u;
    SET_GPR_U32(ctx, 31, 0x21DE30u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21DE28u, 0x21DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DE30u;
label_21de30:
    // 0x21de30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21de30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21de34: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21DE34u;
    {
        const bool branch_taken_0x21de34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21de34) {
            ctx->pc = 0x21DE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DE34u;
            // 0x21de38: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DE44u;
            goto label_21de44;
        }
    }
    ctx->pc = 0x21DE3Cu;
    // 0x21de3c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21DE3Cu;
    {
        const bool branch_taken_0x21de3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE3Cu;
        // 0x21de40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de3c) {
            ctx->pc = 0x21DE5Cu;
            goto label_21de5c;
        }
    }
    ctx->pc = 0x21DE44u;
label_21de44:
    // 0x21de44: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x21DE44u;
    {
        const bool branch_taken_0x21de44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21de44) {
            ctx->pc = 0x21DE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21DE44u;
            // 0x21de48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21DE5Cu;
            goto label_21de5c;
        }
    }
    ctx->pc = 0x21DE4Cu;
    // 0x21de4c: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21de4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21de50: 0x342128b4  ori         $at, $at, 0x28B4
    ctx->pc = 0x21de50u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10420);
    // 0x21de54: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21DE54u;
    {
        const bool branch_taken_0x21de54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE54u;
        // 0x21de58: 0x411021  addu        $v0, $v0, $at (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21de54) {
            ctx->pc = 0x21DE5Cu;
            goto label_21de5c;
        }
    }
    ctx->pc = 0x21DE5Cu;
label_21de5c:
    // 0x21de5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21de5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21de60: 0x3e00008  jr          $ra
    ctx->pc = 0x21DE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DE60u;
        // 0x21de64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DE68u;
    // 0x21de68: 0x0  nop
    ctx->pc = 0x21de68u;
    // NOP
    // 0x21de6c: 0x0  nop
    ctx->pc = 0x21de6cu;
    // NOP
    ctx->pc = 0x21de70u;
}
