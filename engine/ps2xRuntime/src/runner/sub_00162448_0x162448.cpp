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

// Function: sub_00162448
// Address: 0x162448 - 0x1624f8
void sub_00162448_0x162448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162448_0x162448");
#endif

    switch (ctx->pc) {
        case 0x162448u: goto label_162448;
        case 0x16244cu: goto label_16244c;
        case 0x162450u: goto label_162450;
        case 0x162454u: goto label_162454;
        case 0x162458u: goto label_162458;
        case 0x16245cu: goto label_16245c;
        case 0x162460u: goto label_162460;
        case 0x162464u: goto label_162464;
        case 0x162468u: goto label_162468;
        case 0x16246cu: goto label_16246c;
        case 0x162470u: goto label_162470;
        case 0x162474u: goto label_162474;
        case 0x162478u: goto label_162478;
        case 0x16247cu: goto label_16247c;
        case 0x162480u: goto label_162480;
        case 0x162484u: goto label_162484;
        case 0x162488u: goto label_162488;
        case 0x16248cu: goto label_16248c;
        case 0x162490u: goto label_162490;
        case 0x162494u: goto label_162494;
        case 0x162498u: goto label_162498;
        case 0x16249cu: goto label_16249c;
        case 0x1624a0u: goto label_1624a0;
        case 0x1624a4u: goto label_1624a4;
        case 0x1624a8u: goto label_1624a8;
        case 0x1624acu: goto label_1624ac;
        case 0x1624b0u: goto label_1624b0;
        case 0x1624b4u: goto label_1624b4;
        case 0x1624b8u: goto label_1624b8;
        case 0x1624bcu: goto label_1624bc;
        case 0x1624c0u: goto label_1624c0;
        case 0x1624c4u: goto label_1624c4;
        case 0x1624c8u: goto label_1624c8;
        case 0x1624ccu: goto label_1624cc;
        case 0x1624d0u: goto label_1624d0;
        case 0x1624d4u: goto label_1624d4;
        case 0x1624d8u: goto label_1624d8;
        case 0x1624dcu: goto label_1624dc;
        case 0x1624e0u: goto label_1624e0;
        case 0x1624e4u: goto label_1624e4;
        case 0x1624e8u: goto label_1624e8;
        case 0x1624ecu: goto label_1624ec;
        case 0x1624f0u: goto label_1624f0;
        case 0x1624f4u: goto label_1624f4;
        default: break;
    }

    ctx->pc = 0x162448u;

label_162448:
    // 0x162448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_16244c:
    // 0x16244c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16244cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_162450:
    // 0x162450: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_162454:
    // 0x162454: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_162458:
    if (ctx->pc == 0x162458u) {
        ctx->pc = 0x162458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162454u;
        // 0x162458: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16245Cu;
        goto label_16245c;
    }
    ctx->pc = 0x162454u;
    {
        const bool branch_taken_0x162454 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x162458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162454u;
        // 0x162458: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162454) {
            ctx->pc = 0x162470u;
            goto label_162470;
        }
    }
    ctx->pc = 0x16245Cu;
label_16245c:
    // 0x16245c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16245cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_162460:
    // 0x162460: 0xc055a16  jal         func_156858
label_162464:
    if (ctx->pc == 0x162464u) {
        ctx->pc = 0x162464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162460u;
        // 0x162464: 0x2484aeb8  addiu       $a0, $a0, -0x5148 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162468u;
        goto label_162468;
    }
    ctx->pc = 0x162460u;
    SET_GPR_U32(ctx, 31, 0x162468u);
    ctx->pc = 0x162464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162460u;
    // 0x162464: 0x2484aeb8  addiu       $a0, $a0, -0x5148 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x162460u, 0x162468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162468u;
label_162468:
    // 0x162468: 0x1000000e  b           . + 4 + (0xE << 2)
label_16246c:
    if (ctx->pc == 0x16246Cu) {
        ctx->pc = 0x16246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162468u;
        // 0x16246c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x162470u;
        goto label_162470;
    }
    ctx->pc = 0x162468u;
    {
        const bool branch_taken_0x162468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162468u;
        // 0x16246c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162468) {
            ctx->pc = 0x1624A4u;
            goto label_1624a4;
        }
    }
    ctx->pc = 0x162470u;
