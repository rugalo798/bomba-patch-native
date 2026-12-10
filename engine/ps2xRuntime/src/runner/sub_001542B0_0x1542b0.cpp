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

// Function: sub_001542B0
// Address: 0x1542b0 - 0x154400
void sub_001542B0_0x1542b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001542B0_0x1542b0");
#endif

    switch (ctx->pc) {
        case 0x1542b0u: goto label_1542b0;
        case 0x1542b4u: goto label_1542b4;
        case 0x1542b8u: goto label_1542b8;
        case 0x1542bcu: goto label_1542bc;
        case 0x1542c0u: goto label_1542c0;
        case 0x1542c4u: goto label_1542c4;
        case 0x1542c8u: goto label_1542c8;
        case 0x1542ccu: goto label_1542cc;
        case 0x1542d0u: goto label_1542d0;
        case 0x1542d4u: goto label_1542d4;
        case 0x1542d8u: goto label_1542d8;
        case 0x1542dcu: goto label_1542dc;
        case 0x1542e0u: goto label_1542e0;
        case 0x1542e4u: goto label_1542e4;
        case 0x1542e8u: goto label_1542e8;
        case 0x1542ecu: goto label_1542ec;
        case 0x1542f0u: goto label_1542f0;
        case 0x1542f4u: goto label_1542f4;
        case 0x1542f8u: goto label_1542f8;
        case 0x1542fcu: goto label_1542fc;
        case 0x154300u: goto label_154300;
        case 0x154304u: goto label_154304;
        case 0x154308u: goto label_154308;
        case 0x15430cu: goto label_15430c;
        case 0x154310u: goto label_154310;
        case 0x154314u: goto label_154314;
        case 0x154318u: goto label_154318;
        case 0x15431cu: goto label_15431c;
        case 0x154320u: goto label_154320;
        case 0x154324u: goto label_154324;
        case 0x154328u: goto label_154328;
        case 0x15432cu: goto label_15432c;
        case 0x154330u: goto label_154330;
        case 0x154334u: goto label_154334;
        case 0x154338u: goto label_154338;
        case 0x15433cu: goto label_15433c;
        case 0x154340u: goto label_154340;
        case 0x154344u: goto label_154344;
        case 0x154348u: goto label_154348;
        case 0x15434cu: goto label_15434c;
        case 0x154350u: goto label_154350;
        case 0x154354u: goto label_154354;
        case 0x154358u: goto label_154358;
        case 0x15435cu: goto label_15435c;
        case 0x154360u: goto label_154360;
        case 0x154364u: goto label_154364;
        case 0x154368u: goto label_154368;
        case 0x15436cu: goto label_15436c;
        case 0x154370u: goto label_154370;
        case 0x154374u: goto label_154374;
        case 0x154378u: goto label_154378;
        case 0x15437cu: goto label_15437c;
        case 0x154380u: goto label_154380;
        case 0x154384u: goto label_154384;
        case 0x154388u: goto label_154388;
        case 0x15438cu: goto label_15438c;
        case 0x154390u: goto label_154390;
        case 0x154394u: goto label_154394;
        case 0x154398u: goto label_154398;
        case 0x15439cu: goto label_15439c;
        case 0x1543a0u: goto label_1543a0;
        case 0x1543a4u: goto label_1543a4;
        case 0x1543a8u: goto label_1543a8;
        case 0x1543acu: goto label_1543ac;
        case 0x1543b0u: goto label_1543b0;
        case 0x1543b4u: goto label_1543b4;
        case 0x1543b8u: goto label_1543b8;
        case 0x1543bcu: goto label_1543bc;
        case 0x1543c0u: goto label_1543c0;
        case 0x1543c4u: goto label_1543c4;
        case 0x1543c8u: goto label_1543c8;
        case 0x1543ccu: goto label_1543cc;
        case 0x1543d0u: goto label_1543d0;
        case 0x1543d4u: goto label_1543d4;
        case 0x1543d8u: goto label_1543d8;
        case 0x1543dcu: goto label_1543dc;
        case 0x1543e0u: goto label_1543e0;
        case 0x1543e4u: goto label_1543e4;
        case 0x1543e8u: goto label_1543e8;
        case 0x1543ecu: goto label_1543ec;
        case 0x1543f0u: goto label_1543f0;
        case 0x1543f4u: goto label_1543f4;
        case 0x1543f8u: goto label_1543f8;
        case 0x1543fcu: goto label_1543fc;
        default: break;
    }

    ctx->pc = 0x1542b0u;

