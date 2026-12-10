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

// Function: sub_001CB3D0
// Address: 0x1cb3d0 - 0x1cb460
void sub_001CB3D0_0x1cb3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CB3D0_0x1cb3d0");
#endif

    switch (ctx->pc) {
        case 0x1cb40cu: goto label_1cb40c;
        case 0x1cb444u: goto label_1cb444;
        case 0x1cb44cu: goto label_1cb44c;
        default: break;
    }

    ctx->pc = 0x1cb3d0u;

    // 0x1cb3d0: 0x5080001f  beql        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CB3D0u;
    {
        const bool branch_taken_0x1cb3d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3d0) {
            ctx->pc = 0x1CB3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB3D0u;
            // 0x1cb3d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB450u;
            goto label_1cb450;
        }
    }
    ctx->pc = 0x1CB3D8u;
    // 0x1cb3d8: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1CB3D8u;
    {
        const bool branch_taken_0x1cb3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3d8) {
            ctx->pc = 0x1CB3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB3D8u;
            // 0x1cb3dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB40Cu;
            goto label_1cb40c;
        }
    }
    ctx->pc = 0x1CB3E0u;
    // 0x1cb3e0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1cb3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1cb3e4: 0x4a00017  bltz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CB3E4u;
    {
        const bool branch_taken_0x1cb3e4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1CB3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3E4u;
        // 0x1cb3e8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb3e4) {
            ctx->pc = 0x1CB444u;
            goto label_1cb444;
        }
    }
    ctx->pc = 0x1CB3ECu;
    // 0x1cb3ec: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1cb3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cb3f0: 0xa2082b  sltu        $at, $a1, $v0
    ctx->pc = 0x1cb3f0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb3f4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CB3F4u;
    {
        const bool branch_taken_0x1cb3f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3f4) {
            ctx->pc = 0x1CB444u;
            goto label_1cb444;
        }
    }
    ctx->pc = 0x1CB3FCu;
    // 0x1cb3fc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1cb3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cb400: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1cb400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1cb404: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1cb404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cb408: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1cb408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1cb40c:
    // 0x1cb40c: 0x50800010  beql        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1CB40Cu;
    {
        const bool branch_taken_0x1cb40c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb40c) {
            ctx->pc = 0x1CB410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB40Cu;
            // 0x1cb410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB450u;
            goto label_1cb450;
        }
    }
    ctx->pc = 0x1CB414u;
    // 0x1cb414: 0x61c3c  dsll32      $v1, $a2, 16
    ctx->pc = 0x1cb414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) << (32 + 16));
    // 0x1cb418: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1cb418u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1cb41c: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1CB41Cu;
    {
        const bool branch_taken_0x1cb41c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1cb41c) {
            ctx->pc = 0x1CB44Cu;
            goto label_1cb44c;
        }
    }
    ctx->pc = 0x1CB424u;
    // 0x1cb424: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1cb424u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1cb428: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1cb428u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cb42c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB42Cu;
    {
        const bool branch_taken_0x1cb42c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb42c) {
            ctx->pc = 0x1CB44Cu;
            goto label_1cb44c;
        }
    }
    ctx->pc = 0x1CB434u;
    // 0x1cb434: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1cb434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1cb438: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cb438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cb43c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CB43Cu;
    {
        const bool branch_taken_0x1cb43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB43Cu;
        // 0x1cb440: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb43c) {
            ctx->pc = 0x1CB450u;
            goto label_1cb450;
        }
    }
    ctx->pc = 0x1CB444u;
label_1cb444:
    // 0x1cb444: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1CB444u;
    {
        const bool branch_taken_0x1cb444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB444u;
        // 0x1cb448: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb444) {
            ctx->pc = 0x1CB40Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb40c;
        }
    }
    ctx->pc = 0x1CB44Cu;
label_1cb44c:
    // 0x1cb44c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cb44cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb450:
    // 0x1cb450: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB458u;
    // 0x1cb458: 0x0  nop
    ctx->pc = 0x1cb458u;
    // NOP
    // 0x1cb45c: 0x0  nop
    ctx->pc = 0x1cb45cu;
    // NOP
    ctx->pc = 0x1cb460u;
}
