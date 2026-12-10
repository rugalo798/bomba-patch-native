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

// Function: sub_00307340
// Address: 0x307340 - 0x307480
void sub_00307340_0x307340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307340_0x307340");
#endif

    switch (ctx->pc) {
        case 0x30735cu: goto label_30735c;
        case 0x307388u: goto label_307388;
        case 0x307398u: goto label_307398;
        case 0x3073b8u: goto label_3073b8;
        case 0x3073c0u: goto label_3073c0;
        case 0x307408u: goto label_307408;
        case 0x307410u: goto label_307410;
        case 0x307418u: goto label_307418;
        case 0x307458u: goto label_307458;
        case 0x307464u: goto label_307464;
        default: break;
    }

    ctx->pc = 0x307340u;

    // 0x307340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x307340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x307344: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x307344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x307348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x307348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30734c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30734cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x307350: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x307350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307354: 0xc0c262c  jal         func_3098B0
    ctx->pc = 0x307354u;
    SET_GPR_U32(ctx, 31, 0x30735Cu);
    ctx->pc = 0x307358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307354u;
    // 0x307358: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3098B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3098B0u, 0x307354u, 0x30735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30735Cu;
label_30735c:
    // 0x30735c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x30735Cu;
    {
        const bool branch_taken_0x30735c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30735c) {
            ctx->pc = 0x307360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30735Cu;
            // 0x307360: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307398u;
            goto label_307398;
        }
    }
    ctx->pc = 0x307364u;
    // 0x307364: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x307364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x307368: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x307368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x30736c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30736Cu;
    {
        const bool branch_taken_0x30736c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30736c) {
            ctx->pc = 0x307388u;
            goto label_307388;
        }
    }
    ctx->pc = 0x307374u;
    // 0x307374: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x307374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x307378: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x307378u;
    {
        const bool branch_taken_0x307378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307378) {
            ctx->pc = 0x307388u;
            goto label_307388;
        }
    }
    ctx->pc = 0x307380u;
    // 0x307380: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x307380u;
    {
        const bool branch_taken_0x307380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307380u;
        // 0x307384: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307380) {
            ctx->pc = 0x307458u;
            goto label_307458;
        }
    }
    ctx->pc = 0x307388u;
label_307388:
    // 0x307388: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x307388u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x30738c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30738Cu;
    {
        const bool branch_taken_0x30738c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30738c) {
            ctx->pc = 0x307398u;
            goto label_307398;
        }
    }
    ctx->pc = 0x307394u;
    // 0x307394: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x307394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_307398:
    // 0x307398: 0x1200002d  beqz        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x307398u;
    {
        const bool branch_taken_0x307398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x307398) {
            ctx->pc = 0x307450u;
            goto label_307450;
        }
    }
    ctx->pc = 0x3073A0u;
    // 0x3073a0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x3073a0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3073a4: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x3073a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3073a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3073a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3073ac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x3073acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3073b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3073b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3073b4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3073b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3073b8:
    // 0x3073b8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3073b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3073bc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3073bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3073c0:
    // 0x3073c0: 0x95270a5c  lhu         $a3, 0xA5C($t1)
    ctx->pc = 0x3073c0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 2652)));
    // 0x3073c4: 0x95420036  lhu         $v0, 0x36($t2)
    ctx->pc = 0x3073c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 54)));
    // 0x3073c8: 0x14e20015  bne         $a3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3073C8u;
    {
        const bool branch_taken_0x3073c8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x3073CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3073C8u;
        // 0x3073cc: 0x25280a5c  addiu       $t0, $t1, 0xA5C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 2652));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3073c8) {
            ctx->pc = 0x307420u;
            goto label_307420;
        }
    }
    ctx->pc = 0x3073D0u;
    // 0x3073d0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x3073d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x3073d4: 0x10460010  beq         $v0, $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x3073D4u;
    {
        const bool branch_taken_0x3073d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x3073d4) {
            ctx->pc = 0x307418u;
            goto label_307418;
        }
    }
    ctx->pc = 0x3073DCu;
    // 0x3073dc: 0x1045000c  beq         $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3073DCu;
    {
        const bool branch_taken_0x3073dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x3073dc) {
            ctx->pc = 0x307410u;
            goto label_307410;
        }
    }
    ctx->pc = 0x3073E4u;
    // 0x3073e4: 0x10440008  beq         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3073E4u;
    {
        const bool branch_taken_0x3073e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x3073e4) {
            ctx->pc = 0x307408u;
            goto label_307408;
        }
    }
    ctx->pc = 0x3073ECu;
    // 0x3073ec: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3073ECu;
    {
        const bool branch_taken_0x3073ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3073ec) {
            ctx->pc = 0x307400u;
            goto label_307400;
        }
    }
    ctx->pc = 0x3073F4u;
    // 0x3073f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3073F4u;
    {
        const bool branch_taken_0x3073f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3073f4) {
            ctx->pc = 0x307420u;
            goto label_307420;
        }
    }
    ctx->pc = 0x3073FCu;
    // 0x3073fc: 0x0  nop
    ctx->pc = 0x3073fcu;
    // NOP