label_1542b0:
    // 0x1542b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1542b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1542b4:
    // 0x1542b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1542b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1542b8:
    // 0x1542b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1542b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1542bc:
    // 0x1542bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1542bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1542c0:
    // 0x1542c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1542c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1542c4:
    // 0x1542c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1542c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1542c8:
    // 0x1542c8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1542c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1542cc:
    // 0x1542cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1542ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1542d0:
    // 0x1542d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1542d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1542d4:
    // 0x1542d4: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
label_1542d8:
    if (ctx->pc == 0x1542D8u) {
        ctx->pc = 0x1542D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542D4u;
        // 0x1542d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1542DCu;
        goto label_1542dc;
    }
    ctx->pc = 0x1542D4u;
    {
        const bool branch_taken_0x1542d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1542d4) {
            ctx->pc = 0x1542D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1542D4u;
            // 0x1542d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154324u;
            goto label_154324;
        }
    }
    ctx->pc = 0x1542DCu;
label_1542dc:
    // 0x1542dc: 0xc059514  jal         func_165450
label_1542e0:
    if (ctx->pc == 0x1542E0u) {
        ctx->pc = 0x1542E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542DCu;
        // 0x1542e0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1542E4u;
        goto label_1542e4;
    }
    ctx->pc = 0x1542DCu;
    SET_GPR_U32(ctx, 31, 0x1542E4u);
    ctx->pc = 0x1542E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1542DCu;
    // 0x1542e0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x1542DCu, 0x1542E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1542E4u;
label_1542e4:
    // 0x1542e4: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_1542e8:
    if (ctx->pc == 0x1542E8u) {
        ctx->pc = 0x1542E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542E4u;
        // 0x1542e8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1542ECu;
        goto label_1542ec;
    }
    ctx->pc = 0x1542E4u;
    {
        const bool branch_taken_0x1542e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1542e4) {
            ctx->pc = 0x1542E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1542E4u;
            // 0x1542e8: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154320u;
            goto label_154320;
        }
    }
    ctx->pc = 0x1542ECu;
label_1542ec:
    // 0x1542ec: 0x8e04007c  lw          $a0, 0x7C($s0)
    ctx->pc = 0x1542ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_1542f0:
    // 0x1542f0: 0x26050068  addiu       $a1, $s0, 0x68
    ctx->pc = 0x1542f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_1542f4:
    // 0x1542f4: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x1542f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_1542f8:
    // 0x1542f8: 0x2606006c  addiu       $a2, $s0, 0x6C
    ctx->pc = 0x1542f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
label_1542fc:
    // 0x1542fc: 0x40f809  jalr        $v0
label_154300:
    if (ctx->pc == 0x154300u) {
        ctx->pc = 0x154300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542FCu;
        // 0x154300: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154304u;
        goto label_154304;
    }
    ctx->pc = 0x1542FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x154304u);
        ctx->pc = 0x154300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542FCu;
        // 0x154300: 0x26070070  addiu       $a3, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1542FCu, 0x154304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x154304u;
label_154304:
    // 0x154304: 0xc054fd8  jal         func_153F60
label_154308:
    if (ctx->pc == 0x154308u) {
        ctx->pc = 0x154308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154304u;
        // 0x154308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15430Cu;
        goto label_15430c;
    }
    ctx->pc = 0x154304u;
    SET_GPR_U32(ctx, 31, 0x15430Cu);
    ctx->pc = 0x154308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154304u;
    // 0x154308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153F60u, 0x154304u, 0x15430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15430Cu;
label_15430c:
    // 0x15430c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15430cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154310:
    // 0x154310: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x154310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_154314:
    // 0x154314: 0x10000003  b           . + 4 + (0x3 << 2)
label_154318:
    if (ctx->pc == 0x154318u) {
        ctx->pc = 0x154318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154314u;
        // 0x154318: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15431Cu;
        goto label_15431c;
    }
    ctx->pc = 0x154314u;
    {
        const bool branch_taken_0x154314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x154318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154314u;
        // 0x154318: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154314) {
            ctx->pc = 0x154324u;
            goto label_154324;
        }
    }
    ctx->pc = 0x15431Cu;
label_15431c:
    // 0x15431c: 0x0  nop
    ctx->pc = 0x15431cu;
    // NOP
label_154320:
    // 0x154320: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x154320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_154324:
    // 0x154324: 0x54620030  bnel        $v1, $v0, . + 4 + (0x30 << 2)
