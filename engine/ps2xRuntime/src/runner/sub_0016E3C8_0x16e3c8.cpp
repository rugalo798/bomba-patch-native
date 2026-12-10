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

// Function: sub_0016E3C8
// Address: 0x16e3c8 - 0x16e420
void sub_0016E3C8_0x16e3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E3C8_0x16e3c8");
#endif

    switch (ctx->pc) {
        case 0x16e3e8u: goto label_16e3e8;
        case 0x16e3ecu: goto label_16e3ec;
        default: break;
    }

    ctx->pc = 0x16e3c8u;

    // 0x16e3c8: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x16e3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x16e3cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x16e3ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e3d0: 0x24c3e938  addiu       $v1, $a2, -0x16C8
    ctx->pc = 0x16e3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961464));
    // 0x16e3d4: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x16e3d4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x36E938u));
    // 0x16e3d8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16E3D8u;
    {
        const bool branch_taken_0x16e3d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3D8u;
        // 0x16e3dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3d8) {
            ctx->pc = 0x16E3E8u;
            goto label_16e3e8;
        }
    }
    ctx->pc = 0x16E3E0u;
    // 0x16e3e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x16E3E0u;
    {
        const bool branch_taken_0x16e3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3E0u;
        // 0x16e3e4: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3e0) {
            ctx->pc = 0x16E418u;
            goto label_16e418;
        }
    }
    ctx->pc = 0x16E3E8u;
label_16e3e8:
    // 0x16e3e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16e3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_16e3ec:
    // 0x16e3ec: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x16e3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x16e3f0: 0x28a30028  slti        $v1, $a1, 0x28
    ctx->pc = 0x16e3f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x16e3f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x16E3F4u;
    {
        const bool branch_taken_0x16e3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E3F4u;
        // 0x16e3f8: 0x451023  subu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e3f4) {
            ctx->pc = 0x16E418u;
            goto label_16e418;
        }
    }
    ctx->pc = 0x16E3FCu;
    // 0x16e3fc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x16e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x16e400: 0x24c3e938  addiu       $v1, $a2, -0x16C8
    ctx->pc = 0x16e400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961464));
    // 0x16e404: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16e404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16e408: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x16e408u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e40c: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x16E40Cu;
    {
        const bool branch_taken_0x16e40c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x16e40c) {
            ctx->pc = 0x16E410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16E40Cu;
            // 0x16e410: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16E3ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16e3ec;
        }
    }
    ctx->pc = 0x16E414u;
    // 0x16e414: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x16e414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16e418:
    // 0x16e418: 0x3e00008  jr          $ra
    ctx->pc = 0x16E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E418u;
        // 0x16e41c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E420u;
}
