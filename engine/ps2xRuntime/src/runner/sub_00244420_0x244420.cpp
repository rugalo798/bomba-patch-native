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

// Function: sub_00244420
// Address: 0x244420 - 0x2445f0
void sub_00244420_0x244420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244420_0x244420");
#endif

    switch (ctx->pc) {
        case 0x244468u: goto label_244468;
        case 0x244470u: goto label_244470;
        case 0x244484u: goto label_244484;
        case 0x24448cu: goto label_24448c;
        case 0x2444b4u: goto label_2444b4;
        case 0x2444bcu: goto label_2444bc;
        case 0x2444e4u: goto label_2444e4;
        case 0x2444ecu: goto label_2444ec;
        case 0x2444f4u: goto label_2444f4;
        case 0x24451cu: goto label_24451c;
        case 0x244524u: goto label_244524;
        case 0x244564u: goto label_244564;
        case 0x24459cu: goto label_24459c;
        case 0x2445c8u: goto label_2445c8;
        default: break;
    }

    ctx->pc = 0x244420u;

    // 0x244420: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x244420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x244424: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x244424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x244428: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x244428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24442c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24442cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x244430: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x244430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244438: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x244438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24443c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24443cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x244440: 0x3251ffff  andi        $s1, $s2, 0xFFFF
    ctx->pc = 0x244440u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x244444: 0x3270ffff  andi        $s0, $s3, 0xFFFF
    ctx->pc = 0x244444u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x244448: 0x52110060  beql        $s0, $s1, . + 4 + (0x60 << 2)
    ctx->pc = 0x244448u;
    {
        const bool branch_taken_0x244448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        if (branch_taken_0x244448) {
            ctx->pc = 0x24444Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244448u;
            // 0x24444c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2445CCu;
            goto label_2445cc;
        }
    }
    ctx->pc = 0x244450u;
    // 0x244450: 0x5200005e  beql        $s0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x244450u;
    {
        const bool branch_taken_0x244450 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x244450) {
            ctx->pc = 0x244454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244450u;
            // 0x244454: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2445CCu;
            goto label_2445cc;
        }
    }
    ctx->pc = 0x244458u;
    // 0x244458: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x244458u;
    {
        const bool branch_taken_0x244458 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x244458) {
            ctx->pc = 0x244468u;
            goto label_244468;
        }
    }
    ctx->pc = 0x244460u;
    // 0x244460: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x244460u;
    {
        const bool branch_taken_0x244460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244460u;
        // 0x244464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244460) {
            ctx->pc = 0x2445CCu;
            goto label_2445cc;
        }
    }
    ctx->pc = 0x244468u;
label_244468:
    // 0x244468: 0xc082324  jal         func_208C90
    ctx->pc = 0x244468u;
    SET_GPR_U32(ctx, 31, 0x244470u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x244468u, 0x244470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244470u;
label_244470:
    // 0x244470: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x244470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x244474: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x244474u;
    {
        const bool branch_taken_0x244474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x244474) {
            ctx->pc = 0x244478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244474u;
            // 0x244478: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2444E4u;
            goto label_2444e4;
        }
    }
    ctx->pc = 0x24447Cu;
    // 0x24447c: 0xc251774  jal         func_945DD0
    ctx->pc = 0x24447Cu;
    SET_GPR_U32(ctx, 31, 0x244484u);
    ctx->pc = 0x244480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24447Cu;
    // 0x244480: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x24447Cu, 0x244484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244484u;
label_244484:
    // 0x244484: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x244484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x244488: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x244488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_24448c:
    // 0x24448c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x24448cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x244490: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x244490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x244494: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x244494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x244498: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x244498u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x24449c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x24449cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2444a0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x2444a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x2444a4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2444A4u;
    {
        const bool branch_taken_0x2444a4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2444A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444A4u;
        // 0x2444a8: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444a4) {
            ctx->pc = 0x24448Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24448c;
        }
    }
    ctx->pc = 0x2444ACu;
    // 0x2444ac: 0xc251774  jal         func_945DD0
    ctx->pc = 0x2444ACu;
    SET_GPR_U32(ctx, 31, 0x2444B4u);
    ctx->pc = 0x2444B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2444ACu;
    // 0x2444b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x945DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x945DD0u, 0x2444ACu, 0x2444B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444B4u;
label_2444b4:
    // 0x2444b4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2444b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2444b8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2444b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2444bc:
    // 0x2444bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2444bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2444c0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2444c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2444c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2444c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2444c8: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x2444c8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x2444cc: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2444ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2444d0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x2444d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x2444d4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2444D4u;
    {
        const bool branch_taken_0x2444d4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2444D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444D4u;
        // 0x2444d8: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444d4) {
            ctx->pc = 0x2444BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2444bc;
        }
    }
    ctx->pc = 0x2444DCu;
    // 0x2444dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2444DCu;
    {
        const bool branch_taken_0x2444dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2444E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444DCu;
        // 0x2444e0: 0x10082a  slt         $at, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444dc) {
            ctx->pc = 0x244548u;
            goto label_244548;
        }
    }
    ctx->pc = 0x2444E4u;
