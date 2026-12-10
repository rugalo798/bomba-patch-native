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

// Function: sub_00174848
// Address: 0x174848 - 0x174990
void sub_00174848_0x174848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174848_0x174848");
#endif

    switch (ctx->pc) {
        case 0x174848u: goto label_174848;
        case 0x17484cu: goto label_17484c;
        case 0x174850u: goto label_174850;
        case 0x174854u: goto label_174854;
        case 0x174858u: goto label_174858;
        case 0x17485cu: goto label_17485c;
        case 0x174860u: goto label_174860;
        case 0x174864u: goto label_174864;
        case 0x174868u: goto label_174868;
        case 0x17486cu: goto label_17486c;
        case 0x174870u: goto label_174870;
        case 0x174874u: goto label_174874;
        case 0x174878u: goto label_174878;
        case 0x17487cu: goto label_17487c;
        case 0x174880u: goto label_174880;
        case 0x174884u: goto label_174884;
        case 0x174888u: goto label_174888;
        case 0x17488cu: goto label_17488c;
        case 0x174890u: goto label_174890;
        case 0x174894u: goto label_174894;
        case 0x174898u: goto label_174898;
        case 0x17489cu: goto label_17489c;
        case 0x1748a0u: goto label_1748a0;
        case 0x1748a4u: goto label_1748a4;
        case 0x1748a8u: goto label_1748a8;
        case 0x1748acu: goto label_1748ac;
        case 0x1748b0u: goto label_1748b0;
        case 0x1748b4u: goto label_1748b4;
        case 0x1748b8u: goto label_1748b8;
        case 0x1748bcu: goto label_1748bc;
        case 0x1748c0u: goto label_1748c0;
        case 0x1748c4u: goto label_1748c4;
        case 0x1748c8u: goto label_1748c8;
        case 0x1748ccu: goto label_1748cc;
        case 0x1748d0u: goto label_1748d0;
        case 0x1748d4u: goto label_1748d4;
        case 0x1748d8u: goto label_1748d8;
        case 0x1748dcu: goto label_1748dc;
        case 0x1748e0u: goto label_1748e0;
        case 0x1748e4u: goto label_1748e4;
        case 0x1748e8u: goto label_1748e8;
        case 0x1748ecu: goto label_1748ec;
        case 0x1748f0u: goto label_1748f0;
        case 0x1748f4u: goto label_1748f4;
        case 0x1748f8u: goto label_1748f8;
        case 0x1748fcu: goto label_1748fc;
        case 0x174900u: goto label_174900;
        case 0x174904u: goto label_174904;
        case 0x174908u: goto label_174908;
        case 0x17490cu: goto label_17490c;
        case 0x174910u: goto label_174910;
        case 0x174914u: goto label_174914;
        case 0x174918u: goto label_174918;
        case 0x17491cu: goto label_17491c;
        case 0x174920u: goto label_174920;
        case 0x174924u: goto label_174924;
        case 0x174928u: goto label_174928;
        case 0x17492cu: goto label_17492c;
        case 0x174930u: goto label_174930;
        case 0x174934u: goto label_174934;
        case 0x174938u: goto label_174938;
        case 0x17493cu: goto label_17493c;
        case 0x174940u: goto label_174940;
        case 0x174944u: goto label_174944;
        case 0x174948u: goto label_174948;
        case 0x17494cu: goto label_17494c;
        case 0x174950u: goto label_174950;
        case 0x174954u: goto label_174954;
        case 0x174958u: goto label_174958;
        case 0x17495cu: goto label_17495c;
        case 0x174960u: goto label_174960;
        case 0x174964u: goto label_174964;
        case 0x174968u: goto label_174968;
        case 0x17496cu: goto label_17496c;
        case 0x174970u: goto label_174970;
        case 0x174974u: goto label_174974;
        case 0x174978u: goto label_174978;
        case 0x17497cu: goto label_17497c;
        case 0x174980u: goto label_174980;
        case 0x174984u: goto label_174984;
        case 0x174988u: goto label_174988;
        case 0x17498cu: goto label_17498c;
        default: break;
    }

    ctx->pc = 0x174848u;

label_174848:
    // 0x174848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17484c:
    // 0x17484c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x17484cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174850:
    // 0x174850: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x174850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_174854:
    // 0x174854: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x174854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_174858:
    // 0x174858: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x174858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_17485c:
    // 0x17485c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x17485cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_174860:
    // 0x174860: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x174860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_174864:
    // 0x174864: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x174864u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174868:
    // 0x174868: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x174868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_17486c:
    // 0x17486c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x17486cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174870:
    // 0x174870: 0xc05a70a  jal         func_169C28