label_307400:
    // 0x307400: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x307400u;
    {
        const bool branch_taken_0x307400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307400u;
        // 0x307404: 0xad040008  sw          $a0, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307400) {
            ctx->pc = 0x307420u;
            goto label_307420;
        }
    }
    ctx->pc = 0x307408u;
label_307408:
    // 0x307408: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x307408u;
    {
        const bool branch_taken_0x307408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307408u;
        // 0x30740c: 0xad050008  sw          $a1, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307408) {
            ctx->pc = 0x307420u;
            goto label_307420;
        }
    }
    ctx->pc = 0x307410u;
label_307410:
    // 0x307410: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x307410u;
    {
        const bool branch_taken_0x307410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307410u;
        // 0x307414: 0xad060008  sw          $a2, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307410) {
            ctx->pc = 0x307420u;
            goto label_307420;
        }
    }
    ctx->pc = 0x307418u;
label_307418:
    // 0x307418: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x307418u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
    // 0x30741c: 0x0  nop
    ctx->pc = 0x30741cu;
    // NOP
label_307420:
    // 0x307420: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x307420u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x307424: 0x29620004  slti        $v0, $t3, 0x4
    ctx->pc = 0x307424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x307428: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x307428u;
    {
        const bool branch_taken_0x307428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307428u;
        // 0x30742c: 0x2529000c  addiu       $t1, $t1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307428) {
            ctx->pc = 0x3073C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3073c0;
        }
    }
    ctx->pc = 0x307430u;
    // 0x307430: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x307430u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x307434: 0x29820002  slti        $v0, $t4, 0x2
    ctx->pc = 0x307434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x307438: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x307438u;
    {
        const bool branch_taken_0x307438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307438u;
        // 0x30743c: 0x254a0002  addiu       $t2, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307438) {
            ctx->pc = 0x3073B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3073b8;
        }
    }
    ctx->pc = 0x307440u;
    // 0x307440: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x307440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x307444: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x307444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x307448: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x307448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x30744c: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x30744cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
label_307450:
    // 0x307450: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x307450u;
    {
        const bool branch_taken_0x307450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307450u;
        // 0x307454: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307450) {
            ctx->pc = 0x307464u;
            goto label_307464;
        }
    }
    ctx->pc = 0x307458u;
label_307458:
    // 0x307458: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x307458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x30745c: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x30745Cu;
    {
        const bool branch_taken_0x30745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30745Cu;
        // 0x307460: 0xae2200a0  sw          $v0, 0xA0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30745c) {
            ctx->pc = 0x307398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307398;
        }
    }
    ctx->pc = 0x307464u;
label_307464:
    // 0x307464: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x307464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307468: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x307468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30746c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30746cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307470: 0x3e00008  jr          $ra
    ctx->pc = 0x307470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307470u;
        // 0x307474: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307478u;
    // 0x307478: 0x0  nop
    ctx->pc = 0x307478u;
    // NOP
    // 0x30747c: 0x0  nop
    ctx->pc = 0x30747cu;
    // NOP
    ctx->pc = 0x307480u;
}
