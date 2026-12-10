#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CF2D0
// Address: 0x8cf2d0 - 0x8cf418
void title_sub_008CF2D0_0x8cf2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CF2D0_0x8cf2d0");
#endif

    switch (ctx->pc) {
        case 0x8cf2ecu: goto label_8cf2ec;
        case 0x8cf2fcu: goto label_8cf2fc;
        case 0x8cf30cu: goto label_8cf30c;
        case 0x8cf328u: goto label_8cf328;
        case 0x8cf338u: goto label_8cf338;
        case 0x8cf354u: goto label_8cf354;
        case 0x8cf364u: goto label_8cf364;
        case 0x8cf370u: goto label_8cf370;
        case 0x8cf378u: goto label_8cf378;
        case 0x8cf384u: goto label_8cf384;
        case 0x8cf394u: goto label_8cf394;
        default: break;
    }

    ctx->pc = 0x8cf2d0u;

    // 0x8cf2d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8cf2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8cf2d4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x8cf2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x8cf2d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cf2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cf2dc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cf2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cf2e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x8cf2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x8cf2e4: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF2E4u;
    SET_GPR_U32(ctx, 31, 0x8CF2ECu);
    ctx->pc = 0x8CF2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF2E4u;
    // 0x8cf2e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF2E4u, 0x8CF2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF2ECu;
label_8cf2ec:
    // 0x8cf2ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x8cf2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf2f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf2f4: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF2F4u;
    SET_GPR_U32(ctx, 31, 0x8CF2FCu);
    ctx->pc = 0x8CF2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF2F4u;
    // 0x8cf2f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF2F4u, 0x8CF2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF2FCu;
label_8cf2fc:
    // 0x8cf2fc: 0xae020160  sw          $v0, 0x160($s0)
    ctx->pc = 0x8cf2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 2));
    // 0x8cf300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf304: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF304u;
    SET_GPR_U32(ctx, 31, 0x8CF30Cu);
    ctx->pc = 0x8CF308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF304u;
    // 0x8cf308: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF304u, 0x8CF30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF30Cu;
label_8cf30c:
    // 0x8cf30c: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x8cf30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x8cf310: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x8cf310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x8cf314: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x8cf314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x8cf318: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CF318u;
    {
        const bool branch_taken_0x8cf318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF318u;
        // 0x8cf31c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf318) {
            ctx->pc = 0x8CF340u;
            goto label_8cf340;
        }
    }
    ctx->pc = 0x8CF320u;
    // 0x8cf320: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF320u;
    SET_GPR_U32(ctx, 31, 0x8CF328u);
    ctx->pc = 0x8CF324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF320u;
    // 0x8cf324: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF320u, 0x8CF328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF328u;
label_8cf328:
    // 0x8cf328: 0xae020164  sw          $v0, 0x164($s0)
    ctx->pc = 0x8cf328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 356), GPR_U32(ctx, 2));
    // 0x8cf32c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf330: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF330u;
    SET_GPR_U32(ctx, 31, 0x8CF338u);
    ctx->pc = 0x8CF334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF330u;
    // 0x8cf334: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF330u, 0x8CF338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF338u;
label_8cf338:
    // 0x8cf338: 0xae020168  sw          $v0, 0x168($s0)
    ctx->pc = 0x8cf338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 360), GPR_U32(ctx, 2));
    // 0x8cf33c: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x8cf33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_8cf340:
    // 0x8cf340: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cf340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cf344: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x8CF344u;
    {
        const bool branch_taken_0x8cf344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8CF348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF344u;
        // 0x8cf348: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf344) {
            ctx->pc = 0x8CF37Cu;
            goto label_8cf37c;
        }
    }
    ctx->pc = 0x8CF34Cu;
    // 0x8cf34c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF34Cu;
    SET_GPR_U32(ctx, 31, 0x8CF354u);
    ctx->pc = 0x8CF350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF34Cu;
    // 0x8cf350: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF34Cu, 0x8CF354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF354u;
label_8cf354:
    // 0x8cf354: 0xae02016c  sw          $v0, 0x16C($s0)
    ctx->pc = 0x8cf354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 2));
    // 0x8cf358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf35c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF35Cu;
    SET_GPR_U32(ctx, 31, 0x8CF364u);
    ctx->pc = 0x8CF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF35Cu;
    // 0x8cf360: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF35Cu, 0x8CF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF364u;
label_8cf364:
    // 0x8cf364: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8CF364u;
    {
        const bool branch_taken_0x8cf364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF364u;
        // 0x8cf368: 0xae020170  sw          $v0, 0x170($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf364) {
            ctx->pc = 0x8CF378u;
            goto label_8cf378;
        }
    }
    ctx->pc = 0x8CF36Cu;
    // 0x8cf36c: 0x0  nop
    ctx->pc = 0x8cf36cu;
    // NOP
label_8cf370:
    // 0x8cf370: 0xc233e9c  jal         func_8CFA70
    ctx->pc = 0x8CF370u;
    SET_GPR_U32(ctx, 31, 0x8CF378u);
    ctx->pc = 0x8CF374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF370u;
    // 0x8cf374: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CFA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CFA70u, 0x8CF370u, 0x8CF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF378u;
