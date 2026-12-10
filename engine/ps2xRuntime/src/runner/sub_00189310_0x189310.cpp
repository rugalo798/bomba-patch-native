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

// Function: sub_00189310
// Address: 0x189310 - 0x1893a0
void sub_00189310_0x189310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189310_0x189310");
#endif

    switch (ctx->pc) {
        case 0x189340u: goto label_189340;
        default: break;
    }

    ctx->pc = 0x189310u;

    // 0x189310: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x189310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x189314: 0x8c63fc90  lw          $v1, -0x370($v1)
    ctx->pc = 0x189314u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFC90u));
    // 0x189318: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x189318u;
    {
        const bool branch_taken_0x189318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x189318) {
            ctx->pc = 0x189398u;
            goto label_189398;
        }
    }
    ctx->pc = 0x189320u;
    // 0x189320: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x189320u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189324: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x189324u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189328: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x189328u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x18932c: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x18932cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x189330: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x189330u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x189334: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x189334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x189338: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x189338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18933c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18933cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
label_189340:
    // 0x189340: 0x8d0afc90  lw          $t2, -0x370($t0)
    ctx->pc = 0x189340u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294966416)));
    // 0x189344: 0x258c0006  addiu       $t4, $t4, 0x6
    ctx->pc = 0x189344u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 6));
    // 0x189348: 0x2989000c  slti        $t1, $t4, 0xC
    ctx->pc = 0x189348u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x18934c: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x18934cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x189350: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x189350u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x189354: 0x8ceafc90  lw          $t2, -0x370($a3)
    ctx->pc = 0x189354u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294966416)));
    // 0x189358: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x189358u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x18935c: 0xad40019c  sw          $zero, 0x19C($t2)
    ctx->pc = 0x18935cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 412), GPR_U32(ctx, 0));
    // 0x189360: 0x8ccafc90  lw          $t2, -0x370($a2)
    ctx->pc = 0x189360u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294966416)));
    // 0x189364: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x189364u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x189368: 0xad40032c  sw          $zero, 0x32C($t2)
    ctx->pc = 0x189368u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 812), GPR_U32(ctx, 0));
    // 0x18936c: 0x8caafc90  lw          $t2, -0x370($a1)
    ctx->pc = 0x18936cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294966416)));
    // 0x189370: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x189370u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x189374: 0xad4004bc  sw          $zero, 0x4BC($t2)
    ctx->pc = 0x189374u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 1212), GPR_U32(ctx, 0));
    // 0x189378: 0x8c8afc90  lw          $t2, -0x370($a0)
    ctx->pc = 0x189378u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294966416)));
    // 0x18937c: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x18937cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x189380: 0xad40064c  sw          $zero, 0x64C($t2)
    ctx->pc = 0x189380u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 1612), GPR_U32(ctx, 0));
    // 0x189384: 0x8c6afc90  lw          $t2, -0x370($v1)
    ctx->pc = 0x189384u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294966416)));
    // 0x189388: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x189388u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x18938c: 0xad4007dc  sw          $zero, 0x7DC($t2)
    ctx->pc = 0x18938cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 2012), GPR_U32(ctx, 0));
    // 0x189390: 0x1520ffeb  bnez        $t1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x189390u;
    {
        const bool branch_taken_0x189390 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x189394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189390u;
        // 0x189394: 0x256b0960  addiu       $t3, $t3, 0x960 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189390) {
            ctx->pc = 0x189340u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189340;
        }
    }
    ctx->pc = 0x189398u;
label_189398:
    // 0x189398: 0x3e00008  jr          $ra
    ctx->pc = 0x189398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1893A0u;
}
