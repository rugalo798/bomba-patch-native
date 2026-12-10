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

// Function: sub_002ED5E0
// Address: 0x2ed5e0 - 0x2ed6b0
void sub_002ED5E0_0x2ed5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ED5E0_0x2ed5e0");
#endif

    switch (ctx->pc) {
        case 0x2ed5f8u: goto label_2ed5f8;
        case 0x2ed64cu: goto label_2ed64c;
        case 0x2ed67cu: goto label_2ed67c;
        case 0x2ed698u: goto label_2ed698;
        default: break;
    }

    ctx->pc = 0x2ed5e0u;

    // 0x2ed5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ed5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ed5e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ed5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ed5e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ed5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ed5ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ed5ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed5f0: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2ED5F0u;
    SET_GPR_U32(ctx, 31, 0x2ED5F8u);
    ctx->pc = 0x2ED5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED5F0u;
    // 0x2ed5f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2ED5F0u, 0x2ED5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED5F8u;
label_2ed5f8:
    // 0x2ed5f8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ed5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ed5fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ed5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ed600: 0x54620026  bnel        $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2ED600u;
    {
        const bool branch_taken_0x2ed600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ed600) {
            ctx->pc = 0x2ED604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED600u;
            // 0x2ed604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED69Cu;
            goto label_2ed69c;
        }
    }
    ctx->pc = 0x2ED608u;
    // 0x2ed608: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x2ed608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x2ed60c: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x2ed60cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x2ed610: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2ed610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x2ed614: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2ed614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x2ed618: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x2ed618u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x2ed61c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x2ed61cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x2ed620: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x2ed620u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x2ed624: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x2ed624u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x2ed628: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x2ed628u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x2ed62c: 0xac800024  sw          $zero, 0x24($a0)
    ctx->pc = 0x2ed62cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 0));
    // 0x2ed630: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2ed630u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2ed634: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed638: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2ed638u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed63c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2ED63Cu;
    {
        const bool branch_taken_0x2ed63c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed63c) {
            ctx->pc = 0x2ED688u;
            goto label_2ed688;
        }
    }
    ctx->pc = 0x2ED644u;
    // 0x2ed644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ed644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed648: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ed648u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed64c:
    // 0x2ed64c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2ed64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2ed650: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2ED650u;
    {
        const bool branch_taken_0x2ed650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed650) {
            ctx->pc = 0x2ED654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED650u;
            // 0x2ed654: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED67Cu;
            goto label_2ed67c;
        }
    }
    ctx->pc = 0x2ED658u;
    // 0x2ed658: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2ed658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ed65c: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2ed65cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2ed660: 0x2463d590  addiu       $v1, $v1, -0x2A70
    ctx->pc = 0x2ed660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956432));
    // 0x2ed664: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ed664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ed668: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2ed668u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2ed66c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ed66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ed670: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ed670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ed674: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2ED674u;
    {
        const bool branch_taken_0x2ed674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED674u;
        // 0x2ed678: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed674) {
            ctx->pc = 0x2ED688u;
            goto label_2ed688;
        }
    }
    ctx->pc = 0x2ED67Cu;
label_2ed67c:
    // 0x2ed67c: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2ed67cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2ed680: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2ED680u;
    {
        const bool branch_taken_0x2ed680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED680u;
        // 0x2ed684: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed680) {
            ctx->pc = 0x2ED64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ed64c;
        }
    }
    ctx->pc = 0x2ED688u;
label_2ed688:
    // 0x2ed688: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ed688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ed68c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ed68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ed690: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2ED690u;
    SET_GPR_U32(ctx, 31, 0x2ED698u);
    ctx->pc = 0x2ED694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED690u;
    // 0x2ed694: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2ED690u, 0x2ED698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED698u;
label_2ed698:
    // 0x2ed698: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ed698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ed69c:
    // 0x2ed69c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ed69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ed6a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ed6a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ed6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2ED6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED6A4u;
        // 0x2ed6a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ED6ACu;
    // 0x2ed6ac: 0x0  nop
    ctx->pc = 0x2ed6acu;
    // NOP
    ctx->pc = 0x2ed6b0u;
}