label_174874:
    if (ctx->pc == 0x174874u) {
        ctx->pc = 0x174874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174870u;
        // 0x174874: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174878u;
        goto label_174878;
    }
    ctx->pc = 0x174870u;
    SET_GPR_U32(ctx, 31, 0x174878u);
    ctx->pc = 0x174874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174870u;
    // 0x174874: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169C28u, 0x174870u, 0x174878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174878u;
label_174878:
    // 0x174878: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x174878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_17487c:
    // 0x17487c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x17487cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_174880:
    // 0x174880: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x174880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_174884:
    // 0x174884: 0x3e00008  jr          $ra
label_174888:
    if (ctx->pc == 0x174888u) {
        ctx->pc = 0x174888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174884u;
        // 0x174888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17488Cu;
        goto label_17488c;
    }
    ctx->pc = 0x174884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174884u;
        // 0x174888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17488Cu;
label_17488c:
    // 0x17488c: 0x0  nop
    ctx->pc = 0x17488cu;
    // NOP
label_174890:
    // 0x174890: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x174890u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_174894:
    // 0x174894: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x174894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_174898:
    // 0x174898: 0x3e00008  jr          $ra
label_17489c:
    if (ctx->pc == 0x17489Cu) {
        ctx->pc = 0x17489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174898u;
        // 0x17489c: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1748A0u;
        goto label_1748a0;
    }
    ctx->pc = 0x174898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174898u;
        // 0x17489c: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1748A0u;
label_1748a0:
    // 0x1748a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1748a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1748a4:
    // 0x1748a4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1748a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_1748a8:
    // 0x1748a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1748a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1748ac:
    // 0x1748ac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1748acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1748b0:
    // 0x1748b0: 0x24420a20  addiu       $v0, $v0, 0xA20
    ctx->pc = 0x1748b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2592));
label_1748b4:
    // 0x1748b4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1748b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1748b8:
    // 0x1748b8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_1748bc:
    if (ctx->pc == 0x1748BCu) {
        ctx->pc = 0x1748BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748B8u;
        // 0x1748bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1748C0u;
        goto label_1748c0;
    }
    ctx->pc = 0x1748B8u;
    {
        const bool branch_taken_0x1748b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1748BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748B8u;
        // 0x1748bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1748b8) {
            ctx->pc = 0x1748F0u;
            goto label_1748f0;
        }
    }
    ctx->pc = 0x1748C0u;
label_1748c0:
    // 0x1748c0: 0x60f809  jalr        $v1
label_1748c4:
    if (ctx->pc == 0x1748C4u) {
        ctx->pc = 0x1748C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748C0u;
        // 0x1748c4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1748C8u;
        goto label_1748c8;
    }
    ctx->pc = 0x1748C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1748C8u);
        ctx->pc = 0x1748C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748C0u;
        // 0x1748c4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1748C0u, 0x1748C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1748C8u;
label_1748c8:
    // 0x1748c8: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1748c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_1748cc:
    // 0x1748cc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1748ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
label_1748d0:
    // 0x1748d0: 0x24449554  addiu       $a0, $v0, -0x6AAC
    ctx->pc = 0x1748d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939988));
label_1748d4:
    // 0x1748d4: 0x24639550  addiu       $v1, $v1, -0x6AB0
    ctx->pc = 0x1748d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939984));
label_1748d8:
    // 0x1748d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1748d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1748dc:
    // 0x1748dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_1748e0:
    if (ctx->pc == 0x1748E0u) {
        ctx->pc = 0x1748E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748DCu;
        // 0x1748e0: 0xac900000  sw          $s0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1748E4u;
        goto label_1748e4;
    }
    ctx->pc = 0x1748DCu;
    {
        const bool branch_taken_0x1748dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1748dc) {
            ctx->pc = 0x1748E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1748DCu;
            // 0x1748e0: 0xac900000  sw          $s0, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1748E4u;
            goto label_1748e4;
        }
    }
    ctx->pc = 0x1748E4u;
label_1748e4:
    // 0x1748e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1748e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1748e8:
    // 0x1748e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1748e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1748ec:
    // 0x1748ec: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1748ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1748f0:
    // 0x1748f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1748f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1748f4:
    // 0x1748f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1748f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1748f8:
    // 0x1748f8: 0x3e00008  jr          $ra
label_1748fc:
    if (ctx->pc == 0x1748FCu) {
        ctx->pc = 0x1748FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748F8u;
        // 0x1748fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174900u;
        goto label_174900;
    }
    ctx->pc = 0x1748F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1748FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1748F8u;
        // 0x1748fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1748F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174900u;