label_154328:
    if (ctx->pc == 0x154328u) {
        ctx->pc = 0x154328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154324u;
        // 0x154328: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15432Cu;
        goto label_15432c;
    }
    ctx->pc = 0x154324u;
    {
        const bool branch_taken_0x154324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x154324) {
            ctx->pc = 0x154328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154324u;
            // 0x154328: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1543E8u;
            goto label_1543e8;
        }
    }
    ctx->pc = 0x15432Cu;
label_15432c:
    // 0x15432c: 0xc059558  jal         func_165560
label_154330:
    if (ctx->pc == 0x154330u) {
        ctx->pc = 0x154330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15432Cu;
        // 0x154330: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154334u;
        goto label_154334;
    }
    ctx->pc = 0x15432Cu;
    SET_GPR_U32(ctx, 31, 0x154334u);
    ctx->pc = 0x154330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15432Cu;
    // 0x154330: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165560u, 0x15432Cu, 0x154334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154334u;
label_154334:
    // 0x154334: 0xc059514  jal         func_165450
label_154338:
    if (ctx->pc == 0x154338u) {
        ctx->pc = 0x154338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154334u;
        // 0x154338: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15433Cu;
        goto label_15433c;
    }
    ctx->pc = 0x154334u;
    SET_GPR_U32(ctx, 31, 0x15433Cu);
    ctx->pc = 0x154338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154334u;
    // 0x154338: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165450u, 0x154334u, 0x15433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15433Cu;
label_15433c:
    // 0x15433c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x15433cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_154340:
    // 0x154340: 0x54430029  bnel        $v0, $v1, . + 4 + (0x29 << 2)
label_154344:
    if (ctx->pc == 0x154344u) {
        ctx->pc = 0x154344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154340u;
        // 0x154344: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154348u;
        goto label_154348;
    }
    ctx->pc = 0x154340u;
    {
        const bool branch_taken_0x154340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x154340) {
            ctx->pc = 0x154344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x154340u;
            // 0x154344: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1543E8u;
            goto label_1543e8;
        }
    }
    ctx->pc = 0x154348u;
label_154348:
    // 0x154348: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x154348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
label_15434c:
    // 0x15434c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_154350:
    if (ctx->pc == 0x154350u) {
        ctx->pc = 0x154354u;
        goto label_154354;
    }
    ctx->pc = 0x15434Cu;
    {
        const bool branch_taken_0x15434c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15434c) {
            ctx->pc = 0x1543B8u;
            goto label_1543b8;
        }
    }
    ctx->pc = 0x154354u;
label_154354:
    // 0x154354: 0xc05549a  jal         func_155268
label_154358:
    if (ctx->pc == 0x154358u) {
        ctx->pc = 0x154358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154354u;
        // 0x154358: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15435Cu;
        goto label_15435c;
    }
    ctx->pc = 0x154354u;
    SET_GPR_U32(ctx, 31, 0x15435Cu);
    ctx->pc = 0x154358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154354u;
    // 0x154358: 0x8e110008  lw          $s1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x154354u, 0x15435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15435Cu;
label_15435c:
    // 0x15435c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x15435cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_154360:
    // 0x154360: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x154360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_154364:
    // 0x154364: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
label_154368:
    if (ctx->pc == 0x154368u) {
        ctx->pc = 0x154368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154364u;
        // 0x154368: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15436Cu;
        goto label_15436c;
    }
    ctx->pc = 0x154364u;
    {
        const bool branch_taken_0x154364 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x154368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154364u;
        // 0x154368: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x154364) {
            ctx->pc = 0x1543B0u;
            goto label_1543b0;
        }
    }
    ctx->pc = 0x15436Cu;
label_15436c:
    // 0x15436c: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x15436cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
label_154370:
    // 0x154370: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x154370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_154374:
    // 0x154374: 0x0  nop
    ctx->pc = 0x154374u;
    // NOP
label_154378:
    // 0x154378: 0x123840  sll         $a3, $s2, 1
    ctx->pc = 0x154378u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_15437c:
    // 0x15437c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x15437cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_154380:
    // 0x154380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x154380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_154384:
    // 0x154384: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x154384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
label_154388:
    // 0x154388: 0x8e63974c  lw          $v1, -0x68B4($s3)
    ctx->pc = 0x154388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294940492)));
