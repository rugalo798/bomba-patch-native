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

// Function: sub_001EE3F0
// Address: 0x1ee3f0 - 0x1ee510
void sub_001EE3F0_0x1ee3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE3F0_0x1ee3f0");
#endif

    switch (ctx->pc) {
        case 0x1ee40cu: goto label_1ee40c;
        case 0x1ee420u: goto label_1ee420;
        case 0x1ee430u: goto label_1ee430;
        case 0x1ee450u: goto label_1ee450;
        case 0x1ee458u: goto label_1ee458;
        case 0x1ee4a0u: goto label_1ee4a0;
        case 0x1ee4a8u: goto label_1ee4a8;
        case 0x1ee4bcu: goto label_1ee4bc;
        case 0x1ee4c4u: goto label_1ee4c4;
        case 0x1ee4ccu: goto label_1ee4cc;
        case 0x1ee4d4u: goto label_1ee4d4;
        case 0x1ee4e8u: goto label_1ee4e8;
        case 0x1ee4f8u: goto label_1ee4f8;
        default: break;
    }

    ctx->pc = 0x1ee3f0u;

    // 0x1ee3f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ee3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ee3f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ee3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ee3f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee3fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee400: 0x8f909c80  lw          $s0, -0x6380($gp)
    ctx->pc = 0x1ee400u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
    // 0x1ee404: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1EE404u;
    {
        const bool branch_taken_0x1ee404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee404) {
            ctx->pc = 0x1EE4CCu;
            goto label_1ee4cc;
        }
    }
    ctx->pc = 0x1EE40Cu;
label_1ee40c:
    // 0x1ee40c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1ee40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ee410: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE410u;
    {
        const bool branch_taken_0x1ee410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1ee410) {
            ctx->pc = 0x1EE420u;
            goto label_1ee420;
        }
    }
    ctx->pc = 0x1EE418u;
    // 0x1ee418: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EE418u;
    {
        const bool branch_taken_0x1ee418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee418) {
            ctx->pc = 0x1EE430u;
            goto label_1ee430;
        }
    }
    ctx->pc = 0x1EE420u;
label_1ee420:
    // 0x1ee420: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x1ee420u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ee424: 0x1600fff9  bnez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EE424u;
    {
        const bool branch_taken_0x1ee424 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee424) {
            ctx->pc = 0x1EE40Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee40c;
        }
    }
    ctx->pc = 0x1EE42Cu;
    // 0x1ee42c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ee42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee430:
    // 0x1ee430: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1EE430u;
    {
        const bool branch_taken_0x1ee430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee430) {
            ctx->pc = 0x1EE4F8u;
            goto label_1ee4f8;
        }
    }
    ctx->pc = 0x1EE438u;
    // 0x1ee438: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EE438u;
    {
        const bool branch_taken_0x1ee438 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee438) {
            ctx->pc = 0x1EE470u;
            goto label_1ee470;
        }
    }
    ctx->pc = 0x1EE440u;
    // 0x1ee440: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1ee440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1ee444: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1EE444u;
    {
        const bool branch_taken_0x1ee444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee444) {
            ctx->pc = 0x1EE470u;
            goto label_1ee470;
        }
    }
    ctx->pc = 0x1EE44Cu;
    // 0x1ee44c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1ee44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1ee450:
    // 0x1ee450: 0xc07b640  jal         func_1ED900
    ctx->pc = 0x1EE450u;
    SET_GPR_U32(ctx, 31, 0x1EE458u);
    ctx->pc = 0x1EE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE450u;
    // 0x1ee454: 0x8c91000c  lw          $s1, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED900u, 0x1EE450u, 0x1EE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE458u;
label_1ee458:
    // 0x1ee458: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ee458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee45c: 0x0  nop
    ctx->pc = 0x1ee45cu;
    // NOP
    // 0x1ee460: 0x0  nop
    ctx->pc = 0x1ee460u;
    // NOP
    // 0x1ee464: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EE464u;
    {
        const bool branch_taken_0x1ee464 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee464) {
            ctx->pc = 0x1EE450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee450;
        }
    }
    ctx->pc = 0x1EE46Cu;
    // 0x1ee46c: 0x0  nop
    ctx->pc = 0x1ee46cu;
    // NOP