label_8cf378:
    // 0x8cf378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8cf378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8cf37c:
    // 0x8cf37c: 0xc2335be  jal         func_8CD6F8
    ctx->pc = 0x8CF37Cu;
    SET_GPR_U32(ctx, 31, 0x8CF384u);
    ctx->pc = 0x8CF380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF37Cu;
    // 0x8cf380: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CD6F8u, 0x8CF37Cu, 0x8CF384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF384u;
label_8cf384:
    // 0x8cf384: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8CF384u;
    {
        const bool branch_taken_0x8cf384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CF388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF384u;
        // 0x8cf388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf384) {
            ctx->pc = 0x8CF370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cf370;
        }
    }
    ctx->pc = 0x8CF38Cu;
    // 0x8cf38c: 0xc233e1a  jal         func_8CF868
    ctx->pc = 0x8CF38Cu;
    SET_GPR_U32(ctx, 31, 0x8CF394u);
    ctx->pc = 0x8CF390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CF38Cu;
    // 0x8cf390: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF868u, 0x8CF38Cu, 0x8CF394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CF394u;
label_8cf394:
    // 0x8cf394: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x8cf394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x8cf398: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8cf398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cf39c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cf39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cf3a0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CF3A0u;
    {
        const bool branch_taken_0x8cf3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF3A0u;
        // 0x8cf3a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf3a0) {
            ctx->pc = 0x8CF3C8u;
            goto label_8cf3c8;
        }
    }
    ctx->pc = 0x8CF3A8u;
    // 0x8cf3a8: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x8CF3A8u;
    {
        const bool branch_taken_0x8cf3a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cf3a8) {
            ctx->pc = 0x8CF3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CF3A8u;
            // 0x8cf3ac: 0x8e02085c  lw          $v0, 0x85C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CF3CCu;
            goto label_8cf3cc;
        }
    }
    ctx->pc = 0x8CF3B0u;
    // 0x8cf3b0: 0x6230004  bgezl       $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CF3B0u;
    {
        const bool branch_taken_0x8cf3b0 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x8cf3b0) {
            ctx->pc = 0x8CF3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CF3B0u;
            // 0x8cf3b4: 0xae000864  sw          $zero, 0x864($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CF3C4u;
            goto label_8cf3c4;
        }
    }
    ctx->pc = 0x8CF3B8u;
    // 0x8cf3b8: 0x8e020864  lw          $v0, 0x864($s0)
    ctx->pc = 0x8cf3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2148)));
    // 0x8cf3bc: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x8cf3bcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x8cf3c0: 0xae000864  sw          $zero, 0x864($s0)
    ctx->pc = 0x8cf3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 0));
label_8cf3c4:
    // 0x8cf3c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8cf3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8cf3c8:
    // 0x8cf3c8: 0x8e02085c  lw          $v0, 0x85C($s0)
    ctx->pc = 0x8cf3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2140)));
label_8cf3cc:
    // 0x8cf3cc: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x8cf3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x8cf3d0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CF3D0u;
    {
        const bool branch_taken_0x8cf3d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF3D0u;
        // 0x8cf3d4: 0xae0301bc  sw          $v1, 0x1BC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cf3d0) {
            ctx->pc = 0x8CF3ECu;
            goto label_8cf3ec;
        }
    }
    ctx->pc = 0x8CF3D8u;
    // 0x8cf3d8: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x8cf3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x8cf3dc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CF3DCu;
    {
        const bool branch_taken_0x8cf3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cf3dc) {
            ctx->pc = 0x8CF3E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CF3DCu;
            // 0x8cf3e0: 0x8e020860  lw          $v0, 0x860($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CF3F0u;
            goto label_8cf3f0;
        }
    }
    ctx->pc = 0x8CF3E4u;
    // 0x8cf3e4: 0x24620400  addiu       $v0, $v1, 0x400
    ctx->pc = 0x8cf3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
    // 0x8cf3e8: 0xae0201bc  sw          $v0, 0x1BC($s0)
    ctx->pc = 0x8cf3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2));
label_8cf3ec:
    // 0x8cf3ec: 0x8e020860  lw          $v0, 0x860($s0)
    ctx->pc = 0x8cf3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
label_8cf3f0:
    // 0x8cf3f0: 0x8e0401bc  lw          $a0, 0x1BC($s0)
    ctx->pc = 0x8cf3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x8cf3f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x8cf3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cf3f8: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x8cf3f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x8cf3fc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cf3fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cf400: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x8cf400u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x8cf404: 0xae020860  sw          $v0, 0x860($s0)
    ctx->pc = 0x8cf404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2144), GPR_U32(ctx, 2));
    // 0x8cf408: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cf408u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cf40c: 0x3e00008  jr          $ra
    ctx->pc = 0x8CF40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CF40Cu;
        // 0x8cf410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CF40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CF414u;
    // 0x8cf414: 0x0  nop
    ctx->pc = 0x8cf414u;
    // NOP
    ctx->pc = 0x8cf418u;
}
