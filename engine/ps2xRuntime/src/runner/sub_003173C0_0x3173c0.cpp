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

// Function: sub_003173C0
// Address: 0x3173c0 - 0x3174d0
void sub_003173C0_0x3173c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003173C0_0x3173c0");
#endif

    switch (ctx->pc) {
        case 0x31740cu: goto label_31740c;
        case 0x317434u: goto label_317434;
        case 0x31743cu: goto label_31743c;
        case 0x317468u: goto label_317468;
        case 0x317494u: goto label_317494;
        case 0x3174b8u: goto label_3174b8;
        default: break;
    }

    ctx->pc = 0x3173c0u;

    // 0x3173c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3173c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3173c4: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x3173c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3173c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3173c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3173cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3173ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3173d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3173d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3173d4: 0x90840036  lbu         $a0, 0x36($a0)
    ctx->pc = 0x3173d4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x3173d8: 0x5087002e  beql        $a0, $a3, . + 4 + (0x2E << 2)
    ctx->pc = 0x3173D8u;
    {
        const bool branch_taken_0x3173d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x3173d8) {
            ctx->pc = 0x3173DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3173D8u;
            // 0x3173dc: 0x92030034  lbu         $v1, 0x34($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317494u;
            goto label_317494;
        }
    }
    ctx->pc = 0x3173E0u;
    // 0x3173e0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x3173e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x3173e4: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x3173e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3173e8: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3173E8u;
    {
        const bool branch_taken_0x3173e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x3173e8) {
            ctx->pc = 0x31740Cu;
            goto label_31740c;
        }
    }
    ctx->pc = 0x3173F0u;
    // 0x3173f0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x3173f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3173f4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x3173f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3173f8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x3173f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x3173fc: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x3173fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x317400: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x317400u;
    {
        const bool branch_taken_0x317400 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x317400) {
            ctx->pc = 0x31740Cu;
            goto label_31740c;
        }
    }
    ctx->pc = 0x317408u;
    // 0x317408: 0xa2070036  sb          $a3, 0x36($s0)
    ctx->pc = 0x317408u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 7));
label_31740c:
    // 0x31740c: 0x92070037  lbu         $a3, 0x37($s0)
    ctx->pc = 0x31740cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
    // 0x317410: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x317410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x317414: 0x54e30009  bnel        $a3, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x317414u;
    {
        const bool branch_taken_0x317414 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x317414) {
            ctx->pc = 0x317418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317414u;
            // 0x317418: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31743Cu;
            goto label_31743c;
        }
    }
    ctx->pc = 0x31741Cu;
    // 0x31741c: 0x92030035  lbu         $v1, 0x35($s0)
    ctx->pc = 0x31741cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 53)));
    // 0x317420: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x317420u;
    {
        const bool branch_taken_0x317420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x317420) {
            ctx->pc = 0x317488u;
            goto label_317488;
        }
    }
    ctx->pc = 0x317428u;
    // 0x317428: 0xa2050037  sb          $a1, 0x37($s0)
    ctx->pc = 0x317428u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 5));
    // 0x31742c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x31742Cu;
    SET_GPR_U32(ctx, 31, 0x317434u);
    ctx->pc = 0x317430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31742Cu;
    // 0x317430: 0xa6060040  sh          $a2, 0x40($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x31742Cu, 0x317434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317434u;
label_317434:
    // 0x317434: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x317434u;
    {
        const bool branch_taken_0x317434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317434u;
        // 0x317438: 0xa2020038  sb          $v0, 0x38($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317434) {
            ctx->pc = 0x317488u;
            goto label_317488;
        }
    }
    ctx->pc = 0x31743Cu;
label_31743c:
    // 0x31743c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x31743cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x317440: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x317440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x317444: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x317444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x317448: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x317448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x31744c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31744Cu;
    {
        const bool branch_taken_0x31744c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x31744c) {
            ctx->pc = 0x317468u;
            goto label_317468;
        }
    }
    ctx->pc = 0x317454u;
    // 0x317454: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x317454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x317458: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x317458u;
    {
        const bool branch_taken_0x317458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x317458) {
            ctx->pc = 0x317468u;
            goto label_317468;
        }
    }
    ctx->pc = 0x317460u;
    // 0x317460: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x317460u;
    {
        const bool branch_taken_0x317460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317460u;
        // 0x317464: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317460) {
            ctx->pc = 0x31748Cu;
            goto label_31748c;
        }
    }
    ctx->pc = 0x317468u;
label_317468:
    // 0x317468: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x317468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31746c: 0x14e20006  bne         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31746Cu;
    {
        const bool branch_taken_0x31746c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x31746c) {
            ctx->pc = 0x317488u;
            goto label_317488;
        }
    }
    ctx->pc = 0x317474u;
    // 0x317474: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x317474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x317478: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x317478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31747c: 0xa2030037  sb          $v1, 0x37($s0)
    ctx->pc = 0x31747cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 3));
    // 0x317480: 0xa2020038  sb          $v0, 0x38($s0)
    ctx->pc = 0x317480u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x317484: 0xa6000040  sh          $zero, 0x40($s0)
    ctx->pc = 0x317484u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 0));
label_317488:
    // 0x317488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x317488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31748c:
    // 0x31748c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x31748Cu;
    {
        const bool branch_taken_0x31748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x317490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31748Cu;
        // 0x317490: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31748c) {
            ctx->pc = 0x3174B8u;
            goto label_3174b8;
        }
    }
    ctx->pc = 0x317494u;
label_317494:
    // 0x317494: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x317494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x317498: 0x1462ffdc  bne         $v1, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x317498u;
    {
        const bool branch_taken_0x317498 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x317498) {
            ctx->pc = 0x31740Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31740c;
        }
    }
    ctx->pc = 0x3174A0u;
    // 0x3174a0: 0xa2050036  sb          $a1, 0x36($s0)
    ctx->pc = 0x3174a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 5));
    // 0x3174a4: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x3174a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3174a8: 0x9083003c  lbu         $v1, 0x3C($a0)
    ctx->pc = 0x3174a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3174ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3174acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3174b0: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x3174B0u;
    {
        const bool branch_taken_0x3174b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3174B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174B0u;
        // 0x3174b4: 0xa083003c  sb          $v1, 0x3C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3174b0) {
            ctx->pc = 0x31740Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31740c;
        }
    }
    ctx->pc = 0x3174B8u;
label_3174b8:
    // 0x3174b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3174b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3174bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3174BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3174C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3174BCu;
        // 0x3174c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3174BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3174C4u;
    // 0x3174c4: 0x0  nop
    ctx->pc = 0x3174c4u;
    // NOP
    // 0x3174c8: 0x0  nop
    ctx->pc = 0x3174c8u;
    // NOP
    // 0x3174cc: 0x0  nop
    ctx->pc = 0x3174ccu;
    // NOP
    ctx->pc = 0x3174d0u;
}
