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

// Function: sub_001693C0
// Address: 0x1693c0 - 0x169470
void sub_001693C0_0x1693c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001693C0_0x1693c0");
#endif

    switch (ctx->pc) {
        case 0x1693c0u: goto label_1693c0;
        case 0x1693c4u: goto label_1693c4;
        case 0x1693c8u: goto label_1693c8;
        case 0x1693ccu: goto label_1693cc;
        case 0x1693d0u: goto label_1693d0;
        case 0x1693d4u: goto label_1693d4;
        case 0x1693d8u: goto label_1693d8;
        case 0x1693dcu: goto label_1693dc;
        case 0x1693e0u: goto label_1693e0;
        case 0x1693e4u: goto label_1693e4;
        case 0x1693e8u: goto label_1693e8;
        case 0x1693ecu: goto label_1693ec;
        case 0x1693f0u: goto label_1693f0;
        case 0x1693f4u: goto label_1693f4;
        case 0x1693f8u: goto label_1693f8;
        case 0x1693fcu: goto label_1693fc;
        case 0x169400u: goto label_169400;
        case 0x169404u: goto label_169404;
        case 0x169408u: goto label_169408;
        case 0x16940cu: goto label_16940c;
        case 0x169410u: goto label_169410;
        case 0x169414u: goto label_169414;
        case 0x169418u: goto label_169418;
        case 0x16941cu: goto label_16941c;
        case 0x169420u: goto label_169420;
        case 0x169424u: goto label_169424;
        case 0x169428u: goto label_169428;
        case 0x16942cu: goto label_16942c;
        case 0x169430u: goto label_169430;
        case 0x169434u: goto label_169434;
        case 0x169438u: goto label_169438;
        case 0x16943cu: goto label_16943c;
        case 0x169440u: goto label_169440;
        case 0x169444u: goto label_169444;
        case 0x169448u: goto label_169448;
        case 0x16944cu: goto label_16944c;
        case 0x169450u: goto label_169450;
        case 0x169454u: goto label_169454;
        case 0x169458u: goto label_169458;
        case 0x16945cu: goto label_16945c;
        case 0x169460u: goto label_169460;
        case 0x169464u: goto label_169464;
        case 0x169468u: goto label_169468;
        case 0x16946cu: goto label_16946c;
        default: break;
    }

    ctx->pc = 0x1693c0u;

label_1693c0:
    // 0x1693c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1693c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1693c4:
    // 0x1693c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1693c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1693c8:
    // 0x1693c8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1693c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1693cc:
    // 0x1693cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1693ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1693d0:
    // 0x1693d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1693d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1693d4:
    // 0x1693d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1693d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1693d8:
    // 0x1693d8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1693d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1693dc:
    // 0x1693dc: 0xa2400001  sb          $zero, 0x1($s2)
    ctx->pc = 0x1693dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0));
label_1693e0:
    // 0x1693e0: 0x82420002  lb          $v0, 0x2($s2)
    ctx->pc = 0x1693e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_1693e4:
    // 0x1693e4: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
label_1693e8:
    if (ctx->pc == 0x1693E8u) {
        ctx->pc = 0x1693E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1693E4u;
        // 0x1693e8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1693ECu;
        goto label_1693ec;
    }
    ctx->pc = 0x1693E4u;
    {
        const bool branch_taken_0x1693e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1693E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1693E4u;
        // 0x1693e8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1693e4) {
            ctx->pc = 0x16945Cu;
            goto label_16945c;
        }
    }
    ctx->pc = 0x1693ECu;
label_1693ec:
    // 0x1693ec: 0x0  nop
    ctx->pc = 0x1693ecu;
    // NOP
label_1693f0:
    // 0x1693f0: 0xc0415c0  jal         func_105700
label_1693f4:
    if (ctx->pc == 0x1693F4u) {
        ctx->pc = 0x1693F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1693F0u;
        // 0x1693f4: 0x8e44002c  lw          $a0, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1693F8u;
        goto label_1693f8;
    }
    ctx->pc = 0x1693F0u;
    SET_GPR_U32(ctx, 31, 0x1693F8u);
    ctx->pc = 0x1693F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1693F0u;
    // 0x1693f4: 0x8e44002c  lw          $a0, 0x2C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105700u, 0x1693F0u, 0x1693F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1693F8u;
label_1693f8:
    // 0x1693f8: 0x441fffd  bgez        $v0, . + 4 + (-0x3 << 2)
label_1693fc:
    if (ctx->pc == 0x1693FCu) {
        ctx->pc = 0x1693FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1693F8u;
        // 0x1693fc: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169400u;
        goto label_169400;
    }
    ctx->pc = 0x1693F8u;
    {
        const bool branch_taken_0x1693f8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1693FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1693F8u;
        // 0x1693fc: 0x2650000c  addiu       $s0, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1693f8) {
            ctx->pc = 0x1693F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1693f0;
        }
    }
    ctx->pc = 0x169400u;
label_169400:
    // 0x169400: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x169400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_169404:
    // 0x169404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x169404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_169408:
    // 0x169408: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x169408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16940c:
    // 0x16940c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x16940cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_169410:
    // 0x169410: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x169410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_169414:
    // 0x169414: 0x40f809  jalr        $v0
label_169418:
    if (ctx->pc == 0x169418u) {
        ctx->pc = 0x169418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169414u;
        // 0x169418: 0x26510014  addiu       $s1, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16941Cu;
        goto label_16941c;
    }
    ctx->pc = 0x169414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16941Cu);
        ctx->pc = 0x169418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169414u;
        // 0x169418: 0x26510014  addiu       $s1, $s2, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169414u, 0x16941Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16941Cu;
label_16941c:
    // 0x16941c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x16941cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_169420:
    // 0x169420: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x169420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_169424:
    // 0x169424: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x169424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_169428:
    // 0x169428: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x169428u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_16942c:
    // 0x16942c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x16942cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_169430:
    // 0x169430: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x169430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_169434:
    // 0x169434: 0x40f809  jalr        $v0
label_169438:
    if (ctx->pc == 0x169438u) {
        ctx->pc = 0x169438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169434u;
        // 0x169438: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16943Cu;
        goto label_16943c;
    }
    ctx->pc = 0x169434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16943Cu);
        ctx->pc = 0x169438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169434u;
        // 0x169438: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169434u, 0x16943Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16943Cu;
label_16943c:
    // 0x16943c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x16943cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_169440:
    // 0x169440: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x169440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_169444:
    // 0x169444: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x169444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_169448:
    // 0x169448: 0xa2400002  sb          $zero, 0x2($s2)
    ctx->pc = 0x169448u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 0));
label_16944c:
    // 0x16944c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16944cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_169450:
    // 0x169450: 0xae400018  sw          $zero, 0x18($s2)
    ctx->pc = 0x169450u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
label_169454:
    // 0x169454: 0xae42003c  sw          $v0, 0x3C($s2)
    ctx->pc = 0x169454u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
label_169458:
    // 0x169458: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169458u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16945c:
    // 0x16945c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16945cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_169460:
    // 0x169460: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169460u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_169464:
    // 0x169464: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x169464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_169468:
    // 0x169468: 0x3e00008  jr          $ra
label_16946c:
    if (ctx->pc == 0x16946Cu) {
        ctx->pc = 0x16946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169468u;
        // 0x16946c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x169470u;
        goto label_fallthrough_0x169468;
    }
    ctx->pc = 0x169468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16946Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169468u;
        // 0x16946c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x169468:
    ctx->pc = 0x169470u;
}
