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

// Function: sub_002475D0
// Address: 0x2475d0 - 0x2476b0
void sub_002475D0_0x2475d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002475D0_0x2475d0");
#endif

    switch (ctx->pc) {
        case 0x247600u: goto label_247600;
        case 0x247644u: goto label_247644;
        case 0x247688u: goto label_247688;
        case 0x247690u: goto label_247690;
        case 0x24769cu: goto label_24769c;
        default: break;
    }

    ctx->pc = 0x2475d0u;

    // 0x2475d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2475d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2475d4: 0x1083002e  beq         $a0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2475D4u;
    {
        const bool branch_taken_0x2475d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2475d4) {
            ctx->pc = 0x247690u;
            goto label_247690;
        }
    }
    ctx->pc = 0x2475DCu;
    // 0x2475dc: 0x1480002f  bnez        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2475DCu;
    {
        const bool branch_taken_0x2475dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2475dc) {
            ctx->pc = 0x24769Cu;
            goto label_24769c;
        }
    }
    ctx->pc = 0x2475E4u;
    // 0x2475e4: 0x8f849e68  lw          $a0, -0x6198($gp)
    ctx->pc = 0x2475e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
    // 0x2475e8: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x2475e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x2475ec: 0x8f839e88  lw          $v1, -0x6178($gp)
    ctx->pc = 0x2475ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942344)));
    // 0x2475f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2475f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2475f4: 0x24c64ae0  addiu       $a2, $a2, 0x4AE0
    ctx->pc = 0x2475f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19168));
    // 0x2475f8: 0x832823  subu        $a1, $a0, $v1
    ctx->pc = 0x2475f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2475fc: 0xaf859e88  sw          $a1, -0x6178($gp)
    ctx->pc = 0x2475fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942344), GPR_U32(ctx, 5));
label_247600:
    // 0x247600: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x247600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x247604: 0x28630014  slti        $v1, $v1, 0x14
    ctx->pc = 0x247604u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x247608: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x247608u;
    {
        const bool branch_taken_0x247608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x247608) {
            ctx->pc = 0x247628u;
            goto label_247628;
        }
    }
    ctx->pc = 0x247610u;
    // 0x247610: 0x8cc300b8  lw          $v1, 0xB8($a2)
    ctx->pc = 0x247610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 184)));
    // 0x247614: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x247614u;
    {
        const bool branch_taken_0x247614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x247614) {
            ctx->pc = 0x247628u;
            goto label_247628;
        }
    }
    ctx->pc = 0x24761Cu;
    // 0x24761c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x24761cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x247620: 0xacc300b8  sw          $v1, 0xB8($a2)
    ctx->pc = 0x247620u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 184), GPR_U32(ctx, 3));
    // 0x247624: 0x0  nop
    ctx->pc = 0x247624u;
    // NOP
label_247628:
    // 0x247628: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x247628u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24762c: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x24762cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x247630: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x247630u;
    {
        const bool branch_taken_0x247630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x247634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247630u;
        // 0x247634: 0x24c600d4  addiu       $a2, $a2, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247630) {
            ctx->pc = 0x247600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247600;
        }
    }
    ctx->pc = 0x247638u;
    // 0x247638: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x247638u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x24763c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24763cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247640: 0x24c64ae0  addiu       $a2, $a2, 0x4AE0
    ctx->pc = 0x247640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19168));
label_247644:
    // 0x247644: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x247644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x247648: 0x28830011  slti        $v1, $a0, 0x11
    ctx->pc = 0x247648u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x24764c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x24764Cu;
    {
        const bool branch_taken_0x24764c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24764c) {
            ctx->pc = 0x247678u;
            goto label_247678;
        }
    }
    ctx->pc = 0x247654u;
    // 0x247654: 0x28810013  slti        $at, $a0, 0x13
    ctx->pc = 0x247654u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x247658: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x247658u;
    {
        const bool branch_taken_0x247658 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x247658) {
            ctx->pc = 0x247678u;
            goto label_247678;
        }
    }
    ctx->pc = 0x247660u;
    // 0x247660: 0x8cc300bc  lw          $v1, 0xBC($a2)
    ctx->pc = 0x247660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 188)));
    // 0x247664: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x247664u;
    {
        const bool branch_taken_0x247664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x247664) {
            ctx->pc = 0x247678u;
            goto label_247678;
        }
    }
    ctx->pc = 0x24766Cu;
    // 0x24766c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x24766cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x247670: 0xacc300bc  sw          $v1, 0xBC($a2)
    ctx->pc = 0x247670u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 188), GPR_U32(ctx, 3));
    // 0x247674: 0x0  nop
    ctx->pc = 0x247674u;
    // NOP
label_247678:
    // 0x247678: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x247678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24767c: 0x28e30004  slti        $v1, $a3, 0x4
    ctx->pc = 0x24767cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x247680: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x247680u;
    {
        const bool branch_taken_0x247680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x247684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247680u;
        // 0x247684: 0x24c600d4  addiu       $a2, $a2, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247680) {
            ctx->pc = 0x247644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247644;
        }
    }
    ctx->pc = 0x247688u;
label_247688:
    // 0x247688: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x247688u;
    {
        const bool branch_taken_0x247688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x247688) {
            ctx->pc = 0x24769Cu;
            goto label_24769c;
        }
    }
    ctx->pc = 0x247690u;
label_247690:
    // 0x247690: 0x8f839e68  lw          $v1, -0x6198($gp)
    ctx->pc = 0x247690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
    // 0x247694: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x247694u;
    {
        const bool branch_taken_0x247694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247694u;
        // 0x247698: 0xaf839e88  sw          $v1, -0x6178($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942344), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247694) {
            ctx->pc = 0x247688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247688;
        }
    }
    ctx->pc = 0x24769Cu;
label_24769c:
    // 0x24769c: 0x3e00008  jr          $ra
    ctx->pc = 0x24769Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24769Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2476A4u;
    // 0x2476a4: 0x0  nop
    ctx->pc = 0x2476a4u;
    // NOP
    // 0x2476a8: 0x0  nop
    ctx->pc = 0x2476a8u;
    // NOP
    // 0x2476ac: 0x0  nop
    ctx->pc = 0x2476acu;
    // NOP
    ctx->pc = 0x2476b0u;
}
