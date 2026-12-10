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

// Function: sub_001E6740
// Address: 0x1e6740 - 0x1e67b0
void sub_001E6740_0x1e6740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6740_0x1e6740");
#endif

    switch (ctx->pc) {
        case 0x1e675cu: goto label_1e675c;
        case 0x1e6770u: goto label_1e6770;
        case 0x1e678cu: goto label_1e678c;
        default: break;
    }

    ctx->pc = 0x1e6740u;

    // 0x1e6740: 0x41403  sra         $v0, $a0, 16
    ctx->pc = 0x1e6740u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1e6744: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1e6744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e6748: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e674c: 0x8c42aca0  lw          $v0, -0x5360($v0)
    ctx->pc = 0x1e674cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50ACA0u));
    // 0x1e6750: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E6750u;
    {
        const bool branch_taken_0x1e6750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6750) {
            ctx->pc = 0x1E6754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6750u;
            // 0x1e6754: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E67A8u;
            goto label_1e67a8;
        }
    }
    ctx->pc = 0x1E6758u;
    // 0x1e6758: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1e6758u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1e675c:
    // 0x1e675c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1e675cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1e6760: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1e6760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e6764: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1E6764u;
    {
        const bool branch_taken_0x1e6764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6764u;
        // 0x1e6768: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6764) {
            ctx->pc = 0x1E6798u;
            goto label_1e6798;
        }
    }
    ctx->pc = 0x1E676Cu;
    // 0x1e676c: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x1e676cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1e6770:
    // 0x1e6770: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1e6770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e6774: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1e6774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e6778: 0x94630004  lhu         $v1, 0x4($v1)
    ctx->pc = 0x1e6778u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e677c: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E677Cu;
    {
        const bool branch_taken_0x1e677c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e677c) {
            ctx->pc = 0x1E6780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E677Cu;
            // 0x1e6780: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E678Cu;
            goto label_1e678c;
        }
    }
    ctx->pc = 0x1E6784u;
    // 0x1e6784: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6784u;
    {
        const bool branch_taken_0x1e6784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6784) {
            ctx->pc = 0x1E67A8u;
            goto label_1e67a8;
        }
    }
    ctx->pc = 0x1E678Cu;
label_1e678c:
    // 0x1e678c: 0xe4182a  slt         $v1, $a3, $a0
    ctx->pc = 0x1e678cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e6790: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E6790u;
    {
        const bool branch_taken_0x1e6790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6790u;
        // 0x1e6794: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6790) {
            ctx->pc = 0x1E6770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6770;
        }
    }
    ctx->pc = 0x1E6798u;
label_1e6798:
    // 0x1e6798: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1e6798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e679c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E679Cu;
    {
        const bool branch_taken_0x1e679c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e679c) {
            ctx->pc = 0x1E675Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e675c;
        }
    }
    ctx->pc = 0x1E67A4u;
    // 0x1e67a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e67a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e67a8:
    // 0x1e67a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E67A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E67A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E67B0u;
}
