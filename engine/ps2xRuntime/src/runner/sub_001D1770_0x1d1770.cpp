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

// Function: sub_001D1770
// Address: 0x1d1770 - 0x1d17e0
void sub_001D1770_0x1d1770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1770_0x1d1770");
#endif

    switch (ctx->pc) {
        case 0x1d1798u: goto label_1d1798;
        case 0x1d17b8u: goto label_1d17b8;
        case 0x1d17c0u: goto label_1d17c0;
        case 0x1d17c8u: goto label_1d17c8;
        case 0x1d17d0u: goto label_1d17d0;
        default: break;
    }

    ctx->pc = 0x1d1770u;

    // 0x1d1770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1774: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d1774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d1778: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D1778u;
    {
        const bool branch_taken_0x1d1778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1778u;
        // 0x1d177c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1778) {
            ctx->pc = 0x1D17C0u;
            goto label_1d17c0;
        }
    }
    ctx->pc = 0x1D1780u;
    // 0x1d1780: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x1D1780u;
    {
        const bool branch_taken_0x1d1780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1780) {
            ctx->pc = 0x1D17C0u;
            goto label_1d17c0;
        }
    }
    ctx->pc = 0x1D1788u;
    // 0x1d1788: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d1788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d178c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D178Cu;
    {
        const bool branch_taken_0x1d178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D178Cu;
        // 0x1d1790: 0x8cb00004  lw          $s0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d178c) {
            ctx->pc = 0x1D17C8u;
            goto label_1d17c8;
        }
    }
    ctx->pc = 0x1D1794u;
    // 0x1d1794: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1d1794u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_1d1798:
    // 0x1d1798: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D1798u;
    {
        const bool branch_taken_0x1d1798 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1798) {
            ctx->pc = 0x1D179Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1798u;
            // 0x1d179c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D17A4u;
            goto label_1d17a4;
        }
    }
    ctx->pc = 0x1D17A0u;
    // 0x1d17a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d17a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1d17a4:
    // 0x1d17a4: 0x9082002c  lbu         $v0, 0x2C($a0)
    ctx->pc = 0x1d17a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1d17a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d17a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d17ac: 0xa082002c  sb          $v0, 0x2C($a0)
    ctx->pc = 0x1d17acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d17b0: 0xc0746dc  jal         func_1D1B70
    ctx->pc = 0x1D17B0u;
    SET_GPR_U32(ctx, 31, 0x1D17B8u);
    ctx->pc = 0x1D17B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D17B0u;
    // 0x1d17b4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1B70u, 0x1D17B0u, 0x1D17B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D17B8u;
label_1d17b8:
    // 0x1d17b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1D17B8u;
    {
        const bool branch_taken_0x1d17b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D17B8u;
        // 0x1d17bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d17b8) {
            ctx->pc = 0x1D17D0u;
            goto label_1d17d0;
        }
    }
    ctx->pc = 0x1D17C0u;
label_1d17c0:
    // 0x1d17c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D17C0u;
    {
        const bool branch_taken_0x1d17c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D17C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D17C0u;
        // 0x1d17c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d17c0) {
            ctx->pc = 0x1D17D0u;
            goto label_1d17d0;
        }
    }
    ctx->pc = 0x1D17C8u;
label_1d17c8:
    // 0x1d17c8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1D17C8u;
    {
        const bool branch_taken_0x1d17c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D17CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D17C8u;
        // 0x1d17cc: 0xac900000  sw          $s0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d17c8) {
            ctx->pc = 0x1D1798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1798;
        }
    }
    ctx->pc = 0x1D17D0u;
label_1d17d0:
    // 0x1d17d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d17d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d17d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d17d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d17d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D17D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D17DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D17D8u;
        // 0x1d17dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D17D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D17E0u;
}
