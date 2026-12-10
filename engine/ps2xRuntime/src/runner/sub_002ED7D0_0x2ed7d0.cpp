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

// Function: sub_002ED7D0
// Address: 0x2ed7d0 - 0x2ed8a0
void sub_002ED7D0_0x2ed7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED7D0_0x2ed7d0");
#endif

    switch (ctx->pc) {
        case 0x2ed7e4u: goto label_2ed7e4;
        case 0x2ed830u: goto label_2ed830;
        case 0x2ed860u: goto label_2ed860;
        case 0x2ed880u: goto label_2ed880;
        default: break;
    }

    ctx->pc = 0x2ed7d0u;

    // 0x2ed7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ed7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ed7d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ed7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ed7d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ed7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ed7dc: 0xc2e9020  jal         func_BA4080
    ctx->pc = 0x2ED7DCu;
    SET_GPR_U32(ctx, 31, 0x2ED7E4u);
    ctx->pc = 0x2ED7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED7DCu;
    // 0x2ed7e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4080u, 0x2ED7DCu, 0x2ED7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED7E4u;
label_2ed7e4:
    // 0x2ed7e4: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x2ED7E4u;
    {
        const bool branch_taken_0x2ed7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed7e4) {
            ctx->pc = 0x2ED7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED7E4u;
            // 0x2ed7e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED884u;
            goto label_2ed884;
        }
    }
    ctx->pc = 0x2ED7ECu;
    // 0x2ed7ec: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2ed7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2ed7f0: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x2ed7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x2ed7f4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2ed7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x2ed7f8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2ed7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x2ed7fc: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x2ed7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x2ed800: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x2ed800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x2ed804: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x2ed804u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x2ed808: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x2ed808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x2ed80c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x2ed80cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x2ed810: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x2ed810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x2ed814: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2ed814u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2ed818: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed81c: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed81cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed820: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ED820u;
    {
        const bool branch_taken_0x2ed820 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed820) {
            ctx->pc = 0x2ED870u;
            goto label_2ed870;
        }
    }
    ctx->pc = 0x2ED828u;
    // 0x2ed828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ed828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed82c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ed82cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed830:
    // 0x2ed830: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed834: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED834u;
    {
        const bool branch_taken_0x2ed834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed834) {
            ctx->pc = 0x2ED838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED834u;
            // 0x2ed838: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED860u;
            goto label_2ed860;
        }
    }
    ctx->pc = 0x2ED83Cu;
    // 0x2ed83c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ed83cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ed840: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed844: 0x2463d500  addiu       $v1, $v1, -0x2B00
    ctx->pc = 0x2ed844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956288));
    // 0x2ed848: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ed848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ed84c: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed84cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed850: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed854: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed858: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ED858u;
    {
        const bool branch_taken_0x2ed858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED858u;
        // 0x2ed85c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed858) {
            ctx->pc = 0x2ED870u;
            goto label_2ed870;
        }
    }
    ctx->pc = 0x2ED860u;
label_2ed860:
    // 0x2ed860: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ed860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed864: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED864u;
    {
        const bool branch_taken_0x2ed864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED864u;
        // 0x2ed868: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed864) {
            ctx->pc = 0x2ED830u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed830;
        }
    }
    ctx->pc = 0x2ED86Cu;
    // 0x2ed86c: 0x0  nop
    ctx->pc = 0x2ed86cu;
    // NOP
label_2ed870:
    // 0x2ed870: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ed870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ed874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ed874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed878: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2ED878u;
    SET_GPR_U32(ctx, 31, 0x2ED880u);
    ctx->pc = 0x2ED87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED878u;
    // 0x2ed87c: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2ED878u, 0x2ED880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED880u;
label_2ed880:
    // 0x2ed880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed884:
    // 0x2ed884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ed884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ed888: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ed888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed88c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED88Cu;
        // 0x2ed890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED894u;
    // 0x2ed894: 0x0  nop
    ctx->pc = 0x2ed894u;
    // NOP
    // 0x2ed898: 0x0  nop
    ctx->pc = 0x2ed898u;
    // NOP
    // 0x2ed89c: 0x0  nop
    ctx->pc = 0x2ed89cu;
    // NOP
    ctx->pc = 0x2ed8a0u;
}