label_15438c:
    // 0x15438c: 0x84c50000  lh          $a1, 0x0($a2)
    ctx->pc = 0x15438cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_154390:
    // 0x154390: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x154390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_154394:
    // 0x154394: 0x60f809  jalr        $v1
label_154398:
    if (ctx->pc == 0x154398u) {
        ctx->pc = 0x154398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154394u;
        // 0x154398: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15439Cu;
        goto label_15439c;
    }
    ctx->pc = 0x154394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15439Cu);
        ctx->pc = 0x154398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154394u;
        // 0x154398: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154394u, 0x15439Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15439Cu;
label_15439c:
    // 0x15439c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x15439cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_1543a0:
    // 0x1543a0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1543a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_1543a4:
    // 0x1543a4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1543a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1543a8:
    // 0x1543a8: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_1543ac:
    if (ctx->pc == 0x1543ACu) {
        ctx->pc = 0x1543ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543A8u;
        // 0x1543ac: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1543B0u;
        goto label_1543b0;
    }
    ctx->pc = 0x1543A8u;
    {
        const bool branch_taken_0x1543a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1543a8) {
            ctx->pc = 0x1543ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1543A8u;
            // 0x1543ac: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x154378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_154378;
        }
    }
    ctx->pc = 0x1543B0u;
label_1543b0:
    // 0x1543b0: 0xc0554a0  jal         func_155280
label_1543b4:
    if (ctx->pc == 0x1543B4u) {
        ctx->pc = 0x1543B8u;
        goto label_1543b8;
    }
    ctx->pc = 0x1543B0u;
    SET_GPR_U32(ctx, 31, 0x1543B8u);
    ctx->pc = 0x155280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155280u, 0x1543B0u, 0x1543B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1543B8u;
label_1543b8:
    // 0x1543b8: 0xc05504a  jal         func_154128
label_1543bc:
    if (ctx->pc == 0x1543BCu) {
        ctx->pc = 0x1543BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543B8u;
        // 0x1543bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1543C0u;
        goto label_1543c0;
    }
    ctx->pc = 0x1543B8u;
    SET_GPR_U32(ctx, 31, 0x1543C0u);
    ctx->pc = 0x1543BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1543B8u;
    // 0x1543bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154128u, 0x1543B8u, 0x1543C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1543C0u;
label_1543c0:
    // 0x1543c0: 0xc05954c  jal         func_165530
label_1543c4:
    if (ctx->pc == 0x1543C4u) {
        ctx->pc = 0x1543C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543C0u;
        // 0x1543c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1543C8u;
        goto label_1543c8;
    }
    ctx->pc = 0x1543C0u;
    SET_GPR_U32(ctx, 31, 0x1543C8u);
    ctx->pc = 0x1543C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1543C0u;
    // 0x1543c4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165530u, 0x1543C0u, 0x1543C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1543C8u;
label_1543c8:
    // 0x1543c8: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x1543c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_1543cc:
    // 0x1543cc: 0x8e040084  lw          $a0, 0x84($s0)
    ctx->pc = 0x1543ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_1543d0:
    // 0x1543d0: 0x8e050094  lw          $a1, 0x94($s0)
    ctx->pc = 0x1543d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_1543d4:
    // 0x1543d4: 0x60f809  jalr        $v1
label_1543d8:
    if (ctx->pc == 0x1543D8u) {
        ctx->pc = 0x1543D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543D4u;
        // 0x1543d8: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1543DCu;
        goto label_1543dc;
    }
    ctx->pc = 0x1543D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1543DCu);
        ctx->pc = 0x1543D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543D4u;
        // 0x1543d8: 0x8e060090  lw          $a2, 0x90($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1543D4u, 0x1543DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1543DCu;
label_1543dc:
    // 0x1543dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1543dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1543e0:
    // 0x1543e0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1543e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1543e4:
    // 0x1543e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1543e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1543e8:
    // 0x1543e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1543e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1543ec:
    // 0x1543ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1543ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1543f0:
    // 0x1543f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1543f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1543f4:
    // 0x1543f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1543f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1543f8:
    // 0x1543f8: 0x3e00008  jr          $ra
label_1543fc:
    if (ctx->pc == 0x1543FCu) {
        ctx->pc = 0x1543FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543F8u;
        // 0x1543fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x154400u;
        goto label_fallthrough_0x1543f8;
    }
    ctx->pc = 0x1543F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1543FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543F8u;
        // 0x1543fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1543F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1543f8:
    ctx->pc = 0x154400u;
}