label_174900:
    // 0x174900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x174900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_174904:
    // 0x174904: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x174904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_174908:
    // 0x174908: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x174908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_17490c:
    // 0x17490c: 0x3c11004f  lui         $s1, 0x4F
    ctx->pc = 0x17490cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)79 << 16));
label_174910:
    // 0x174910: 0x8e220a28  lw          $v0, 0xA28($s1)
    ctx->pc = 0x174910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2600)));
label_174914:
    // 0x174914: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x174914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_174918:
    // 0x174918: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_17491c:
    if (ctx->pc == 0x17491Cu) {
        ctx->pc = 0x17491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174918u;
        // 0x17491c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174920u;
        goto label_174920;
    }
    ctx->pc = 0x174918u;
    {
        const bool branch_taken_0x174918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174918u;
        // 0x17491c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174918) {
            ctx->pc = 0x174978u;
            goto label_174978;
        }
    }
    ctx->pc = 0x174920u;
label_174920:
    // 0x174920: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x174920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_174924:
    // 0x174924: 0x24429550  addiu       $v0, $v0, -0x6AB0
    ctx->pc = 0x174924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939984));
label_174928:
    // 0x174928: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x174928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_17492c:
    // 0x17492c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17492cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_174930:
    // 0x174930: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x174930u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_174934:
    // 0x174934: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x174934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_174938:
    // 0x174938: 0x1480000c  bnez        $a0, . + 4 + (0xC << 2)
label_17493c:
    if (ctx->pc == 0x17493Cu) {
        ctx->pc = 0x17493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174938u;
        // 0x17493c: 0x26230a28  addiu       $v1, $s1, 0xA28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174940u;
        goto label_174940;
    }
    ctx->pc = 0x174938u;
    {
        const bool branch_taken_0x174938 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x17493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174938u;
        // 0x17493c: 0x26230a28  addiu       $v1, $s1, 0xA28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174938) {
            ctx->pc = 0x17496Cu;
            goto label_17496c;
        }
    }
    ctx->pc = 0x174940u;
label_174940:
    // 0x174940: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x174940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
label_174944:
    // 0x174944: 0x24509554  addiu       $s0, $v0, -0x6AAC
    ctx->pc = 0x174944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939988));
label_174948:
    // 0x174948: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x174948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_17494c:
    // 0x17494c: 0x10660005  beq         $v1, $a2, . + 4 + (0x5 << 2)
label_174950:
    if (ctx->pc == 0x174950u) {
        ctx->pc = 0x174954u;
        goto label_174954;
    }
    ctx->pc = 0x17494Cu;
    {
        const bool branch_taken_0x17494c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x17494c) {
            ctx->pc = 0x174964u;
            goto label_174964;
        }
    }
    ctx->pc = 0x174954u;
label_174954:
    // 0x174954: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x174954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_174958:
    // 0x174958: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x174958u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_17495c:
    // 0x17495c: 0xc05d2b0  jal         func_174AC0
label_174960:
    if (ctx->pc == 0x174960u) {
        ctx->pc = 0x174960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17495Cu;
        // 0x174960: 0x2484e808  addiu       $a0, $a0, -0x17F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174964u;
        goto label_174964;
    }
    ctx->pc = 0x17495Cu;
    SET_GPR_U32(ctx, 31, 0x174964u);
    ctx->pc = 0x174960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17495Cu;
    // 0x174960: 0x2484e808  addiu       $a0, $a0, -0x17F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174AC0u, 0x17495Cu, 0x174964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174964u;
label_174964:
    // 0x174964: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x174964u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_174968:
    // 0x174968: 0x26230a28  addiu       $v1, $s1, 0xA28
    ctx->pc = 0x174968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2600));
label_17496c:
    // 0x17496c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x17496cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_174970:
    // 0x174970: 0x40f809  jalr        $v0
label_174974:
    if (ctx->pc == 0x174974u) {
        ctx->pc = 0x174974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174970u;
        // 0x174974: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x174978u;
        goto label_174978;
    }
    ctx->pc = 0x174970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x174978u);
        ctx->pc = 0x174974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174970u;
        // 0x174974: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174970u, 0x174978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x174978u;
label_174978:
    // 0x174978: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x174978u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17497c:
    // 0x17497c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x17497cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_174980:
    // 0x174980: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x174980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_174984:
    // 0x174984: 0x3e00008  jr          $ra
label_174988:
    if (ctx->pc == 0x174988u) {
        ctx->pc = 0x174988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174984u;
        // 0x174988: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17498Cu;
        goto label_17498c;
    }
    ctx->pc = 0x174984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174984u;
        // 0x174988: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17498Cu;
label_17498c:
    // 0x17498c: 0x0  nop
    ctx->pc = 0x17498cu;
    // NOP
    ctx->pc = 0x174990u;
}
