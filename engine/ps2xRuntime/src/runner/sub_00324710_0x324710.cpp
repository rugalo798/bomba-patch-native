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

// Function: sub_00324710
// Address: 0x324710 - 0x3247a0
void sub_00324710_0x324710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00324710_0x324710");
#endif

    switch (ctx->pc) {
        case 0x324728u: goto label_324728;
        case 0x324748u: goto label_324748;
        case 0x324794u: goto label_324794;
        default: break;
    }

    ctx->pc = 0x324710u;

    // 0x324710: 0x30a800ff  andi        $t0, $a1, 0xFF
    ctx->pc = 0x324710u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x324714: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x324714u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324718: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x324718u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32471c: 0x3c0700c8  lui         $a3, 0xC8
    ctx->pc = 0x32471cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)200 << 16));
    // 0x324720: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x324720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x324724: 0x24e788a0  addiu       $a3, $a3, -0x7760
    ctx->pc = 0x324724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936736));
label_324728:
    // 0x324728: 0xb1180  sll         $v0, $t3, 6
    ctx->pc = 0x324728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
    // 0x32472c: 0xe24821  addu        $t1, $a3, $v0
    ctx->pc = 0x32472cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x324730: 0x91220008  lbu         $v0, 0x8($t1)
    ctx->pc = 0x324730u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x324734: 0x1502000e  bne         $t0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x324734u;
    {
        const bool branch_taken_0x324734 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x324738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324734u;
        // 0x324738: 0x25250004  addiu       $a1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324734) {
            ctx->pc = 0x324770u;
            goto label_324770;
        }
    }
    ctx->pc = 0x32473Cu;
    // 0x32473c: 0x51460015  beql        $t2, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x32473Cu;
    {
        const bool branch_taken_0x32473c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 6));
        if (branch_taken_0x32473c) {
            ctx->pc = 0x324740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32473Cu;
            // 0x324740: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x324794u;
            goto label_324794;
        }
    }
    ctx->pc = 0x324744u;
    // 0x324744: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x324744u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_324748:
    // 0x324748: 0x91220008  lbu         $v0, 0x8($t1)
    ctx->pc = 0x324748u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x32474c: 0x10480004  beq         $v0, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32474Cu;
    {
        const bool branch_taken_0x32474c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x32474c) {
            ctx->pc = 0x324760u;
            goto label_324760;
        }
    }
    ctx->pc = 0x324754u;
    // 0x324754: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x324754u;
    {
        const bool branch_taken_0x324754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x324754) {
            ctx->pc = 0x324770u;
            goto label_324770;
        }
    }
    ctx->pc = 0x32475Cu;
    // 0x32475c: 0x0  nop
    ctx->pc = 0x32475cu;
    // NOP
label_324760:
    // 0x324760: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x324760u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x324764: 0x2962000a  slti        $v0, $t3, 0xA
    ctx->pc = 0x324764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x324768: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x324768u;
    {
        const bool branch_taken_0x324768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324768u;
        // 0x32476c: 0x25290040  addiu       $t1, $t1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x324768) {
            ctx->pc = 0x324748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_324748;
        }
    }
    ctx->pc = 0x324770u;
label_324770:
    // 0x324770: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x324770u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x324774: 0x2962000a  slti        $v0, $t3, 0xA
    ctx->pc = 0x324774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x324778: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x324778u;
    {
        const bool branch_taken_0x324778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x324778) {
            ctx->pc = 0x324728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_324728;
        }
    }
    ctx->pc = 0x324780u;
    // 0x324780: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x324780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x324784: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x324784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x324788: 0x246388a4  addiu       $v1, $v1, -0x775C
    ctx->pc = 0x324788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936740));
    // 0x32478c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x32478Cu;
    {
        const bool branch_taken_0x32478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x324790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32478Cu;
        // 0x324790: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32478c) {
            ctx->pc = 0x324798u;
            goto label_324798;
        }
    }
    ctx->pc = 0x324794u;
label_324794:
    // 0x324794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x324794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_324798:
    // 0x324798: 0x3e00008  jr          $ra
    ctx->pc = 0x324798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3247A0u;
}
