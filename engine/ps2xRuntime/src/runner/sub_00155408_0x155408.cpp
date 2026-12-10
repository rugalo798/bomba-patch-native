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

// Function: sub_00155408
// Address: 0x155408 - 0x155530
void sub_00155408_0x155408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155408_0x155408");
#endif

    switch (ctx->pc) {
        case 0x155438u: goto label_155438;
        case 0x155480u: goto label_155480;
        case 0x155488u: goto label_155488;
        case 0x155504u: goto label_155504;
        default: break;
    }

    ctx->pc = 0x155408u;

    // 0x155408: 0x3c087fff  lui         $t0, 0x7FFF
    ctx->pc = 0x155408u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32767 << 16));
    // 0x15540c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x15540cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x155410: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x155410u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x155414: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x155414u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x155418: 0x18a00012  blez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x155418u;
    {
        const bool branch_taken_0x155418 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x15541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155418u;
        // 0x15541c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155418) {
            ctx->pc = 0x155464u;
            goto label_155464;
        }
    }
    ctx->pc = 0x155420u;
    // 0x155420: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x155420u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x155424: 0x54490004  bnel        $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x155424u;
    {
        const bool branch_taken_0x155424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x155424) {
            ctx->pc = 0x155428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155424u;
            // 0x155428: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155438u;
            goto label_155438;
        }
    }
    ctx->pc = 0x15542Cu;
    // 0x15542c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x15542Cu;
    {
        const bool branch_taken_0x15542c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15542Cu;
        // 0x155430: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15542c) {
            ctx->pc = 0x155464u;
            goto label_155464;
        }
    }
    ctx->pc = 0x155434u;
    // 0x155434: 0x0  nop
    ctx->pc = 0x155434u;
    // NOP
label_155438:
    // 0x155438: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x155438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x15543c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15543Cu;
    {
        const bool branch_taken_0x15543c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15543Cu;
        // 0x155440: 0x871821  addu        $v1, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15543c) {
            ctx->pc = 0x155464u;
            goto label_155464;
        }
    }
    ctx->pc = 0x155444u;
    // 0x155444: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x155444u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x155448: 0x0  nop
    ctx->pc = 0x155448u;
    // NOP
    // 0x15544c: 0x0  nop
    ctx->pc = 0x15544cu;
    // NOP
    // 0x155450: 0x0  nop
    ctx->pc = 0x155450u;
    // NOP
    // 0x155454: 0x5449fff8  bnel        $v0, $t1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x155454u;
    {
        const bool branch_taken_0x155454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x155454) {
            ctx->pc = 0x155458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155454u;
            // 0x155458: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_155438;
        }
    }
    ctx->pc = 0x15545Cu;
    // 0x15545c: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x15545cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x155460: 0xe2400b  movn        $t0, $a3, $v0
    ctx->pc = 0x155460u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
label_155464:
    // 0x155464: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x155464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x155468: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x155468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15546c: 0x51020004  beql        $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15546Cu;
    {
        const bool branch_taken_0x15546c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        if (branch_taken_0x15546c) {
            ctx->pc = 0x155470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15546Cu;
            // 0x155470: 0xa4c00000  sh          $zero, 0x0($a2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155480u;
            goto label_155480;
        }
    }
    ctx->pc = 0x155474u;
    // 0x155474: 0xa4c80000  sh          $t0, 0x0($a2)
    ctx->pc = 0x155474u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x155478: 0x3e00008  jr          $ra
    ctx->pc = 0x155478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155478u;
        // 0x15547c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155480u;
label_155480:
    // 0x155480: 0x3e00008  jr          $ra
    ctx->pc = 0x155480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155480u;
        // 0x155484: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155488u;
label_155488:
    // 0x155488: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x155488u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15548c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15548cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x155490: 0x29030010  slti        $v1, $t0, 0x10
    ctx->pc = 0x155490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x155494: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x155494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x155498: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x155498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15549c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x15549cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1554a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1554a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1554a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1554a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1554a8: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1554A8u;
    {
        const bool branch_taken_0x1554a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1554ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1554A8u;
        // 0x1554ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1554a8) {
            ctx->pc = 0x155518u;
            goto label_155518;
        }
    }
    ctx->pc = 0x1554B0u;
    // 0x1554b0: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x1554b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1554b4: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x1554b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1554b8: 0x90e40001  lbu         $a0, 0x1($a3)
    ctx->pc = 0x1554b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1554bc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1554bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1554c0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1554c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1554c4: 0x14850015  bne         $a0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1554C4u;
    {
        const bool branch_taken_0x1554c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x1554C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1554C4u;
        // 0x1554c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1554c4) {
            ctx->pc = 0x15551Cu;
            goto label_15551c;
        }
    }
    ctx->pc = 0x1554CCu;
    // 0x1554cc: 0x90e30002  lbu         $v1, 0x2($a3)
    ctx->pc = 0x1554ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1554d0: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x1554d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1554d4: 0x90e40003  lbu         $a0, 0x3($a3)
    ctx->pc = 0x1554d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x1554d8: 0xa8282a  slt         $a1, $a1, $t0
    ctx->pc = 0x1554d8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1554dc: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x1554dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x1554e0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1554e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1554e4: 0x2464fffe  addiu       $a0, $v1, -0x2
    ctx->pc = 0x1554e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1554e8: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1554e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1554ec: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1554ECu;
    {
        const bool branch_taken_0x1554ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1554F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1554ECu;
        // 0x1554f0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1554ec) {
            ctx->pc = 0x155518u;
            goto label_155518;
        }
    }
    ctx->pc = 0x1554F4u;
    // 0x1554f4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1554f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1554f8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1554f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1554fc: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x1554FCu;
    SET_GPR_U32(ctx, 31, 0x155504u);
    ctx->pc = 0x155500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1554FCu;
    // 0x155500: 0x24a59df8  addiu       $a1, $a1, -0x6208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x1554FCu, 0x155504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155504u;
label_155504:
    // 0x155504: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x155504u;
    {
        const bool branch_taken_0x155504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x155508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155504u;
        // 0x155508: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155504) {
            ctx->pc = 0x155518u;
            goto label_155518;
        }
    }
    ctx->pc = 0x15550Cu;
    // 0x15550c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x15550Cu;
    {
        const bool branch_taken_0x15550c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x15550c) {
            ctx->pc = 0x155510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15550Cu;
            // 0x155510: 0xa6300000  sh          $s0, 0x0($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x155514u;
            goto label_155514;
        }
    }
    ctx->pc = 0x155514u;
label_155514:
    // 0x155514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x155514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_155518:
    // 0x155518: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x155518u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15551c:
    // 0x15551c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15551cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x155520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x155520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x155524: 0x3e00008  jr          $ra
    ctx->pc = 0x155524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155524u;
        // 0x155528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15552Cu;
    // 0x15552c: 0x0  nop
    ctx->pc = 0x15552cu;
    // NOP
    ctx->pc = 0x155530u;
}
