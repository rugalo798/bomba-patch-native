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

// Function: sub_00312420
// Address: 0x312420 - 0x312550
void sub_00312420_0x312420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312420_0x312420");
#endif

    switch (ctx->pc) {
        case 0x312464u: goto label_312464;
        case 0x31246cu: goto label_31246c;
        case 0x3124dcu: goto label_3124dc;
        case 0x312500u: goto label_312500;
        default: break;
    }

    ctx->pc = 0x312420u;

    // 0x312420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x312420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x312424: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x312424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x312428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x312428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31242c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31242cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x312430: 0x10a20041  beq         $a1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x312430u;
    {
        const bool branch_taken_0x312430 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x312434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312430u;
        // 0x312434: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312430) {
            ctx->pc = 0x312538u;
            goto label_312538;
        }
    }
    ctx->pc = 0x312438u;
    // 0x312438: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x312438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31243c: 0x10a20030  beq         $a1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x31243Cu;
    {
        const bool branch_taken_0x31243c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x31243c) {
            ctx->pc = 0x312500u;
            goto label_312500;
        }
    }
    ctx->pc = 0x312444u;
    // 0x312444: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x312444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x312448: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x312448u;
    {
        const bool branch_taken_0x312448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x312448) {
            ctx->pc = 0x3124CCu;
            goto label_3124cc;
        }
    }
    ctx->pc = 0x312450u;
    // 0x312450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x312450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312454: 0x50a20003  beql        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x312454u;
    {
        const bool branch_taken_0x312454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x312454) {
            ctx->pc = 0x312458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x312454u;
            // 0x312458: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x312464u;
            goto label_312464;
        }
    }
    ctx->pc = 0x31245Cu;
    // 0x31245c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x31245Cu;
    {
        const bool branch_taken_0x31245c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x312460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31245Cu;
        // 0x312460: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31245c) {
            ctx->pc = 0x31253Cu;
            goto label_31253c;
        }
    }
    ctx->pc = 0x312464u;
label_312464:
    // 0x312464: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x312464u;
    SET_GPR_U32(ctx, 31, 0x31246Cu);
    ctx->pc = 0x312468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312464u;
    // 0x312468: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x312464u, 0x31246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31246Cu;
label_31246c:
    // 0x31246c: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x31246cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x312470: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x312470u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x312474: 0x24420e60  addiu       $v0, $v0, 0xE60
    ctx->pc = 0x312474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3680));
    // 0x312478: 0x24630860  addiu       $v1, $v1, 0x860
    ctx->pc = 0x312478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2144));
    // 0x31247c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x31247cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x312480: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x312480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312484: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x312484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x312488: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x312488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x31248c: 0x244208b0  addiu       $v0, $v0, 0x8B0
    ctx->pc = 0x31248cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2224));
    // 0x312490: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x312490u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x312494: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x312494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x312498: 0x24630b10  addiu       $v1, $v1, 0xB10
    ctx->pc = 0x312498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2832));
    // 0x31249c: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x31249cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x3124a0: 0xae040034  sw          $a0, 0x34($s0)
    ctx->pc = 0x3124a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 4));
    // 0x3124a4: 0x24420d80  addiu       $v0, $v0, 0xD80
    ctx->pc = 0x3124a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3456));
    // 0x3124a8: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x3124a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x3124ac: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x3124acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x3124b0: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x3124b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x3124b4: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x3124b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x3124b8: 0x24420950  addiu       $v0, $v0, 0x950
    ctx->pc = 0x3124b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2384));
    // 0x3124bc: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x3124bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x3124c0: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x3124c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x3124c4: 0xae040048  sw          $a0, 0x48($s0)
    ctx->pc = 0x3124c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 4));
    // 0x3124c8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3124c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_3124cc:
    // 0x3124cc: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x3124ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x3124d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3124d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3124d4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x3124D4u;
    SET_GPR_U32(ctx, 31, 0x3124DCu);
    ctx->pc = 0x3124D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3124D4u;
    // 0x3124d8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x3124D4u, 0x3124DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3124DCu;
label_3124dc:
    // 0x3124dc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3124dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3124e0: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x3124e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x3124e4: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x3124e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
    // 0x3124e8: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x3124e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
    // 0x3124ec: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x3124ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x3124f0: 0xae000070  sw          $zero, 0x70($s0)
    ctx->pc = 0x3124f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 0));
    // 0x3124f4: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x3124f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x3124f8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3124F8u;
    {
        const bool branch_taken_0x3124f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3124FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3124F8u;
        // 0x3124fc: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3124f8) {
            ctx->pc = 0x312538u;
            goto label_312538;
        }
    }
    ctx->pc = 0x312500u;
label_312500:
    // 0x312500: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x312500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x312504: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x312504u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x312508: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x312508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x31250c: 0x24420740  addiu       $v0, $v0, 0x740
    ctx->pc = 0x31250cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1856));
    // 0x312510: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x312510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x312514: 0x246306d0  addiu       $v1, $v1, 0x6D0
    ctx->pc = 0x312514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1744));
    // 0x312518: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x312518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x31251c: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x31251cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x312520: 0x24420570  addiu       $v0, $v0, 0x570
    ctx->pc = 0x312520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1392));
    // 0x312524: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x312524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x312528: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x312528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
    // 0x31252c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31252cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312530: 0xae030070  sw          $v1, 0x70($s0)
    ctx->pc = 0x312530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 3));
    // 0x312534: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x312534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
label_312538:
    // 0x312538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x312538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31253c:
    // 0x31253c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31253cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312540: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x312540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x312544: 0x3e00008  jr          $ra
    ctx->pc = 0x312544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312544u;
        // 0x312548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31254Cu;
    // 0x31254c: 0x0  nop
    ctx->pc = 0x31254cu;
    // NOP
    ctx->pc = 0x312550u;
}