label_162470:
    // 0x162470: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x162470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_162474:
    // 0x162474: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_162478:
    if (ctx->pc == 0x162478u) {
        ctx->pc = 0x162478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162474u;
        // 0x162478: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16247Cu;
        goto label_16247c;
    }
    ctx->pc = 0x162474u;
    {
        const bool branch_taken_0x162474 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x162478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162474u;
        // 0x162478: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162474) {
            ctx->pc = 0x1624A0u;
            goto label_1624a0;
        }
    }
    ctx->pc = 0x16247Cu;
label_16247c:
    // 0x16247c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x16247cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_162480:
    // 0x162480: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x162480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_162484:
    // 0x162484: 0x40f809  jalr        $v0
label_162488:
    if (ctx->pc == 0x162488u) {
        ctx->pc = 0x162488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162484u;
        // 0x162488: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16248Cu;
        goto label_16248c;
    }
    ctx->pc = 0x162484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16248Cu);
        ctx->pc = 0x162488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162484u;
        // 0x162488: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162484u, 0x16248Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16248Cu;
label_16248c:
    // 0x16248c: 0x8603003e  lh          $v1, 0x3E($s0)
    ctx->pc = 0x16248cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 62)));
label_162490:
    // 0x162490: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x162490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
label_162494:
    // 0x162494: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x162494u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_162498:
    // 0x162498: 0x10000002  b           . + 4 + (0x2 << 2)
label_16249c:
    if (ctx->pc == 0x16249Cu) {
        ctx->pc = 0x16249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162498u;
        // 0x16249c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1624A0u;
        goto label_1624a0;
    }
    ctx->pc = 0x162498u;
    {
        const bool branch_taken_0x162498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162498u;
        // 0x16249c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x162498) {
            ctx->pc = 0x1624A4u;
            goto label_1624a4;
        }
    }
    ctx->pc = 0x1624A0u;
label_1624a0:
    // 0x1624a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1624a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1624a4:
    // 0x1624a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1624a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1624a8:
    // 0x1624a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1624a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1624ac:
    // 0x1624ac: 0x3e00008  jr          $ra
label_1624b0:
    if (ctx->pc == 0x1624B0u) {
        ctx->pc = 0x1624B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624ACu;
        // 0x1624b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1624B4u;
        goto label_1624b4;
    }
    ctx->pc = 0x1624ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1624B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624ACu;
        // 0x1624b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1624ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1624B4u;
label_1624b4:
    // 0x1624b4: 0x0  nop
    ctx->pc = 0x1624b4u;
    // NOP
label_1624b8:
    // 0x1624b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1624b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1624bc:
    // 0x1624bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1624bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1624c0:
    // 0x1624c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1624c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1624c4:
    // 0x1624c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1624c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1624c8:
    // 0x1624c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1624c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1624cc:
    // 0x1624cc: 0xc0554a6  jal         func_155298
label_1624d0:
    if (ctx->pc == 0x1624D0u) {
        ctx->pc = 0x1624D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624CCu;
        // 0x1624d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1624D4u;
        goto label_1624d4;
    }
    ctx->pc = 0x1624CCu;
    SET_GPR_U32(ctx, 31, 0x1624D4u);
    ctx->pc = 0x1624D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624CCu;
    // 0x1624d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1624CCu, 0x1624D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624D4u;
label_1624d4:
    // 0x1624d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1624d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1624d8:
    // 0x1624d8: 0xc05893e  jal         func_1624F8
label_1624dc:
    if (ctx->pc == 0x1624DCu) {
        ctx->pc = 0x1624DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624D8u;
        // 0x1624dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1624E0u;
        goto label_1624e0;
    }
    ctx->pc = 0x1624D8u;
    SET_GPR_U32(ctx, 31, 0x1624E0u);
    ctx->pc = 0x1624DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624D8u;
    // 0x1624dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1624F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1624F8u, 0x1624D8u, 0x1624E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1624E0u;
label_1624e0:
    // 0x1624e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1624e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1624e4:
    // 0x1624e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1624e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1624e8:
    // 0x1624e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1624e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1624ec:
    // 0x1624ec: 0x80554a8  j           func_1552A0
label_1624f0:
    if (ctx->pc == 0x1624F0u) {
        ctx->pc = 0x1624F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1624ECu;
        // 0x1624f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1624F4u;
        goto label_1624f4;
    }
    ctx->pc = 0x1624ECu;
    ctx->pc = 0x1624F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1624ECu;
    // 0x1624f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1624F4u;
label_1624f4:
    // 0x1624f4: 0x0  nop
    ctx->pc = 0x1624f4u;
    // NOP
    ctx->pc = 0x1624f8u;
}