label_2444e4:
    // 0x2444e4: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x2444E4u;
    SET_GPR_U32(ctx, 31, 0x2444ECu);
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x2444E4u, 0x2444ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444ECu;
label_2444ec:
    // 0x2444ec: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x2444ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2444f0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2444f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2444f4:
    // 0x2444f4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2444f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2444f8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2444f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2444fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2444fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x244500: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x244500u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x244504: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x244504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x244508: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x244508u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x24450c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24450Cu;
    {
        const bool branch_taken_0x24450c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x244510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24450Cu;
        // 0x244510: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24450c) {
            ctx->pc = 0x2444F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2444f4;
        }
    }
    ctx->pc = 0x244514u;
    // 0x244514: 0xc0867b8  jal         func_219EE0
    ctx->pc = 0x244514u;
    SET_GPR_U32(ctx, 31, 0x24451Cu);
    ctx->pc = 0x244518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244514u;
    // 0x244518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EE0u, 0x244514u, 0x24451Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24451Cu;
label_24451c:
    // 0x24451c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x24451cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x244520: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x244520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_244524:
    // 0x244524: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x244524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x244528: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x244528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x24452c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x24452cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x244530: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x244530u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x244534: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x244534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x244538: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x244538u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x24453c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24453Cu;
    {
        const bool branch_taken_0x24453c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x244540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24453Cu;
        // 0x244540: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24453c) {
            ctx->pc = 0x244524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244524;
        }
    }
    ctx->pc = 0x244544u;
    // 0x244544: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x244544u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_244548:
    // 0x244548: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x244548u;
    {
        const bool branch_taken_0x244548 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x244548) {
            ctx->pc = 0x24457Cu;
            goto label_24457c;
        }
    }
    ctx->pc = 0x244550u;
    // 0x244550: 0x2a011388  slti        $at, $s0, 0x1388
    ctx->pc = 0x244550u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x244554: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x244554u;
    {
        const bool branch_taken_0x244554 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x244554) {
            ctx->pc = 0x24457Cu;
            goto label_24457c;
        }
    }
    ctx->pc = 0x24455Cu;
    // 0x24455c: 0xc086ec4  jal         func_21BB10
    ctx->pc = 0x24455Cu;
    SET_GPR_U32(ctx, 31, 0x244564u);
    ctx->pc = 0x244560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24455Cu;
    // 0x244560: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21BB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BB10u, 0x24455Cu, 0x244564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244564u;
label_244564:
    // 0x244564: 0x93a400b7  lbu         $a0, 0xB7($sp)
    ctx->pc = 0x244564u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 183)));
    // 0x244568: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x244568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x24456c: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x24456cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x244570: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x244570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x244574: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x244574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x244578: 0xa3a200b7  sb          $v0, 0xB7($sp)
    ctx->pc = 0x244578u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 183), (uint8_t)GPR_U32(ctx, 2));
label_24457c:
    // 0x24457c: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x24457cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x244580: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x244580u;
    {
        const bool branch_taken_0x244580 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x244580) {
            ctx->pc = 0x2445B4u;
            goto label_2445b4;
        }
    }
    ctx->pc = 0x244588u;
    // 0x244588: 0x2a211388  slti        $at, $s1, 0x1388
    ctx->pc = 0x244588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5000) ? 1 : 0);
    // 0x24458c: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x24458Cu;
    {
        const bool branch_taken_0x24458c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24458c) {
            ctx->pc = 0x2445B4u;
            goto label_2445b4;
        }
    }
    ctx->pc = 0x244594u;
    // 0x244594: 0xc086ec4  jal         func_21BB10
    ctx->pc = 0x244594u;
    SET_GPR_U32(ctx, 31, 0x24459Cu);
    ctx->pc = 0x244598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244594u;
    // 0x244598: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21BB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21BB10u, 0x244594u, 0x24459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24459Cu;
label_24459c:
    // 0x24459c: 0x93a40067  lbu         $a0, 0x67($sp)
    ctx->pc = 0x24459cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 103)));
    // 0x2445a0: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x2445a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2445a4: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x2445a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2445a8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x2445a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2445ac: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2445acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2445b0: 0xa3a20067  sb          $v0, 0x67($sp)
    ctx->pc = 0x2445b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 103), (uint8_t)GPR_U32(ctx, 2));
label_2445b4:
    // 0x2445b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2445b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2445b8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2445b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2445bc: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2445bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2445c0: 0xc09109c  jal         func_244270
    ctx->pc = 0x2445C0u;
    SET_GPR_U32(ctx, 31, 0x2445C8u);
    ctx->pc = 0x2445C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445C0u;
    // 0x2445c4: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244270u, 0x2445C0u, 0x2445C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445C8u;
label_2445c8:
    // 0x2445c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2445c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2445cc:
    // 0x2445cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2445ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2445d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2445d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2445d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2445d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2445d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2445d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2445dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2445dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2445e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2445E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2445E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445E0u;
        // 0x2445e4: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2445E8u;
    // 0x2445e8: 0x0  nop
    ctx->pc = 0x2445e8u;
    // NOP
    // 0x2445ec: 0x0  nop
    ctx->pc = 0x2445ecu;
    // NOP
    ctx->pc = 0x2445f0u;
}