label_1ee470:
    // 0x1ee470: 0x8f829c80  lw          $v0, -0x6380($gp)
    ctx->pc = 0x1ee470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941824)));
    // 0x1ee474: 0x10500017  beq         $v0, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EE474u;
    {
        const bool branch_taken_0x1ee474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1ee474) {
            ctx->pc = 0x1EE4D4u;
            goto label_1ee4d4;
        }
    }
    ctx->pc = 0x1EE47Cu;
    // 0x1ee47c: 0x8f829c84  lw          $v0, -0x637C($gp)
    ctx->pc = 0x1ee47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941828)));
    // 0x1ee480: 0x10500019  beq         $v0, $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EE480u;
    {
        const bool branch_taken_0x1ee480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1ee480) {
            ctx->pc = 0x1EE4E8u;
            goto label_1ee4e8;
        }
    }
    ctx->pc = 0x1EE488u;
    // 0x1ee488: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1ee488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee48c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ee48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ee490: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1ee490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1ee494: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1ee494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ee498: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ee498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee49c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1ee49cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1ee4a0:
    // 0x1ee4a0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EE4A0u;
    SET_GPR_U32(ctx, 31, 0x1EE4A8u);
    ctx->pc = 0x1EE4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE4A0u;
    // 0x1ee4a4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EE4A0u, 0x1EE4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE4A8u;
label_1ee4a8:
    // 0x1ee4a8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1ee4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1ee4ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE4ACu;
    {
        const bool branch_taken_0x1ee4ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee4ac) {
            ctx->pc = 0x1EE4BCu;
            goto label_1ee4bc;
        }
    }
    ctx->pc = 0x1EE4B4u;
    // 0x1ee4b4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EE4B4u;
    SET_GPR_U32(ctx, 31, 0x1EE4BCu);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EE4B4u, 0x1EE4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE4BCu;
label_1ee4bc:
    // 0x1ee4bc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EE4BCu;
    SET_GPR_U32(ctx, 31, 0x1EE4C4u);
    ctx->pc = 0x1EE4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE4BCu;
    // 0x1ee4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EE4BCu, 0x1EE4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE4C4u;
label_1ee4c4:
    // 0x1ee4c4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1EE4C4u;
    {
        const bool branch_taken_0x1ee4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4C4u;
        // 0x1ee4c8: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4c4) {
            ctx->pc = 0x1EE4FCu;
            goto label_1ee4fc;
        }
    }
    ctx->pc = 0x1EE4CCu;
label_1ee4cc:
    // 0x1ee4cc: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x1EE4CCu;
    {
        const bool branch_taken_0x1ee4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4CCu;
        // 0x1ee4d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4cc) {
            ctx->pc = 0x1EE430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee430;
        }
    }
    ctx->pc = 0x1EE4D4u;
label_1ee4d4:
    // 0x1ee4d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ee4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ee4d8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1EE4D8u;
    {
        const bool branch_taken_0x1ee4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4D8u;
        // 0x1ee4dc: 0xaf829c80  sw          $v0, -0x6380($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4d8) {
            ctx->pc = 0x1EE4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee4a0;
        }
    }
    ctx->pc = 0x1EE4E0u;
    // 0x1ee4e0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EE4E0u;
    {
        const bool branch_taken_0x1ee4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4E0u;
        // 0x1ee4e4: 0xaf809c84  sw          $zero, -0x637C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941828), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4e0) {
            ctx->pc = 0x1EE4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee4a0;
        }
    }
    ctx->pc = 0x1EE4E8u;
label_1ee4e8:
    // 0x1ee4e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ee4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee4ec: 0xaf829c84  sw          $v0, -0x637C($gp)
    ctx->pc = 0x1ee4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941828), GPR_U32(ctx, 2));
    // 0x1ee4f0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1EE4F0u;
    {
        const bool branch_taken_0x1ee4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE4F0u;
        // 0x1ee4f4: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee4f0) {
            ctx->pc = 0x1EE4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee4a0;
        }
    }
    ctx->pc = 0x1EE4F8u;
label_1ee4f8:
    // 0x1ee4f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ee4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ee4fc:
    // 0x1ee4fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee504: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE504u;
        // 0x1ee508: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE50Cu;
    // 0x1ee50c: 0x0  nop
    ctx->pc = 0x1ee50cu;
    // NOP
    ctx->pc = 0x1ee510u;
}
