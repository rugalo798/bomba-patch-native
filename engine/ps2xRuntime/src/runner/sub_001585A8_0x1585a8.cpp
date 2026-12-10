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

// Function: sub_001585A8
// Address: 0x1585a8 - 0x158608
void sub_001585A8_0x1585a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001585A8_0x1585a8");
#endif

    switch (ctx->pc) {
        case 0x1585d0u: goto label_1585d0;
        case 0x1585e4u: goto label_1585e4;
        default: break;
    }

    ctx->pc = 0x1585a8u;

    // 0x1585a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1585a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1585ac: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1585acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1585b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1585b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1585b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1585b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1585b8: 0x2450a8d0  addiu       $s0, $v0, -0x5730
    ctx->pc = 0x1585b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944976));
    // 0x1585bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1585bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1585c0: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x1585c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1585c4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1585c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1585c8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1585c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1585cc: 0x0  nop
    ctx->pc = 0x1585ccu;
    // NOP
label_1585d0:
    // 0x1585d0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x1585d0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1585d4: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1585D4u;
    {
        const bool branch_taken_0x1585d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1585d4) {
            ctx->pc = 0x1585D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1585D4u;
            // 0x1585d8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1585E8u;
            goto label_1585e8;
        }
    }
    ctx->pc = 0x1585DCu;
    // 0x1585dc: 0xc056132  jal         func_1584C8
    ctx->pc = 0x1585DCu;
    SET_GPR_U32(ctx, 31, 0x1585E4u);
    ctx->pc = 0x1585E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1585DCu;
    // 0x1585e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x1585DCu, 0x1585E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1585E4u;
label_1585e4:
    // 0x1585e4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1585e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1585e8:
    // 0x1585e8: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1585E8u;
    {
        const bool branch_taken_0x1585e8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1585ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1585E8u;
        // 0x1585ec: 0x26100044  addiu       $s0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1585e8) {
            ctx->pc = 0x1585D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1585d0;
        }
    }
    ctx->pc = 0x1585F0u;
    // 0x1585f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1585f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1585f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1585f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1585f8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1585f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1585fc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1585fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158600: 0x3e00008  jr          $ra
    ctx->pc = 0x158600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158600u;
        // 0x158604: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158608u;
}
