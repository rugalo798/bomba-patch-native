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

// Function: sub_001BF3A0
// Address: 0x1bf3a0 - 0x1bf420
void sub_001BF3A0_0x1bf3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF3A0_0x1bf3a0");
#endif

    ctx->pc = 0x1bf3a0u;

    // 0x1bf3a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bf3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bf3a4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bf3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bf3a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF3A8u;
    {
        const bool branch_taken_0x1bf3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3A8u;
        // 0x1bf3ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3a8) {
            ctx->pc = 0x1BF3B8u;
            goto label_1bf3b8;
        }
    }
    ctx->pc = 0x1BF3B0u;
    // 0x1bf3b0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1bf3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bf3b4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1bf3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1bf3b8:
    // 0x1bf3b8: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x1bf3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x1bf3bc: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bf3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bf3c0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF3C0u;
    {
        const bool branch_taken_0x1bf3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3C0u;
        // 0x1bf3c4: 0x3c02f000  lui         $v0, 0xF000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61440 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3c0) {
            ctx->pc = 0x1BF3D0u;
            goto label_1bf3d0;
        }
    }
    ctx->pc = 0x1BF3C8u;
    // 0x1bf3c8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1bf3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1bf3cc: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1bf3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
label_1bf3d0:
    // 0x1bf3d0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bf3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bf3d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF3D4u;
    {
        const bool branch_taken_0x1bf3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3D4u;
        // 0x1bf3d8: 0x3c02c000  lui         $v0, 0xC000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3d4) {
            ctx->pc = 0x1BF3E4u;
            goto label_1bf3e4;
        }
    }
    ctx->pc = 0x1BF3DCu;
    // 0x1bf3dc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1bf3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1bf3e0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x1bf3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_1bf3e4:
    // 0x1bf3e4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1bf3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1bf3e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BF3E8u;
    {
        const bool branch_taken_0x1bf3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bf3e8) {
            ctx->pc = 0x1BF3F8u;
            goto label_1bf3f8;
        }
    }
    ctx->pc = 0x1BF3F0u;
    // 0x1bf3f0: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x1bf3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1bf3f4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1bf3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1bf3f8:
    // 0x1bf3f8: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BF3F8u;
    {
        const bool branch_taken_0x1bf3f8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1BF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3F8u;
        // 0x1bf3fc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3f8) {
            ctx->pc = 0x1BF418u;
            goto label_1bf418;
        }
    }
    ctx->pc = 0x1BF400u;
    // 0x1bf400: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1bf400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1bf404: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1bf404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1bf408: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x1bf408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1bf40c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BF40Cu;
    {
        const bool branch_taken_0x1bf40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF40Cu;
        // 0x1bf410: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf40c) {
            ctx->pc = 0x1BF418u;
            goto label_1bf418;
        }
    }
    ctx->pc = 0x1BF414u;
    // 0x1bf414: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bf414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bf418:
    // 0x1bf418: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF420u;
}
